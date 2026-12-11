// Unwind@1403640d0 @ 1403640d0 size=144

void Unwind_1403640d0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  HANDLE hHeap;
  longlong lVar2;
  LPVOID lpMem;
  longlong *plVar3;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x58) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x50),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x58) + 0x10));
  }
  lVar2 = *(longlong *)(param_2 + 0x28);
  plVar3 = *(longlong **)(param_2 + 0x30);
  if (*(longlong *)(param_2 + 0x38) != *(longlong *)(param_2 + 0x48)) {
    do {
      lpMem = (LPVOID)plVar3[-1];
      puVar1 = (undefined8 *)*plVar3;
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
      plVar3 = plVar3 + 2;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}


