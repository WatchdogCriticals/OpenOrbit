// FUN_14039b218 @ 14039b218 size=130

char FUN_14039b218(longlong param_1,HWND param_2,longlong param_3)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  
  SendMessageW(param_2,0x80,0,*(LPARAM *)(param_3 + 0x10));
  LOCK();
  bVar4 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar4) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_1404792b8();
  }
  plVar1 = *(longlong **)(param_1 + 0x1a0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14038430c();
    }
  }
  *(longlong *)(param_1 + 0x1a0) = param_3;
  cVar2 = '\x01';
  LOCK();
  cVar3 = *(char *)(param_1 + 0x10);
  if (cVar3 == '\x01') {
    *(char *)(param_1 + 0x10) = '\0';
  }
  else {
    cVar2 = cVar3;
  }
  UNLOCK();
  if (cVar3 == '\x01') {
    return cVar2;
  }
  cVar3 = FUN_140479001(param_1 + 0x10);
  return cVar3;
}


