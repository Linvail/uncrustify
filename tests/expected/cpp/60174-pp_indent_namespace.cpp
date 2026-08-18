// pp_indent_namespace = false: an #if wrapping a whole namespace is not indented,
// while an #if inside a function body still is.
#if defined(USE_HELPERS)
namespace helpers
{
int helper()
{
#ifdef FAST_PATH
        return 1;
#else
        return 2;
#endif
}
}
#endif
