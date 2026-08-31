struct Pool
{
    void *operator new(size_t bytes);
    void operator delete(void *block);
};

void *Pool::operator new(size_t bytes)
{
    return ::operator new(bytes);
}

void Pool::operator delete(void *block)
{
    ::operator delete(block);
}

void drain(void **blocks, int n)
{
    for (int i = 0; i < n; ++i)
    {
        int keep = 0;
        ::operator delete(blocks[i]);
    }

    try
    {
        ::operator delete(blocks);
    }
    catch (...)
    {
    }
}
