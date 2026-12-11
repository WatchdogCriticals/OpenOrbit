// FUN_1402aed40 @ 1402aed40 size=61

void FUN_1402aed40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + lVar2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1402b1afa(plVar1,*(undefined8 *)(param_1 + 8 + lVar2));
      }
      lVar2 = lVar2 + 0x10;
    } while (param_2 * 0x10 != lVar2);
  }
  return;
}


