// FUN_1400482d4 @ 1400482d4 size=114

ulonglong FUN_1400482d4(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  byte bVar3;
  undefined1 uVar4;
  longlong lVar5;
  uint local_1c;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  local_1c = 0;
  lVar5 = 0;
  do {
    if (lVar5 != 0) {
      uVar2 = FUN_140048346(param_1);
      if ((int)uVar2 == 0x2e) goto LAB_1400482fe;
LAB_14004832e:
      *(undefined8 *)(param_1 + 0x10) = uVar1;
      bVar3 = 0;
      goto LAB_140048334;
    }
LAB_1400482fe:
    uVar4 = 10;
    uVar2 = FUN_140048382(param_1,10,3,0x100);
    if ((int)uVar2 != 1) goto LAB_14004832e;
    *(undefined1 *)((longlong)&local_1c + lVar5) = uVar4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  uVar2 = (ulonglong)local_1c;
  bVar3 = 1;
LAB_140048334:
  return uVar2 << 8 | (ulonglong)bVar3;
}


