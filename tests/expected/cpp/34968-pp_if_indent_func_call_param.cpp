void f(void)
{
    #if defined(A)
        make(one,
            two);
        #if defined(B)
            make(one,
                two);
            #if defined(C)
                make(one,
                    two);
            #endif
        #endif
    #endif
}
