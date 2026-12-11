// FUN_14028d911 @ 14028d911 size=79

void FUN_14028d911(undefined1 *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1401de1a5(*(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x20) + 0x150) + 0x14b8)
                        + 0x10);
  if (lVar1 == 0) {
    FUN_140478bc1(param_1,param_2,param_2 + 0x10);
    return;
  }
  *(longlong *)(param_1 + 8) = lVar1;
  *param_1 = 0xff;
  return;
}


