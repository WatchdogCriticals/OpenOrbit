// FUN_1402f2946 @ 1402f2946 size=122

ulonglong FUN_1402f2946(undefined8 param_1,longlong param_2)

{
  ulonglong *lpMem;
  ulonglong uVar1;
  longlong lVar2;
  HANDLE hHeap;
  ulonglong uVar3;
  undefined8 unaff_RBX;
  
  lpMem = (ulonglong *)FUN_1402f264b();
  if (param_2 == 0) {
    uVar1 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  }
  else {
    uVar1 = FUN_140462d78(*lpMem ^ 1);
    if (param_2 == 1) {
      uVar3 = 0;
    }
    else {
      lVar2 = 1;
      uVar3 = 0;
      do {
        uVar3 = uVar3 | lpMem[lVar2];
        lVar2 = lVar2 + 1;
      } while (param_2 != lVar2);
    }
    uVar3 = FUN_140462d78(uVar3);
    uVar1 = CONCAT71((int7)((ulonglong)param_2 >> 8),(uVar3 & uVar1) == 0);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return uVar1 & 0xffffffff;
}


