// FUN_140112ada @ 140112ada size=71

void FUN_140112ada(undefined1 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar1 == 0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *param_1 = 1;
    return;
  }
  FUN_140112f4e(param_1);
  return;
}


