// FUN_140054da5 @ 140054da5 size=139

void FUN_140054da5(ulonglong *param_1)

{
  LPVOID lpMem;
  longlong *plVar1;
  ulonglong uVar2;
  HANDLE hHeap;
  
  if (1 < *param_1) {
    if ((int)*param_1 == 2) {
      lpMem = (LPVOID)param_1[2];
      plVar1 = *(longlong **)((longlong)lpMem + 0x28);
      if (plVar1 != (longlong *)0x0) {
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140054e30((longlong)lpMem + 0x28);
        }
      }
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x30),*(undefined8 *)((longlong)lpMem + 0x38),
                    1,1);
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140054e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
    uVar2 = param_1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140054e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
  }
  return;
}


