// FUN_140076be5 @ 140076be5 size=90

void FUN_140076be5(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((10 < *(byte *)(param_1 + 0xb8)) && (*(longlong *)(param_1 + 200) != 0)) {
    lpMem = *(LPVOID *)(param_1 + 0xc0);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_140077471(param_1 + 0x60);
  FUN_14003022b(param_1);
  FUN_1400302cb(*(undefined8 *)(param_1 + 0xd0));
  return;
}


