// pp_indent_class = false: an #if wrapping a whole class is not indented,
// while an #if inside a member function body still is.
#if defined(USE_WIDGET)
class Widget
{
public:
int value()
{
#ifdef FAST_PATH
        return 1;
#else
        return 2;
#endif
}
};
#endif
