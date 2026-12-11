// FUN_140011657 @ 140011657 size=47

void FUN_140011657(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *lpMem;
  HANDLE hHeap;
  
  lpMem = (undefined8 *)param_1[3];
  if (((ulonglong)lpMem & 1) != 0) {
    FUN_1400011d8(((ulonglong)lpMem >> 5) + param_1[2],*param_1 - ((ulonglong)lpMem >> 5),1,1);
    return;
  }
  LOCK();
  plVar1 = lpMem + 4;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1400011d8(*lpMem,lpMem[1],1,1);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014001110c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  }
  return;
}


