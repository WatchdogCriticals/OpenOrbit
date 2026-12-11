// FUN_140368dc0 @ 140368dc0 size=184

void FUN_140368dc0(longlong *param_1)

{
  LPVOID lpMem;
  LPVOID pvVar1;
  HANDLE pvVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lpMem = (LPVOID)param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)((longlong)lpMem + 0x28);
    do {
      if (0 < (longlong)puVar4[-1]) {
        pvVar1 = (LPVOID)*puVar4;
        pvVar2 = GetProcessHeap();
        HeapFree(pvVar2,0,pvVar1);
      }
      if ((*(int *)(puVar4 + -5) != 2) && (puVar4[-4] != 0)) {
        pvVar1 = (LPVOID)puVar4[-3];
        pvVar2 = GetProcessHeap();
        HeapFree(pvVar2,0,pvVar1);
      }
      puVar4 = puVar4 + 9;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140368e67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


