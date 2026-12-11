// FUN_1402aec4d @ 1402aec4d size=243

void FUN_1402aec4d(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  LPVOID pvVar3;
  HANDLE pvVar4;
  longlong lVar5;
  longlong lVar6;
  
  if ((*(char *)((longlong)param_1 + 0x88) != -1) && (*(char *)((longlong)param_1 + 0x88) != '\x02')
     ) {
    plVar1 = *(longlong **)((longlong)param_1 + 0x70);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x70),
                    *(undefined8 *)((longlong)param_1 + 0x78));
    }
  }
  lVar5 = *(longlong *)((longlong)param_1 + 0xa8);
  lVar2 = *(longlong *)((longlong)param_1 + 0xb0);
  if (lVar2 != 0) {
    lVar6 = 0;
    do {
      pvVar3 = *(LPVOID *)(lVar5 + lVar6 * 8);
      lVar6 = lVar6 + 1;
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar3);
    } while (lVar2 != lVar6);
    lVar5 = *(longlong *)((longlong)param_1 + 0xa8);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0xa0),lVar5,8,8);
  pvVar3 = *(LPVOID *)((longlong)param_1 + 0xb8);
  pvVar4 = GetProcessHeap();
  HeapFree(pvVar4,0,pvVar3);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402aed29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,param_1);
      return;
    }
  }
  return;
}


