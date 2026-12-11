// Unwind@140373630 @ 140373630 size=109

void Unwind_140373630(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if ((*(longlong *)(param_2 + 0x680) != 0) && ((*(byte *)(param_2 + 0x68d) & 1) == 0)) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x668));
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


