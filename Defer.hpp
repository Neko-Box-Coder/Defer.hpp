#ifndef DEFER_HPP
#define DEFER_HPP

//NOTE: Improvised from https://stackoverflow.com/a/42060129
namespace DeferNamespace
{
    struct DeferDummy {};
    template <class T> struct DeferObj { T f; ~DeferObj() { f(); } };
    template <class T> DeferObj<T> operator*(DeferDummy, T f) { return {f}; }
    #define INTERNAL_DEFER_(LINE) zz_defer##LINE
    #define INTERNAL_DEFER__(LINE) INTERNAL_DEFER_(LINE)
    
    #ifdef DEFER
        #error "DEFER is already defined"
    #else
        #define DEFER auto INTERNAL_DEFER__(__COUNTER__) = DeferNamespace::DeferDummy{} * [&]()
    #endif
    
    #ifdef defer
        #error "defer is already defined"
    #else
        #define defer DEFER
    #endif
}

#endif
