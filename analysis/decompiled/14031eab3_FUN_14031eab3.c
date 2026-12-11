// FUN_14031eab3 @ 14031eab3 size=57

undefined8 FUN_14031eab3(longlong param_1)

{
  undefined8 uVar1;
  undefined1 local_48 [64];
  
  if (*(char *)(param_1 + 0x380) == -1) {
    uVar1 = 0;
  }
  else {
    FUN_140312a2f(local_48,param_1 + 0x380);
    uVar1 = FUN_140304f6c(0x15,local_48);
  }
  return uVar1;
}


