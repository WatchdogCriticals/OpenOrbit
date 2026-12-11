// FUN_140068999 @ 140068999 size=112

void FUN_140068999(undefined8 *param_1)

{
  longlong *lpMem;
  LPVOID lpMem_00;
  ulonglong uVar1;
  HANDLE pvVar2;
  
  lpMem = (longlong *)*param_1;
  if (*lpMem == 1) {
    uVar1 = lpMem[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*lpMem == 0) && (lpMem[2] != 0)) {
    lpMem_00 = (LPVOID)lpMem[1];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem_00);
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140068a02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


