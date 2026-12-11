// FUN_140434499 @ 140434499 size=297

void FUN_140434499(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  uVar1 = DAT_1405cbcc8;
  if (DAT_1405cbcc8 == 0) {
    uVar1 = FUN_14047f8e0();
  }
  if ((uVar1 & 2) != 0) {
    uVar1 = DAT_1405cbcc8;
    if (DAT_1405cbcc8 == 0) {
      uVar1 = FUN_14047f8e0();
    }
    if (((uint)uVar1 >> 10 & 1) != 0) {
      uVar1 = DAT_1405cbcc8;
      if (DAT_1405cbcc8 == 0) {
        uVar1 = FUN_14047f8e0();
      }
      if (((uint)uVar1 >> 9 & 1) != 0) {
        uVar1 = DAT_1405cbcc8;
        if (DAT_1405cbcc8 == 0) {
          uVar1 = FUN_14047f8e0();
        }
        if (((uint)uVar1 >> 0x13 & 1) != 0) {
          uVar1 = DAT_1405cbcc8;
          if (DAT_1405cbcc8 == 0) {
            uVar1 = FUN_14047f8e0();
          }
          if ((uVar1 >> 0x20 & 1) != 0) {
            FUN_14002273f(0,param_1,param_2);
            return;
          }
        }
        uVar1 = DAT_1405cbcc8;
        if (DAT_1405cbcc8 == 0) {
          uVar1 = FUN_14047f8e0();
        }
        if ((short)uVar1 < 0) {
          uVar1 = DAT_1405cbcc8;
          if (DAT_1405cbcc8 == 0) {
            uVar1 = FUN_14047f8e0();
          }
          if ((uVar1 >> 0x20 & 1) != 0) {
            FUN_1400221c9(0,param_1,param_2);
            return;
          }
        }
        FUN_140022360(0,param_1,param_2);
        return;
      }
    }
  }
  FUN_140021d5e(0,param_1,param_2);
  return;
}


