// FUN_14008ede4 @ 14008ede4 size=66

void FUN_14008ede4(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  lVar1 = FUN_1403ba9e3(param_2);
  *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + -1;
  FUN_140084eba(param_1,lVar1 + -0x168);
  return;
}


