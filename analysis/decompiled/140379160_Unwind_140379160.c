// Unwind@140379160 @ 140379160 size=93

void Unwind_140379160(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x6a0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x6a8));
  }
  *(undefined8 *)(param_2 + 0x658) = *(undefined8 *)(param_2 + 0x660);
  return;
}


