// FUN_14032265b @ 14032265b size=78

void FUN_14032265b(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  
  lVar1 = param_3[2];
  if (lVar1 == *param_3) {
    FUN_14046a7b0(param_3);
  }
  *(char *)(param_3[1] + lVar1) = (char)param_2;
  param_3[2] = lVar1 + 1;
  FUN_140348900(param_3,param_1,param_2 + param_1);
  return;
}


