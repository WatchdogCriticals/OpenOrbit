// FUN_140352c00 @ 140352c00 size=222

void FUN_140352c00(undefined8 *param_1,undefined8 param_2,char param_3,undefined8 param_4,
                  uint param_5)

{
  uint uVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined8 local_20 [3];
  
  auVar4._8_4_ = (int)((ulonglong)param_4 >> 0x20);
  auVar4._0_8_ = param_4;
  auVar4._12_4_ = 0x45300000;
  dVar3 = ((double)CONCAT44(0x43300000,(int)param_4) - 4503599627370496.0) +
          (auVar4._8_8_ - 1.9342813113834067e+25);
  uVar1 = -param_5;
  if ((int)-param_5 < 0) {
    uVar1 = param_5;
  }
  while (0x134 < uVar1) {
    if ((dVar3 == 0.0) && (!NAN(dVar3))) goto LAB_140352cc1;
    if (-1 < (int)param_5) goto LAB_140352c9b;
    dVar3 = dVar3 / 1e+308;
    param_5 = param_5 + 0x134;
    uVar1 = -param_5;
    if ((int)-param_5 < 0) {
      uVar1 = param_5;
    }
  }
  if ((int)param_5 < 0) {
    dVar3 = dVar3 / *(double *)(&DAT_140557fb0 + (ulonglong)uVar1 * 8);
  }
  else {
    dVar3 = dVar3 * *(double *)(&DAT_140557fb0 + (ulonglong)uVar1 * 8);
    if (ABS(dVar3) == INFINITY) {
LAB_140352c9b:
      local_20[0] = 0xe;
      uVar2 = FUN_14047d1fb(param_2,local_20);
      param_1[1] = uVar2;
      uVar2 = 1;
      goto LAB_140352cd5;
    }
  }
LAB_140352cc1:
  if (param_3 == '\0') {
    dVar3 = -dVar3;
  }
  param_1[1] = dVar3;
  uVar2 = 0;
LAB_140352cd5:
  *param_1 = uVar2;
  return;
}


