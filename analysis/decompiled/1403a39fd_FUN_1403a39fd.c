// FUN_1403a39fd @ 1403a39fd size=200

void FUN_1403a39fd(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE hHeap;
  longlong lVar4;
  longlong lVar5;
  
  FUN_1404301c0((longlong)param_1 + 0x10);
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                1,1);
  (**(code **)(**(longlong **)((longlong)param_1 + 0x40) + 0x10))();
  (**(code **)(**(longlong **)((longlong)param_1 + 0x48) + 0x10))();
  (**(code **)(**(longlong **)((longlong)param_1 + 0x50) + 0x10))();
  lVar5 = *(longlong *)((longlong)param_1 + 0x28);
  if (lVar5 != -1) {
    lVar4 = *(longlong *)((longlong)param_1 + 0x30);
    lVar3 = *(longlong *)((longlong)param_1 + 0x38);
    if (lVar3 != 0) {
      lVar5 = 0;
      do {
        lVar2 = lVar5 * 8;
        lVar5 = lVar5 + 1;
        (**(code **)(**(longlong **)(lVar4 + lVar2) + 0x10))();
      } while (lVar3 != lVar5);
      lVar5 = *(longlong *)((longlong)param_1 + 0x28);
      lVar4 = *(longlong *)((longlong)param_1 + 0x30);
    }
    FUN_1400011d8(lVar5,lVar4,8,8);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a3abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


