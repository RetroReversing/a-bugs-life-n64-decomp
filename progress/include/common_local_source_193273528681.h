/* context.h for A Bug's Life: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

/* Collision triangle: nx/ny/nz is the face normal (fixed-point), px/py/pz its reference vertex,
 * v1 and v2 are the other two vertices relative to that reference vertex. */
typedef struct { s16 nx, ny, nz; s16 px, py, pz; s16 v1x, v1y, v1z, v2x, v2y, v2z; } CollisionFace;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))
