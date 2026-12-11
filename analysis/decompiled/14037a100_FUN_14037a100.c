// FUN_14037a100 @ 14037a100 size=115

void FUN_14037a100(longlong *param_1)

{
  longlong lVar1;
  LPVOID lpMem;
  longlong lVar2;
  HANDLE hHeap;
  longlong lVar3;
  
  lpMem = (LPVOID)param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      lVar1 = lVar3 * 8;
      lVar3 = lVar3 + 1;
      CloseHandle(*(HANDLE *)((longlong)lpMem + lVar1));
    } while (lVar2 != lVar3);
  }
  if (*param_1 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014037a15f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


