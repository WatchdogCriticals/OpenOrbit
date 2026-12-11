// FUN_14039cde0 @ 14039cde0 size=104

void FUN_14039cde0(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  longlong lVar2;
  
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    if ((int)*(longlong *)((longlong)param_1 + 0x18) == 1) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x20);
    }
    else {
      lVar2 = *(longlong *)((longlong)param_1 + 0x20);
      if (lVar2 == -1) goto LAB_14039ce1b;
    }
    FUN_1400011d8(lVar2,*(undefined8 *)((longlong)param_1 + 0x28),1,1);
  }
LAB_14039ce1b:
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014039ce3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


