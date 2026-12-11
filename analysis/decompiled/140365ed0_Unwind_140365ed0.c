// Unwind@140365ed0 @ 140365ed0 size=120

void Unwind_140365ed0(undefined8 param_1,longlong param_2)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (*(longlong *)(param_2 + 0x448) != 0) {
    pvVar1 = *(LPVOID *)(param_2 + 0x450);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (**(longlong **)(param_2 + 0x468) != 0) {
    pvVar1 = (LPVOID)(*(longlong **)(param_2 + 0x468))[1];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  return;
}


