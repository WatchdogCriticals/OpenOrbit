// FUN_1400597e6 @ 1400597e6 size=131

void FUN_1400597e6(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  HANDLE pvVar4;
  
  if (*(HACCEL *)((longlong)param_1 + 0x48) != (HACCEL)0x0) {
    DestroyAcceleratorTable(*(HACCEL *)((longlong)param_1 + 0x48));
  }
  lVar2 = *(longlong *)((longlong)param_1 + 0x20);
  if ((lVar2 != 0) && (uVar3 = lVar2 * 0xc + 0x1bU & 0xfffffffffffffff0, lVar2 + uVar3 != -0x11)) {
    lVar2 = *(longlong *)((longlong)param_1 + 0x18);
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,(LPVOID)(lVar2 - uVar3));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140059862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,param_1);
      return;
    }
  }
  return;
}


