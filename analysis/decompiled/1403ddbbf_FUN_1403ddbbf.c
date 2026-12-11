// FUN_1403ddbbf @ 1403ddbbf size=110

void FUN_1403ddbbf(undefined8 *param_1)

{
  LPVOID lpMem;
  ulonglong uVar1;
  HANDLE hHeap;
  longlong lVar2;
  
  if (*(char *)(param_1 + 2) == '\x01') {
    lVar2 = param_1[1];
  }
  else {
    lVar2 = param_1[1];
    uVar1 = FUN_140378410(*param_1,lVar2);
    if (uVar1 != 0) {
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
  }
  if (lVar2 == 0) {
    return;
  }
  lpMem = (LPVOID)*param_1;
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ddc1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


