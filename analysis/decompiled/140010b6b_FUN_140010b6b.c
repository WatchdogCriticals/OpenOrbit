// FUN_140010b6b @ 140010b6b size=104

void FUN_140010b6b(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 != 0) {
    uVar1 = param_1[3];
    if ((uVar1 & 1) != 0) {
      uVar2 = (uVar1 >> 5) + param_2;
      if (uVar2 >> 0x3b == 0) {
        param_1[3] = (ulonglong)((uint)uVar1 & 0x1f) | uVar2 * 0x20;
      }
      else {
        FUN_140010bd3(param_1,1);
      }
    }
    *param_1 = *param_1 + param_2;
    lVar3 = 0;
    if (param_2 <= (ulonglong)param_1[1]) {
      lVar3 = param_1[1] - param_2;
    }
    param_1[1] = lVar3;
    param_1[2] = param_1[2] - param_2;
  }
  return;
}


