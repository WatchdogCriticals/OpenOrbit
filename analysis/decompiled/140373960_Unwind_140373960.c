// Unwind@140373960 @ 140373960 size=158

void Unwind_140373960(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  HANDLE hHeap;
  
  bVar1 = *(byte *)(param_2 + 0x68b);
  if ((*(byte *)(param_2 + 0x68c) & 1) == 0) {
    *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
    *(byte *)(param_2 + 0x68f) = bVar1 & 1;
    return;
  }
  if (*(longlong *)(param_2 + 0x620) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x680));
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(byte *)(param_2 + 0x68f) = bVar1 & 1;
  return;
}


