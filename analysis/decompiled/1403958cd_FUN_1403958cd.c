// FUN_1403958cd @ 1403958cd size=75

uint FUN_1403958cd(longlong param_1)

{
  uint uVar1;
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
  uVar1 = *(uint *)(param_1 + 0x1bc);
  LOCK();
  bVar2 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar2) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_140479001(param_1 + 0x10);
  }
  return uVar1 & 0xffffff01;
}


