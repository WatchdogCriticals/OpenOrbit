// FUN_1400a7551 @ 1400a7551 size=145

undefined8 FUN_1400a7551(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 local_20 [3];
  
  uVar2 = *(ulonglong *)(param_1 + 0x20);
  uVar3 = *(ulonglong *)(param_1 + 0x28);
  if (uVar3 < uVar2) {
    do {
      uVar4 = (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x18) + uVar3);
      if (0x3a < uVar4) {
LAB_1400a75d4:
        local_20[0] = 6;
        goto LAB_1400a75a0;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 == 0x3a) {
          *(ulonglong *)(param_1 + 0x28) = uVar3 + 1;
          return 0;
        }
        goto LAB_1400a75d4;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar3;
    } while (uVar2 != uVar3);
    uVar3 = uVar2;
  }
  local_20[0] = 3;
LAB_1400a75a0:
  uVar4 = uVar3 + 1;
  if (uVar2 < uVar3 + 1) {
    uVar4 = uVar2;
  }
  uVar1 = FUN_14034e699(*(longlong *)(param_1 + 0x18),uVar2,uVar4);
  uVar1 = FUN_14047d22a(local_20,uVar1,uVar2);
  return uVar1;
}


