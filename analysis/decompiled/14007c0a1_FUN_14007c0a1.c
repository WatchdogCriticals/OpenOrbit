// FUN_14007c0a1 @ 14007c0a1 size=83

char FUN_14007c0a1(longlong param_1)

{
  char cVar1;
  char cVar2;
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
  cVar2 = '\x01';
  LOCK();
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\x01') {
    *(char *)(param_1 + 0x10) = '\0';
  }
  else {
    cVar2 = cVar1;
  }
  UNLOCK();
  if (cVar1 != '\x01') {
    cVar2 = FUN_140479001(param_1 + 0x10);
  }
  return cVar2;
}


