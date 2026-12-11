// FUN_1402f3484 @ 1402f3484 size=171

void FUN_1402f3484(longlong param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  FUN_1402f2cae();
  if (*(longlong *)(param_1 + 0x50) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x48);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (*(longlong *)(param_1 + 0x78) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x70);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (*(longlong *)(param_1 + 0x88) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x80);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (*(longlong *)(param_1 + 0x98) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x90);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  FUN_1402f2d21(param_1 + 0xa0);
  return;
}


