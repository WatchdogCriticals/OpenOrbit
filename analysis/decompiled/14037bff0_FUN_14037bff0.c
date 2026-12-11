// FUN_14037bff0 @ 14037bff0 size=98

void FUN_14037bff0(longlong *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = (LPVOID)param_1[1];
  if (*param_1 == -1) {
    if ((1 < ((uint)lpMem & 3) - 2) && (((ulonglong)lpMem & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014037c04e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((longlong)lpMem + 0x17))((longlong)lpMem + -1);
      return;
    }
  }
  else if (*param_1 != 0) {
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014037c024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  }
  return;
}


