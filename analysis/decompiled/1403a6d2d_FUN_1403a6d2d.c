// FUN_1403a6d2d @ 1403a6d2d size=160

void FUN_1403a6d2d(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  
  lVar3 = param_1[1];
  pcVar1 = (char *)(lVar3 + 0x10);
  LOCK();
  bVar5 = *(char *)(lVar3 + 0x10) == '\0';
  if (bVar5) {
    *(char *)(lVar3 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar5) {
    FUN_1404792b8(pcVar1);
  }
  *(uint *)(lVar3 + 0x1bc) =
       (uint)*(byte *)(param_1 + 2) << 0xd | *(uint *)(lVar3 + 0x1bc) & 0xffffdfff;
  LOCK();
  bVar5 = *(char *)(lVar3 + 0x10) == '\x01';
  if (bVar5) {
    *(char *)(lVar3 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar5) {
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
  plVar4 = (longlong *)param_1[1];
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_14038429b(param_1[1]);
    return;
  }
  return;
}


