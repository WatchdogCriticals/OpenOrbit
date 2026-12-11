// FUN_1400a76a7 @ 1400a76a7 size=248

void FUN_1400a76a7(undefined8 *param_1,longlong param_2,char param_3,undefined8 param_4,uint param_5
                  )

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined8 local_28 [3];
  
  auVar5._8_4_ = (int)((ulonglong)param_4 >> 0x20);
  auVar5._0_8_ = param_4;
  auVar5._12_4_ = 0x45300000;
  dVar4 = ((double)CONCAT44(0x43300000,(int)param_4) - 4503599627370496.0) +
          (auVar5._8_8_ - 1.9342813113834067e+25);
  uVar1 = -param_5;
  if ((int)-param_5 < 0) {
    uVar1 = param_5;
  }
  while (0x134 < uVar1) {
    if ((dVar4 == 0.0) && (!NAN(dVar4))) goto LAB_1400a7781;
    if (-1 < (int)param_5) goto LAB_1400a7747;
    dVar4 = dVar4 / 1e+308;
    param_5 = param_5 + 0x134;
    uVar1 = -param_5;
    if ((int)-param_5 < 0) {
      uVar1 = param_5;
    }
  }
  if ((int)param_5 < 0) {
    dVar4 = dVar4 / *(double *)(&DAT_140557fb0 + (ulonglong)uVar1 * 8);
  }
  else {
    dVar4 = dVar4 * *(double *)(&DAT_140557fb0 + (ulonglong)uVar1 * 8);
    if (ABS(dVar4) == INFINITY) {
LAB_1400a7747:
      local_28[0] = 0xe;
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      uVar2 = FUN_14034e699(*(undefined8 *)(param_2 + 0x18),uVar3,*(undefined8 *)(param_2 + 0x28));
      uVar3 = FUN_14047d22a(local_28,uVar2,uVar3);
      param_1[1] = uVar3;
      uVar3 = 1;
      goto LAB_1400a7795;
    }
  }
LAB_1400a7781:
  if (param_3 == '\0') {
    dVar4 = -dVar4;
  }
  param_1[1] = dVar4;
  uVar3 = 0;
LAB_1400a7795:
  *param_1 = uVar3;
  return;
}


