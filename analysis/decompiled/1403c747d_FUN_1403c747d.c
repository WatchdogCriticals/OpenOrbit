// FUN_1403c747d @ 1403c747d size=68

undefined8 FUN_1403c747d(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 == 0) {
    return 1;
  }
  lVar2 = 0;
  lVar1 = lVar2;
  if (param_2 != 1) {
    do {
      lVar2 = lVar1 + (param_2 >> 1);
      if (param_3 < *(ulonglong *)(param_1 + lVar2 * 8)) {
        lVar2 = lVar1;
      }
      param_2 = param_2 - (param_2 >> 1);
      lVar1 = lVar2;
    } while (1 < param_2);
  }
  if (*(ulonglong *)(param_1 + lVar2 * 8) == param_3) {
    return 0;
  }
  return 1;
}


