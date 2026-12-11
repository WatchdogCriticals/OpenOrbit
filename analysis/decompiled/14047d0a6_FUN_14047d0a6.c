// FUN_14047d0a6 @ 14047d0a6 size=50

longlong FUN_14047d0a6(byte *param_1)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = *param_1;
  bVar2 = 0;
  if (-1 < (char)bVar3) {
    return 0;
  }
  lVar1 = 0;
  do {
    param_1 = param_1 + 1;
    lVar1 = lVar1 + ((ulonglong)(bVar3 & 0x7f) << (bVar2 & 0x3f));
    bVar2 = bVar2 + 7;
    bVar3 = *param_1;
  } while ((char)bVar3 < '\0');
  return lVar1;
}


