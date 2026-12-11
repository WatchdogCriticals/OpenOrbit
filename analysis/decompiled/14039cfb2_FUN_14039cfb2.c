// FUN_14039cfb2 @ 14039cfb2 size=84

ulonglong FUN_14039cfb2(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  undefined8 unaff_RBX;
  bool bVar3;
  
  LOCK();
  bVar3 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar3) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_1404792b8();
  }
  bVar1 = *(byte *)(param_1 + 0x1c3);
  bVar2 = *(byte *)(param_1 + 0x1c4);
  LOCK();
  bVar3 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar3) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_140479001(param_1 + 0x10);
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1 & bVar2) & 0xffffffff;
}


