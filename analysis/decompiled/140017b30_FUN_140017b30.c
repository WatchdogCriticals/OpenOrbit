// FUN_140017b30 @ 140017b30 size=209

undefined8 FUN_140017b30(byte param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar4 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = 0;
    do {
      if (*(byte *)(param_2 + uVar1) == param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar4 != uVar1);
    if (param_3 - 0x10 < uVar4) goto LAB_140017bc7;
  }
  do {
    uVar1 = *(ulonglong *)(param_2 + uVar4) ^ (ulonglong)param_1 * 0x101010101010101;
    uVar2 = *(ulonglong *)(param_2 + 8 + uVar4) ^ (ulonglong)param_1 * 0x101010101010101;
    if (((0x101010101010100 - uVar1 | uVar1) & 0x8080808080808080 &
        (0x101010101010100 - uVar2 | uVar2)) != 0x8080808080808080) break;
    uVar4 = uVar4 + 0x10;
  } while (uVar4 <= param_3 - 0x10);
LAB_140017bc7:
  if (param_3 != uVar4) {
    lVar3 = 0;
    do {
      if (*(byte *)(param_2 + uVar4 + lVar3) == param_1) {
        return 1;
      }
      lVar3 = lVar3 + 1;
    } while (param_3 - uVar4 != lVar3);
  }
  return 0;
}


