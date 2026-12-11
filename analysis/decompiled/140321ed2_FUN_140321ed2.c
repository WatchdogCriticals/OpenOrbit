// FUN_140321ed2 @ 140321ed2 size=74

void FUN_140321ed2(byte param_1,byte param_2,longlong *param_3)

{
  longlong lVar1;
  
  if (param_1 < 2) {
    param_2 = param_1;
  }
  else if (param_1 == 2) {
    param_2 = 0x40;
  }
  lVar1 = param_3[2];
  if (lVar1 == *param_3) {
    FUN_14046a7b0(param_3);
  }
  *(byte *)(param_3[1] + lVar1) = param_2;
  param_3[2] = lVar1 + 1;
  return;
}


