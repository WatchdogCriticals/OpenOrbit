// Unwind@1403767a0 @ 1403767a0 size=135

void Unwind_1403767a0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  
  bVar1 = *(byte *)(param_2 + 0x48f);
  if (*(longlong *)(param_2 + 0x460) != 0) {
    pvVar2 = *(LPVOID *)(param_2 + 0x468);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if ((bVar1 & 1) == 0 && **(longlong **)(param_2 + 0x458) != 0) {
    pvVar2 = (LPVOID)(*(longlong **)(param_2 + 0x458))[1];
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  return;
}


