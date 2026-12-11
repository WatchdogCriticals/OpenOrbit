// FUN_1403778a0 @ 1403778a0 size=152

void FUN_1403778a0(longlong *param_1)

{
  LPVOID lpMem;
  LPVOID lpMem_00;
  HANDLE pvVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lpMem = (LPVOID)param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)((longlong)lpMem + 8);
    do {
      if (puVar3[-1] != 0) {
        lpMem_00 = (LPVOID)*puVar3;
        pvVar1 = GetProcessHeap();
        HeapFree(pvVar1,0,lpMem_00);
      }
      puVar3 = puVar3 + 4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140377927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar1,0,lpMem);
  return;
}


