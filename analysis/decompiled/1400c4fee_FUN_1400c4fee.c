// FUN_1400c4fee @ 1400c4fee size=68

void FUN_1400c4fee(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 == -1) {
    return;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  FUN_1400c3f42(uVar2,*(undefined8 *)(param_1 + 0x20));
  FUN_1400011d8(lVar1,uVar2,8,0x20);
  return;
}


