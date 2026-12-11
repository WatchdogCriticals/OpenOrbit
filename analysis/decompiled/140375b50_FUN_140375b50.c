// FUN_140375b50 @ 140375b50 size=227

void FUN_140375b50(undefined8 *param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  HANDLE hHeap;
  LPVOID lpMem;
  bool bVar7;
  
  lVar4 = param_1[1];
  lpMem = (LPVOID)param_1[2];
  bVar7 = lpMem != (LPVOID)0x0;
  if ((lVar4 != 0) && (lpMem != (LPVOID)0x0)) {
    puVar5 = (undefined8 *)param_1[3];
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(lpMem);
    }
    if (puVar5[1] != 0) {
      if (0x10 < *(uint *)(puVar5 + 2)) {
        lpMem = *(LPVOID *)((longlong)lpMem + -8);
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  param_1[1] = 0;
  plVar6 = (longlong *)*param_1;
  if (plVar6 == (longlong *)0x0) {
    return;
  }
  if (((byte)lVar4 & bVar7) != 0) {
    *(undefined1 *)(plVar6 + 4) = 1;
  }
  LOCK();
  plVar1 = plVar6 + 3;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    lVar4 = plVar6[2];
    LOCK();
    pcVar2 = (char *)(lVar4 + 0x38);
    cVar3 = *pcVar2;
    *pcVar2 = '\x01';
    UNLOCK();
    if (cVar3 == -1) {
      WakeByAddressSingle(lVar4 + 0x38);
      LOCK();
      *plVar6 = *plVar6 + -1;
      lVar4 = *plVar6;
      UNLOCK();
      goto joined_r0x000140375c0b;
    }
  }
  LOCK();
  *plVar6 = *plVar6 + -1;
  lVar4 = *plVar6;
  UNLOCK();
joined_r0x000140375c0b:
  if (lVar4 == 0) {
    FUN_1403761c0(plVar6);
  }
  return;
}


