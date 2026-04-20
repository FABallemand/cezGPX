#ifndef DEF_FIX
#define DEF_FIX

#define FIX_SIZE 5

typedef struct
{
    char value[FIX_SIZE];
} Fix;

static inline Fix fix_create(char *v)
{
    if (strcmp(v, "none") == 0 || strcmp(v, "2d") == 0 || strcmp(v, "3d") == 0 || strcmp(v, "dgps") == 0 || strcmp(v, "pps") == 0)
    {
        Fix f;
        strcpy(f.value, v);
        return f;
    }
    // TODO raise error?
}

#endif