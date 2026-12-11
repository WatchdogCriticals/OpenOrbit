// Unwind@14037c6f0 @ 14037c6f0 size=90

void Unwind_14037c6f0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  freeaddrinfo(*(undefined8 *)(param_2 + 0x30));
  if (*(longlong *)(param_2 + 0x40) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x7f) = 0;
  return;
}


