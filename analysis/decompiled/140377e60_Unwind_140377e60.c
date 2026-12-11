// Unwind@140377e60 @ 140377e60 size=83

void Unwind_140377e60(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  HANDLE hHeap;
  LPVOID lpMem;
  
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  lpMem = *(LPVOID *)(param_2 + 0x38);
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
  return;
}


