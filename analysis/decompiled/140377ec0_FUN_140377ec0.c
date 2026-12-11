// FUN_140377ec0 @ 140377ec0 size=102

void FUN_140377ec0(longlong *param_1)

{
  undefined8 *puVar1;
  HANDLE pvVar2;
  LPVOID lpMem;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(*param_1);
  }
  if (puVar1[1] != 0) {
    lpMem = (LPVOID)*param_1;
    if (0x10 < *(uint *)(puVar1 + 2)) {
      lpMem = *(LPVOID *)((longlong)lpMem + -8);
    }
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem);
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140377f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,param_1);
  return;
}


