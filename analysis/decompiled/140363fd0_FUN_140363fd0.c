// FUN_140363fd0 @ 140363fd0 size=243

void FUN_140363fd0(longlong *param_1)

{
  LPVOID lpMem;
  undefined8 *puVar1;
  HANDLE pvVar2;
  LPVOID lpMem_00;
  longlong lVar3;
  longlong lVar4;
  
  lpMem = (LPVOID)param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar4 = (longlong)lpMem + 0x18;
    do {
      lVar3 = lVar3 + -1;
      lpMem_00 = *(LPVOID *)(lVar4 + -0x18);
      puVar1 = *(undefined8 **)(lVar4 + -0x10);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(lpMem_00);
      }
      if (puVar1[1] != 0) {
        if (0x10 < *(uint *)(puVar1 + 2)) {
          lpMem_00 = *(LPVOID *)((longlong)lpMem_00 + -8);
        }
        pvVar2 = GetProcessHeap();
        HeapFree(pvVar2,0,lpMem_00);
      }
      lVar4 = lVar4 + 0x10;
    } while (lVar3 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403640b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


