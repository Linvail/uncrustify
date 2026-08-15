template<typename ... Args>
struct S
{
        void byKnownType
                (
                int aArg
                );
        void byPackName
                (
                Args aArg
                );
        virtual void byPackExpansion
                (
                Args... aArgs
                ) = 0;
};
