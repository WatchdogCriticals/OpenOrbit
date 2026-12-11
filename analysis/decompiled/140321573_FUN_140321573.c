// FUN_140321573 @ 140321573 size=73

void FUN_140321573(char param_1,char param_2,longlong *param_3)

{
  longlong lVar1;
  
  lVar1 = param_3[2];
  if (lVar1 == *param_3) {
    FUN_14046a7b0(param_3);
  }
  if (param_1 == '\x02') {
    param_1 = param_2;
  }
  *(char *)(param_3[1] + lVar1) = param_1;
  param_3[2] = lVar1 + 1;
  return;
}


