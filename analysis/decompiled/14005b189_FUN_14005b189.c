// FUN_14005b189 @ 14005b189 size=155

ulonglong FUN_14005b189(longlong param_1,undefined8 param_2)

{
  char cVar1;
  BOOL BVar2;
  undefined8 unaff_RSI;
  ulonglong uVar3;
  ulonglong local_28 [3];
  
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_1 != 0) {
    if (param_1 != 1) {
      if (DAT_1405c9128 != 2) {
        FUN_14046e34c();
      }
      if (DAT_1405c9120 != (code *)0x0) {
        cVar1 = (*DAT_1405c9120)();
        if (cVar1 != '\0') {
          local_28[0] = 0;
          local_28[1] = 0;
          BVar2 = SystemParametersInfoA(0x42,0x10,local_28,0);
          if ((BVar2 == 0) || ((local_28[0] & 0x100000000) == 0)) {
            if (DAT_1405c9148 != 2) {
              FUN_14046e395();
            }
            if (DAT_1405c9140 != (code *)0x0) {
              cVar1 = (*DAT_1405c9140)(param_2);
              if (cVar1 != '\0') goto LAB_14005b20d;
            }
          }
        }
      }
    }
    uVar3 = 0;
  }
LAB_14005b20d:
  return uVar3 & 0xffffffff;
}


