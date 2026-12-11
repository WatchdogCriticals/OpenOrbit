// FUN_140054e30 @ 140054e30 size=298

void FUN_140054e30(undefined8 *param_1)

{
  LPVOID lpMem;
  longlong *plVar1;
  ulonglong uVar2;
  LPVOID lpMem_00;
  bool bVar3;
  HANDLE pvVar4;
  longlong lVar5;
  bool bVar6;
  
  lpMem = (LPVOID)*param_1;
  CloseHandle(*(HANDLE *)((longlong)lpMem + 0x38));
  plVar1 = *(longlong **)((longlong)lpMem + 0x88);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140053e1e(*(undefined8 *)((longlong)lpMem + 0x88));
    }
  }
  uVar2 = *(ulonglong *)((longlong)lpMem + 0x98);
  if (uVar2 != 0) {
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  FUN_140054da5((longlong)lpMem + 0x70);
  if (1 < *(uint *)((longlong)lpMem + 0x58)) {
    uVar2 = *(ulonglong *)((longlong)lpMem + 0x60);
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  bVar6 = false;
  lVar5 = 0;
  do {
    lpMem_00 = *(LPVOID *)((longlong)lpMem + lVar5 * 8 + 0xa8);
    if (lpMem_00 != (LPVOID)0x0) {
      plVar1 = *(longlong **)((longlong)lpMem_00 + 0x28);
      if (plVar1 != (longlong *)0x0) {
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140054e30((longlong)lpMem_00 + 0x28);
        }
      }
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem_00 + 0x30),
                    *(undefined8 *)((longlong)lpMem_00 + 0x38),1,1);
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem_00);
    }
    lVar5 = 1;
    bVar3 = !bVar6;
    bVar6 = true;
  } while (bVar3);
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140054f47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,lpMem);
      return;
    }
  }
  return;
}


