// FUN_14018e5c1 @ 14018e5c1 size=129

ulonglong FUN_14018e5c1(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 unaff_RBX;
  ulonglong uVar3;
  
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (((*(longlong *)(param_3 + 0xa8) == param_2[2]) &&
      (*(longlong *)(param_3 + 0xb0) == param_2[3])) &&
     (*(longlong *)(param_3 + 0xb8) == param_2[4])) {
    cVar1 = FUN_14034c7ef(*(undefined8 *)(param_3 + 0x98),*param_2);
    if (cVar1 != '\0') {
      uVar2 = FUN_14034c7ef(*(undefined8 *)(param_3 + 0xa0),param_2[1]);
      uVar3 = (ulonglong)uVar2 ^ 1;
    }
  }
  FUN_1400df140(param_3);
  FUN_14034c486(*param_2);
  FUN_14034c486(param_2[1]);
  return uVar3 & 0xffffffff;
}


