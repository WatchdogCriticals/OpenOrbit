// FUN_14035c090 @ 14035c090 size=39

ulonglong FUN_14035c090(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  iVar1 = DAT_1405c99c8;
  LOCK();
  DAT_1405c99c8 = DAT_1405c99c8 + -1;
  UNLOCK();
  uVar2 = iVar1 - 1U & 0xbfffffff;
  if (SBORROW4(0,uVar2)) {
    uVar3 = FUN_14047e940(&DAT_1405c99c8);
    return uVar3;
  }
  return (ulonglong)-uVar2;
}


