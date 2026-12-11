// Unwind@140373060 @ 140373060 size=117

void Unwind_140373060(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  uVar1 = *(undefined8 *)(param_2 + 0x680);
  if (*(longlong *)(param_2 + 0x488) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x490);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined8 *)(param_2 + 0x578) = uVar1;
  *(undefined8 *)(param_2 + 0x570) = *(undefined8 *)(param_2 + 0x670);
  *(undefined1 *)(param_2 + 0x68e) = 1;
  return;
}


