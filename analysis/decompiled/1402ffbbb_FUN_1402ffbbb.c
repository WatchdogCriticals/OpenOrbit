// FUN_1402ffbbb @ 1402ffbbb size=58

undefined8 FUN_1402ffbbb(longlong param_1)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong in_stack_00000028;
  
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x48) + 0x59);
  if ((ulonglong)bVar1 * 0x100 - (ulonglong)bVar1 < in_stack_00000028) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_1402f5866();
  }
  return uVar2;
}


