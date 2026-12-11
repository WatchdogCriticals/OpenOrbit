// Unwind@140373370 @ 140373370 size=120

void Unwind_140373370(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  bVar1 = *(byte *)(param_2 + 0x67f);
  if (*(longlong *)(param_2 + 0x4d0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x4d8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  if ((bVar1 & 1) != 0) {
    *(undefined1 *)(param_2 + 0x67e) = 0;
    FUN_14036b6d0(param_2 + 0x550);
  }
  *(undefined1 *)(param_2 + 0x67e) = 0;
  return;
}


