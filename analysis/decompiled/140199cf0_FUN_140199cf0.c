// FUN_140199cf0 @ 140199cf0 size=175

void FUN_140199cf0(LPVOID param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char *pcVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  HANDLE hHeap;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x18);
  lVar5 = *(longlong *)((longlong)param_1 + 0x18);
  if (lVar5 != -1) {
    FUN_140199d9f(plVar1);
  }
  *(undefined8 *)((longlong)param_1 + 0x18) = 0xffffffffffffffff;
  lVar6 = *(longlong *)((longlong)param_1 + 0x10);
  if (lVar6 != 0) {
    if ((int)lVar5 == 2) {
      *(undefined1 *)(lVar6 + 0x20) = 1;
    }
    LOCK();
    plVar2 = (longlong *)(lVar6 + 0x18);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      lVar5 = *(longlong *)(lVar6 + 0x10);
      LOCK();
      pcVar3 = (char *)(lVar5 + 0x38);
      cVar4 = *pcVar3;
      *pcVar3 = '\x01';
      UNLOCK();
      if (cVar4 == -1) {
        WakeByAddressSingle(lVar5 + 0x38);
      }
    }
    plVar2 = *(longlong **)((longlong)param_1 + 0x10);
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403761c0(*(undefined8 *)((longlong)param_1 + 0x10));
      }
    }
    if (*plVar1 != -1) {
      FUN_140199d9f(plVar1);
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140199d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


