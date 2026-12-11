// FUN_1403a6dcd @ 1403a6dcd size=132

void FUN_1403a6dcd(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = param_1[1];
  pcVar1 = (char *)(lVar3 + 0x10);
  LOCK();
  bVar4 = *(char *)(lVar3 + 0x10) == '\0';
  if (bVar4) {
    *(char *)(lVar3 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_1404792b8(pcVar1);
  }
  *(uint *)(lVar3 + 0x1bc) =
       (uint)*(byte *)(param_1 + 2) << 0xd | *(uint *)(lVar3 + 0x1bc) & 0xffffdfff;
  LOCK();
  bVar4 = *(char *)(lVar3 + 0x10) == '\x01';
  if (bVar4) {
    *(char *)(lVar3 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_140479001(pcVar1);
  }
  LOCK();
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    *pcVar1 = '\x01';
  }
  UNLOCK();
  if (cVar2 != '\0') {
    FUN_1404792b8(pcVar1);
  }
  FUN_1403a6cd2(pcVar1,*param_1,*(undefined1 *)((longlong)param_1 + 0x11));
  return;
}


