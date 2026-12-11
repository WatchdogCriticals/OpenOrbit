// FUN_1403cf8ad @ 1403cf8ad size=66

void FUN_1403cf8ad(short *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((((*param_1 == 0) || (*param_1 == 1)) || ((char)param_1[0x14] != '\x02')) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    lpMem = *(LPVOID *)(param_1 + 4);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403cf8e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  }
  return;
}


