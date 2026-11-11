#include <stddef.h>
#include <stdio.h>
#define MINIGL_LIBRARY_BUILD 1
#include <libraries/minigl_dispatch.h>
/* V23 published suffix is frozen; every later block is appended at the end. */
#define CHECK(name, expr) typedef char name[(expr) ? 1 : -1]
CHECK(abi5, MINIGL_DISPATCH_ABI_VERSION == 5);
CHECK(v23_prefix, offsetof(MGLDispatchTable, GLClientActiveTextureARB) == 536);
CHECK(v23_interleaved, offsetof(MGLDispatchTable, GLInterleavedArrays) == 540);
CHECK(v23_multidraw, offsetof(MGLDispatchTable, GLMultiDrawArrays) == 544);
CHECK(v23_suffix, offsetof(MGLDispatchTable, mglChooseZBufferDepth) == 560);
CHECK(v25_append, offsetof(MGLDispatchTable, GLLineWidth) == 564);
CHECK(v25_tail, offsetof(MGLDispatchTable, GLReadBuffer) == 620);
CHECK(v27_window, offsetof(MGLDispatchTable, MGLCreateContextFromWindow) == 624);
CHECK(v27_bitmap, offsetof(MGLDispatchTable, MGLCreateContextFromBitMap) == 628);
CHECK(v28_glu, offsetof(MGLDispatchTable, GLLightf) == 632);
CHECK(v28_glut, offsetof(MGLDispatchTable, GLUTInit) == 732);
CHECK(v28_glut_tail, offsetof(MGLDispatchTable, GLUTSolidDodecahedron) == 816);
CHECK(v29_tail, offsetof(MGLDispatchTable, GLNormal3fv) == 836);
CHECK(v30_vbo, offsetof(MGLDispatchTable, GLGenBuffers) == 840);
CHECK(v30_vbo_tail, offsetof(MGLDispatchTable, GLUnmapBuffer) == 872);
CHECK(v30_query, offsetof(MGLDispatchTable, mglQuery) == 876);
CHECK(v30_smlist, offsetof(MGLDispatchTable, mglGetScreenmodeList) == 880);
CHECK(v30_smfree, offsetof(MGLDispatchTable, mglFreeScreenmodeList) == 884);
CHECK(v30_drvinfo, offsetof(MGLDispatchTable, mglGetModeDriverInfo) == 888);
CHECK(v30_qmode, offsetof(MGLDispatchTable, mglQueryMode) == 892);
CHECK(v30_texfmt, offsetof(MGLDispatchTable, mglModeTexFmt) == 896);
CHECK(v30_size, offsetof(MGLDispatchTable, GLGetTexParameteriv) == 900);
CHECK(v30_4_tail, offsetof(MGLDispatchTable, GLGetTexLevelParameteriv) == 920);
CHECK(v30_5_tail, offsetof(MGLDispatchTable, GLGetTexImage) == 924);
CHECK(v30_6_bvtx, offsetof(MGLDispatchTable, GLDrawElementsBaseVertex) == 928);
CHECK(v30_7_tail, offsetof(MGLDispatchTable, GLPopGroupMarkerEXT) == 940);
CHECK(v30_8_tail, offsetof(MGLDispatchTable, GLDeleteVertexArrays) == 956);
CHECK(v30_9_tail, offsetof(MGLDispatchTable, GLClipControlEXT) == 960);
CHECK(v30_10_tail, offsetof(MGLDispatchTable, MGLSetTexChromaBounds) == 980);
CHECK(v30_11_glu, offsetof(MGLDispatchTable, GLUScaleImage) == 1024);
CHECK(v30_12_gstr, offsetof(MGLDispatchTable, GLUGetString) == 1028);
CHECK(v30_12_pick, offsetof(MGLDispatchTable, GLUPickMatrix) == 1044);
CHECK(v30_13_mde, offsetof(MGLDispatchTable, GLMultiDrawElements) == 1048);
CHECK(v31_stipple, offsetof(MGLDispatchTable, GLLineStipple) == 1052);
CHECK(v31_size, sizeof(MGLDispatchTable) == 1056);
CHECK(abi_version, MINIGL_DISPATCH_ABI_VERSION == 5);
CHECK(classic_array_enum, MGL_ARRAY_TRANSFORMATIONS == 0x701D);
CHECK(classic_lock_enum, MGL_LOCK_AUTOMATIC == 0x7010);

int main(void)
{
    puts("PASS: ABI 5 table = 1056 bytes, V23 offsets preserved, Classic enums.");
    return 0;
}
