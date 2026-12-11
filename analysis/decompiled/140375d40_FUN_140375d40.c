// FUN_140375d40 @ 140375d40 size=134

void FUN_140375d40(longlong param_1)

{
  HANDLE hObject;
  longlong *plVar1;
  
  hObject = *(HANDLE *)(param_1 + 0x30);
  CloseHandle(*(HANDLE *)(param_1 + 0x28));
  CloseHandle(hObject);
  FUN_140363ac0();
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00();
    }
  }
  FUN_140363fd0(param_1);
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


