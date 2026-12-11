// FUN_14047d2d1 @ 14047d2d1 size=57

void FUN_14047d2d1(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = *(ulonglong *)(param_1 + 0x20);
  uVar3 = *(longlong *)(param_1 + 0x28) + 1;
  if (uVar2 < uVar3) {
    uVar3 = uVar2;
  }
  uVar1 = FUN_14034e699(*(undefined8 *)(param_1 + 0x18),uVar2,uVar3);
  FUN_14047d22a(param_2,uVar1,uVar2);
  return;
}


