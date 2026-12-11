// FUN_1402dba61 @ 1402dba61 size=97

undefined8 FUN_1402dba61(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *lpMem;
  HANDLE hHeap;
  
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  FUN_14003022b();
  FUN_1400302cb(*(undefined8 *)(param_1 + 0x60));
  lpMem = *(undefined8 **)(param_1 + 0x80);
  FUN_1400011d8(*lpMem,lpMem[1],1,1);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
  return uVar1;
}


