// FUN_14041ee4c @ 14041ee4c size=76

ulonglong FUN_14041ee4c(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  
  lVar2 = *param_1;
  do {
    if (lVar2 < 0) {
      uVar3 = FUN_14041ec19(lVar2 * 2 + 0x18);
      if ((int)uVar3 == 0) {
        FUN_14041eba9(lVar2 * 2 + 8);
        return 0;
      }
      return uVar3;
    }
    LOCK();
    lVar1 = *param_1;
    bVar4 = lVar2 == lVar1;
    if (bVar4) {
      *param_1 = lVar2 + -1;
    }
    else {
      lVar2 = lVar1;
    }
    UNLOCK();
  } while (!bVar4);
  return (ulonglong)((int)lVar2 - 1);
}


