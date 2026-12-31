#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8001CD30 in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D580 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081040 in I S S 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F42E0 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071410 in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to func_800015A0 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to updateEventLapProgress in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80104BD0_program_800F9B30 in KEN GRIFFEY SLUGFEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8030D270 in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050200 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FC30 in MACE (matched), with its names changed by decompdecomp */
/* identical to func_8002B190 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800577B0 in STAR SOLDIER (matched), with its names changed by decompdecomp */
/* identical to func_80052B88_program_80000400 in Madden NFL 2001 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800088F0 in Rush 2049 (matched), with its names changed by decompdecomp */
/* identical to func_8008C560 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005B40 in S.F. RUSH (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800078B0 in RUSH 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E280 in ROADSTERS TROPHY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800177B0 in BUCK BUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057780 in Quake (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CC9B0 in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_8000B4A8 in NBA JAM 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039C80 in NHL Breakaway '99 (matched), with its names changed by decompdecomp */
/* identical to func_8003D0E0 in BLADES OF STEEL '99 (matched), with its names changed by decompdecomp */
/* identical to func_800361F0 in Quest 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800018D0 in THPS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096AD0 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_80102420 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D3AD0 in TETRISPHERE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800210A0 in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to cosRadians in SPIDERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087BE0 in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to cosRadians in THPS3 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800633F0 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_802617D0 in TOP GEAR RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80147090 in Frogger2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3780 in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to func_8010F730 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC10 in TWISTED EDGE (matched), with its names changed by decompdecomp */
/* identical to func_800E4E80 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085610 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B840 in NHL_BREAKAWAY_98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087B50 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80071000 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80099790 in Stunt Racer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802772D0 in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFDE0 in VIRTUALCHESS (local match library) (matched), with its names changed by decompdecomp */
extern f64 kCosRadiansPolyCoeffs[];
extern f64 kReciprocalPiAltF64;
extern f64 kCosRadiansPiHiF64;
extern f64 kCosRadiansPiLoF64;
extern f32 kCosRadiansOutOfRangeResult;
extern f32 trigNanResult;
/* Returns the cosine of an angle in radians: reduces the angle to a quarter-period, evaluates a polynomial, and returns NaN-safe results for out-of-range inputs. */ f32 func_8004FF00(f32 angle)
{
  f32 absAngle;
  f64 absAngleD;
  f64 scaledAngle;
  f64 reducedSq;
  s32 quadrant;
  f64 halfStep;
  f64 reduced;
  f64 poly;
  s32 angleBits = *((s32 *) (&angle));
  if (((angleBits >> 22) & 0x1FF) < 0x136)
  {
    if (angle > 0.0f)
    {
      absAngle = angle;
    }
    else
    {
      absAngle = -angle;
    }
    absAngleD = (f64) absAngle;
    goto dummy_label_494468;
    dummy_label_494468:
    ;

    ;
    ;
    scaledAngle = (absAngleD * kReciprocalPiAltF64) + 0.5;
    if (scaledAngle >= 0.0)
    {
 if (absAngle * 0) { }
      quadrant = (s32) (scaledAngle + 0.5);
    }
    else
    {
      quadrant = (s32) (scaledAngle - 0.5);
    }
    halfStep = ((f64) quadrant) - 0.5;
    reduced = absAngleD - (halfStep * kCosRadiansPiHiF64);
    reduced = reduced - (halfStep * kCosRadiansPiLoF64);
    reducedSq = reduced * reduced;
    poly = (((((kCosRadiansPolyCoeffs[4] * reducedSq) + kCosRadiansPolyCoeffs[3]) * reducedSq) + kCosRadiansPolyCoeffs[2]) * reducedSq) + kCosRadiansPolyCoeffs[1];
    if (!(quadrant & 1))
    {
      return (f32) (((reduced * reducedSq) * poly) + reduced);
    }
    return -((f32) (((reduced * reducedSq) * poly) + reduced));
  }
  if (angle != angle)
  {
    return trigNanResult;
  }
  return kCosRadiansOutOfRangeResult;
}

