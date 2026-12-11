// FUN_140376270 @ 140376270 size=120

void FUN_140376270(longlong *param_1)

{
  undefined8 *puVar1;
  HANDLE hHeap;
  LPVOID lpMem;
  
  if ((*param_1 != 0) && (lpMem = (LPVOID)param_1[1], lpMem != (LPVOID)0x0)) {
    puVar1 = (undefined8 *)param_1[2];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(lpMem);
    }
    if (puVar1[1] != 0) {
      if (0x10 < *(uint *)(puVar1 + 2)) {
        lpMem = *(LPVOID *)((longlong)lpMem + -8);
      }
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403762da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


