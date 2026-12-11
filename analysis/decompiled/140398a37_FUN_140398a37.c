// FUN_140398a37 @ 140398a37 size=72

ulonglong FUN_140398a37(longlong param_1)

{
  undefined1 uVar1;
  undefined8 unaff_RBX;
  bool bVar2;
  
  LOCK();
  bVar2 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar2) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_1404792b8();
  }
  uVar1 = *(undefined1 *)(param_1 + 0x1c2);
  LOCK();
  bVar2 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar2) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_140479001(param_1 + 0x10);
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar1) & 0xffffffff;
}


