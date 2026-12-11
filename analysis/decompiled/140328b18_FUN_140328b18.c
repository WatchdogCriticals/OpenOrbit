// FUN_140328b18 @ 140328b18 size=117

void FUN_140328b18(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)((longlong)param_1 + 0x18);
  lVar2 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar2 != 0) {
    do {
      FUN_14032a110(lVar3);
      lVar3 = lVar3 + 0x48;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    lVar3 = *(longlong *)((longlong)param_1 + 0x18);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),lVar3,8,0x48);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140328b7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


