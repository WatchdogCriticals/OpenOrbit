// FUN_1403fb6e1 @ 1403fb6e1 size=73

void FUN_1403fb6e1(undefined8 param_1)

{
  undefined8 unaff_RBX;
  undefined1 local_28 [8];
  longlong local_20;
  undefined1 local_18;
  
  FUN_140193de0(local_28,param_1);
  if (*(char *)(local_20 + 0x68) == '\0') {
    *(undefined1 *)(local_20 + 0x68) = 1;
    FUN_1403a3dc6(local_20 + 8);
    FUN_1403a3dc6(local_20 + 0x38);
  }
  FUN_1400246e3(local_20,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_18) & 0xffffffff);
  return;
}


