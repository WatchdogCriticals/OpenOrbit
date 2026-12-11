// FUN_14047972b @ 14047972b size=106

longlong * FUN_14047972b(void)

{
  LPVOID lpMem;
  longlong *lpMem_00;
  longlong *plVar1;
  HANDLE pvVar2;
  bool bVar3;
  
  lpMem_00 = (longlong *)FUN_1402ada47(3,0);
  plVar1 = (longlong *)0x0;
  LOCK();
  bVar3 = DAT_1405c99a8 == (longlong *)0x0;
  if (bVar3) {
    DAT_1405c99a8 = lpMem_00;
  }
  else {
    plVar1 = DAT_1405c99a8;
  }
  UNLOCK();
  if (!bVar3) {
    if (lpMem_00[1] != 0) {
      lpMem = *(LPVOID *)(*lpMem_00 + -8);
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,0,lpMem);
    }
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem_00);
    lpMem_00 = plVar1;
  }
  return lpMem_00;
}


