// FUN_1400f3752 @ 1400f3752 size=71

void FUN_1400f3752(undefined1 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar1 == 0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *param_1 = 0xff;
    return;
  }
  FUN_1400f38c2(param_1);
  return;
}


