# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 16: `osViSetYScale`, `osViSetMode`, `osViBlack`, `osViSetEvent`, `osViSetSpecialFeatures`, … | 6,888 bytes | Its functions |
| libultra |  | 7: [osViSwapBuffer](../src/main/osViSwapBuffer.c "[[osViSwapBuffer]]"), [guScaleF](../src/main/guScaleF.c "[[guScaleF]]"), [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]"), [guMtxF2L](../src/main/guMtxF2L.c "[[guMtxF2L]]"), [guMtxIdentF](../src/main/guMtxIdentF.c "[[guMtxIdentF]]"), … | 856 bytes | Its functions |
| libultra C library | libultra 2.0I | 1: `guS2DInitBg` | 372 bytes | Its functions |
| libultra 2.0D |  | 1: `__osViInit` | 316 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0I | 1: `guMtxXFMF` | 160 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0I–2.0J | 1: `guMtxCatF` | 360 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80007470` | [func\_80007470](../src/main/func_80007470.c "[[func_80007470]]") |  | Calls osViBlack, osViSetEvent, osViSetMode and 1 more | Matched C |
| `0x80007C80` | `func_80007C80` |  | Calls osViBlack, osViSwapBuffer | Not matched yet |
| `0x80008858` | `func_80008858` |  | Calls osViBlack, osViSetSpecialFeatures, osViSetYScale | Not matched yet |
| `0x80009AA0` | [func\_80009AA0](../src/main/func_80009AA0.c "[[func_80009AA0]]") |  | Calls guMtxCatL, guTranslate | Not matched yet |
| `0x8000A570` | [func\_8000A570](../progress/src/func_8000A570.c "[[func_8000A570]]") |  | Calls guMtxCatL, guTranslate | Not matched yet |
| `0x8000B8F0` | `func_8000B8F0` |  | Calls guLookAt, guPerspective | Not matched yet |
| `0x8000BB70` | `func_8000BB70` |  | Calls guMtxCatL, guMtxXFML | Not matched yet |
| `0x8000CA9C` | `func_8000CA9C` |  | Calls spDraw | Not matched yet |
| `0x8000E238` | `func_8000E238` |  | Calls guS2DInitBg | Not matched yet |
| `0x8000E66C` | `func_8000E66C` |  | Calls guS2DInitBg | Not matched yet |
| `0x8000ECC4` | `func_8000ECC4` |  | Calls guS2DInitBg | Not matched yet |
| `0x8001DB58` | `func_8001DB58` |  | Calls guMtxXFML | Not matched yet |
| `0x8001EB28` | `func_8001EB28` |  | Calls guMtxXFML | Not matched yet |
| `0x8001F5C8` | `func_8001F5C8` |  | Calls guMtxXFML | Not matched yet |
| `0x80025530` | `func_80025530` |  | Calls guMtxCatL, guTranslate | Not matched yet |
| `0x800326EC` | [func\_800326EC](../src/main/func_800326EC.c "[[func_800326EC]]") |  | Calls guMtxCatL | Matched C |
| `0x80034C74` | [func\_80034C74](../src/main/func_80034C74.c "[[func_80034C74]]") |  | Calls guMtxCatL, guMtxXFML | Matched C |
| `0x80034EBC` | [func\_80034EBC](../src/main/func_80034EBC.c "[[func_80034EBC]]") |  | Calls guMtxCatL, guMtxXFML | Matched C |
| `0x80035174` | [func\_80035174](../src/main/func_80035174.c "[[func_80035174]]") |  | Calls guMtxCatL, guMtxXFML | Matched C |
| `0x80036404` | [func\_80036404](../src/main/func_80036404.c "[[func_80036404]]") |  | Calls guMtxCatL, guMtxXFML | Matched C |
| `0x800377C0` | [func\_800377C0](../src/main/func_800377C0.c "[[func_800377C0]]") |  | Calls guMtxCatL | Not matched yet |
| `0x800379B8` | [func\_800379B8](../src/main/func_800379B8.c "[[func_800379B8]]") |  | Calls guMtxCatL | Matched C |
| `0x80037E30` | [func\_80037E30](../src/main/func_80037E30.c "[[func_80037E30]]") |  | Calls guMtxCatL | Matched C |
| `0x80038508` | [func\_80038508](../src/main/func_80038508.c "[[func_80038508]]") |  | Calls guMtxXFML | Not matched yet |
| `0x8003BD2C` | `func_8003BD2C` |  | Calls guMtxXFML | Not matched yet |
| `0x8003FD5C` | `func_8003FD5C` |  | Calls guMtxCatL | Not matched yet |
| `0x80040288` | [func\_80040288](../progress/src/func_80040288.c "[[func_80040288]]") |  | Calls guMtxCatL | Not matched yet |
| `0x80041888` | `func_80041888` |  | Calls guMtxXFML | Not matched yet |
| `0x80041ACC` | [func\_80041ACC](../src/main/func_80041ACC.c "[[func_80041ACC]]") |  | Calls guMtxXFML | Matched C |
| `0x8004B4A0` | `func_8004B4A0` |  | Calls __osViInit | Not matched yet |
| `0x8004C7E4` | [func\_8004C7E4](../src/main/func_8004C7E4.c "[[func_8004C7E4]]") |  | Calls guMtxF2L, guScaleF | Matched C |
| `0x8004CAE4` | [func\_8004CAE4](../src/main/func_8004CAE4.c "[[func_8004CAE4]]") |  | Calls guMtxF2L, guRotateF | Matched C |
| `0x8004CD4C` | [func\_8004CD4C](../src/main/func_8004CD4C.c "[[func_8004CD4C]]") |  | Calls guMtxF2L, guRotateRPYF | Matched C |
| `0x8004D400` | `emitSpriteRenderState` |  | Its name | Not matched yet |
| `0x8004F8F0` | [spResetRenderState](../src/main/spResetRenderState.c "[[spResetRenderState]]") |  | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8004B800` | `osViSetYScale` | decompals/ultralib e24c836796df | Sets the vertical scale factor of the displayed image. | Exact bytes |
| `0x8004B8C0` | `osViSetMode` | decompals/ultralib e24c836796df | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x8004B930` | `osViBlack` | decompals/ultralib e24c836796df | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x8004B9A0` | `osViSetEvent` | decompals/ultralib e24c836796df | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x8004BEE0` | [osViSwapBuffer](../src/main/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8004C5D0` | `osViSetSpecialFeatures` | decompals/ultralib e24c836796df | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
| `0x8004C790` | [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8004C8B0` | [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") | libultra | Builds a floating-point translation matrix. | Its name |
| `0x8004C8F8` | `guTranslate` | decompals/ultralib e24c836796df | Builds a fixed-point translation matrix. | Exact bytes |
| `0x8004C950` | `guRotateF` | decompals/ultralib e24c836796df | Builds a floating-point rotation matrix about an arbitrary axis. | Exact bytes |
| `0x8004CB40` | `guMtxXFML` | decompals/ultralib e24c836796df | Transforms a point by a fixed-point matrix. | Exact bytes |
| `0x8004CBA0` | `guMtxCatL` | decompals/ultralib e24c836796df | Multiplies two fixed-point 4x4 matrices. | Exact bytes |
| `0x8004CC00` | `guRotateRPYF` | decompals/ultralib e24c836796df | Builds a floating-point rotation matrix from roll, pitch and yaw angles. | Exact bytes |
| `0x8004CDA0` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8004CFD0` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8004D030` | `guLookAtF` | decompals/ultralib e24c836796df | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004D2E8` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004EB84` | `spDraw` | decompals/ultralib e24c836796df | Builds the display list that draws a sprite and returns a pointer to it (Sprite library). | Exact bytes |
| `0x8004FBC0` | `guS2DInitBg` | libultra C library | Initialises an S2DEX background structure for scalable backgrounds. | Exact bytes |
| `0x80056070` | `__osViInit` | libultra 2.0D | Initialises the video interface's contexts and default mode. | Exact bytes |
| `0x80056970` | [guMtxF2L](../src/main/guMtxF2L.c "[[guMtxF2L]]") | libultra | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Its name |
| `0x80056A70` | [guMtxIdentF](../src/main/guMtxIdentF.c "[[guMtxIdentF]]") | libultra | Sets a floating-point matrix to the identity. | Its name |
| `0x80056AF8` | [guMtxIdent](../src/main/guMtxIdent.c "[[guMtxIdent]]") | libultra | Sets a fixed-point matrix to the identity. | Its name |
| `0x80056B28` | [guMtxL2F](../src/main/guMtxL2F.c "[[guMtxL2F]]") | libultra | Converts a fixed-point Mtx to a floating-point matrix. | Its name |
| `0x80056CA0` | `guNormalize` | decompals/ultralib e24c836796df | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x80056D30` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80056DD0` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
