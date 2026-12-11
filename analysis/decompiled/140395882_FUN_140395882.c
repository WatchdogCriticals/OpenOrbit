// FUN_140395882 @ 140395882 size=75

undefined4 FUN_140395882(longlong param_1)

{
  undefined4 uVar1;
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
  uVar1 = *(undefined4 *)(param_1 + 0x1bc);
  LOCK();
  bVar2 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar2) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_140479001(param_1 + 0x10);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),(byte)uVar1 >> 7);
}


