// FUN_14045b3c0 @ 14045b3c0 size=205

void FUN_14045b3c0(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = param_1 - (longlong)param_3;
  lVar4 = 8;
  puVar1 = param_3;
  do {
    *puVar1 = *puVar1 ^ *(ulonglong *)(lVar3 + (longlong)puVar1);
    puVar1 = puVar1 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  if (1 < param_2) {
    lVar4 = param_2 - 1;
    do {
      lVar3 = lVar3 + 0x40;
      FUN_14045bc9c(param_3);
      FUN_14045bb90(param_3);
      FUN_14045b6b8();
      lVar2 = 8;
      puVar1 = param_3;
      do {
        *puVar1 = *puVar1 ^ *(ulonglong *)(lVar3 + (longlong)puVar1);
        puVar1 = puVar1 + 1;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_14045bc9c(param_3);
  FUN_14045bb90(param_3);
  lVar3 = 8;
  lVar4 = param_2 * 0x40 - (longlong)param_3;
  do {
    *param_3 = *param_3 ^ *(ulonglong *)(lVar4 + param_1 + (longlong)param_3);
    param_3 = param_3 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}


