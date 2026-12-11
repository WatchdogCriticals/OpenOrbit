// Unwind@140363f30 @ 140363f30 size=144

void Unwind_140363f30(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  HANDLE hHeap;
  longlong *plVar2;
  LPVOID lpMem;
  longlong lVar3;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x48) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x40),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x48) + 0x10));
  }
  plVar2 = *(longlong **)(param_2 + 0x28);
  lVar3 = *(longlong *)(param_2 + 0x30);
  if (*(longlong *)(param_2 + 0x38) != *(longlong *)(param_2 + 0x20)) {
    do {
      lpMem = (LPVOID)plVar2[-1];
      puVar1 = (undefined8 *)*plVar2;
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(lpMem);
      }
      if (puVar1[1] != 0) {
        if (0x10 < *(uint *)(puVar1 + 2)) {
          lpMem = *(LPVOID *)((longlong)lpMem + -8);
        }
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      plVar2 = plVar2 + 2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}


