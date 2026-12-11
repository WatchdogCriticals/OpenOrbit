// Unwind@140379c80 @ 140379c80 size=102

void Unwind_140379c80(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x168));
  *(undefined1 *)(param_2 + 0x177) = *(undefined1 *)(param_2 + 0x175);
  return;
}


