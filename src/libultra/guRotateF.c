#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guRotateF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
f32 cosf(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float sinf(float angle);
extern float cosf(float angle);

/* Builds a 4x4 float matrix that rotates by angle (degrees) about the axis (x, y, z).
   The axis is normalised first; the result is written into mf. */
/* Builds a 4x4 float rotation matrix about an axis (x, y, z) by angle in degrees; the axis is normalised first. */ void guRotateF(float mf[4][4], float angle, float x, float y, float z)
{
	static float	dtor = 3.1415926 / 180.0;
	float	sine;
	float	cosine;
	float	ab, bc, ca, t;

	guNormalize(&x, &y, &z);
	angle *= dtor;
	sine = sinf(angle);
	cosine = cosf(angle);
	t = (1 - cosine);
	ab = x * y * t;
	bc = y * z * t;
	ca = z * x * t;

	guMtxIdentF(mf);

	t = x * x;
	mf[0][0] = t + cosine * (1 - t);
	mf[2][1] = bc - (x * sine);
	mf[1][2] = bc + (x * sine);

	t = y * y;
	mf[1][1] = t + cosine * (1 - t);
	mf[2][0] = ca + (y * sine);
	mf[0][2] = ca - (y * sine);

	t = z * z;
	mf[2][2] = t + cosine * (1 - t);
	mf[1][0] = ab - (z * sine);
	mf[0][1] = ab + (z * sine);
}

