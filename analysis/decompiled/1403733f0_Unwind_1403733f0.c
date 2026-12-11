// Unwind@1403733f0 @ 1403733f0 size=144

void Unwind_1403733f0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  
  bVar1 = *(byte *)(param_2 + 0x67e);
  if (*(longlong *)(param_2 + 0x580) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x588);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem);
  }
  if (*(longlong *)(param_2 + 0x668) != 0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,*(LPVOID *)(param_2 + 0x660));
  }
  *(char *)(param_2 + 0x68c) = (char)*(undefined4 *)(param_2 + 0x648);
  *(byte *)(param_2 + 0x68b) = bVar1 & 1;
  return;
}


