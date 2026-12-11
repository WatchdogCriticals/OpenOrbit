// FUN_1402d01c4 @ 1402d01c4 size=418

/* WARNING: Removing unreachable block (ram,0x0001402d0353) */
/* WARNING: Removing unreachable block (ram,0x0001402d0343) */
/* WARNING: Removing unreachable block (ram,0x0001402d0323) */

undefined8 FUN_1402d01c4(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  *(undefined1 *)(param_1 + 0xb1) = 0;
  uVar3 = *(ulonglong *)(param_1 + 0x68 + (ulonglong)(*(byte *)(param_1 + 0x60) ^ 1) * 8);
  uVar2 = *(ulonglong *)(param_1 + 0x98);
  uVar4 = 0;
  if (uVar2 <= uVar3) {
    uVar4 = uVar3 - uVar2;
  }
  if (*(ulonglong *)(param_1 + 0x68) < uVar4) {
    uVar4 = *(ulonglong *)(param_1 + 0x68);
  }
  uVar3 = *(ulonglong *)(param_1 + 0xa0);
  if (uVar3 - uVar2 < uVar4) {
    FUN_140011686(param_1 + 0x90);
    uVar2 = *(ulonglong *)(param_1 + 0x98);
    uVar3 = *(ulonglong *)(param_1 + 0xa0);
  }
  if (uVar3 == uVar2) {
    FUN_140011686(param_1 + 0x90,0x40);
    uVar2 = *(ulonglong *)(param_1 + 0x98);
  }
  lVar1 = (**(code **)(*(longlong *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  if (lVar1 == 1) {
    *(undefined1 *)(param_1 + 0xb1) = 1;
    return 2;
  }
  if (param_2 != 0) {
    return 1;
  }
  *(ulonglong *)(param_1 + 0x98) = uVar2;
  if (*(char *)(param_1 + 0x60) != '\0') {
    return 0;
  }
  uVar3 = *(ulonglong *)(param_1 + 0x68);
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    lVar1 = 0x3f;
    if (uVar3 != 0) {
      for (; uVar3 >> lVar1 == 0; lVar1 = lVar1 + -1) {
      }
    }
    uVar2 = (0xffffffffffffffffU >> (~(byte)lVar1 + 2 & 0x3f)) + 1;
    if (uVar2 == 0) goto LAB_1402d032b;
    if (*(char *)(param_1 + 0x61) == '\0') {
      *(undefined1 *)(param_1 + 0x61) = 1;
      return 0;
    }
    uVar3 = 0x2000;
    if (0x2000 < uVar2) {
      uVar3 = uVar2;
    }
  }
  *(ulonglong *)(param_1 + 0x68) = uVar3;
LAB_1402d032b:
  *(undefined1 *)(param_1 + 0x61) = 0;
  return 0;
}


