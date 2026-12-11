// FUN_140364f20 @ 140364f20 size=132

void FUN_140364f20(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  HANDLE hHeap;
  LPVOID lpMem;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140362120();
  }
  lpMem = (LPVOID)param_1[1];
  puVar2 = (undefined8 *)param_1[2];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(lpMem);
  }
  if (puVar2[1] == 0) {
    return;
  }
  if (0x10 < *(uint *)(puVar2 + 2)) {
    lpMem = *(LPVOID *)((longlong)lpMem + -8);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140364f96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


