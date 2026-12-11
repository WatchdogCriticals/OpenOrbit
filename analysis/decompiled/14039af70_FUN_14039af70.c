// FUN_14039af70 @ 14039af70 size=119

void FUN_14039af70(longlong param_1,HWND param_2)

{
  uint uVar1;
  HWND pHVar2;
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
  uVar1 = *(uint *)(param_1 + 0x1bc);
  LOCK();
  bVar3 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar3) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_140479001(param_1 + 0x10);
  }
  pHVar2 = GetForegroundWindow();
  if ((uVar1 & 0x2002) == 2 && param_2 != pHVar2) {
    FUN_14038b49d(param_2);
    return;
  }
  return;
}


