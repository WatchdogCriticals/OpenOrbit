// FUN_1402c3dab @ 1402c3dab size=90

void FUN_1402c3dab(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((10 < *(byte *)(param_1 + 0xb8)) && (*(longlong *)(param_1 + 200) != 0)) {
    lpMem = *(LPVOID *)(param_1 + 0xc0);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1402b1a26(param_1 + 0x60);
  FUN_14003022b(param_1);
  FUN_1400302cb(*(undefined8 *)(param_1 + 0xd0));
  return;
}


