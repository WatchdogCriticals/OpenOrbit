// Unwind@1403736a0 @ 1403736a0 size=112

void Unwind_1403736a0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*(char *)(param_2 + 0x68e) == '\0') && (*(longlong *)(param_2 + 0x570) != 0)) {
    lpMem = *(LPVOID *)(param_2 + 0x578);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


