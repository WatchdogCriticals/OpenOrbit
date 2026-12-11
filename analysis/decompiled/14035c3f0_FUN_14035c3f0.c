// FUN_14035c3f0 @ 14035c3f0 size=77

ulonglong FUN_14035c3f0(void)

{
  ulonglong uVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = DAT_1405c9a60 == '\0';
  if (bVar2) {
    DAT_1405c9a60 = '\x01';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_14047e5e0(&DAT_1405c9a60);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_14047e470();
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}


