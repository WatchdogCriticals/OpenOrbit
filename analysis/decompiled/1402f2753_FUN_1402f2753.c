// FUN_1402f2753 @ 1402f2753 size=158

LPVOID FUN_1402f2753(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  LPVOID lpMem;
  longlong lVar2;
  HANDLE hHeap;
  longlong lVar3;
  undefined1 local_48 [24];
  
  lVar3 = param_4;
  FUN_1402f2292(local_48);
  lpMem = (LPVOID)FUN_1402f230c(local_48);
  cVar1 = FUN_1402ee8c4(param_1,param_2,lpMem,lVar3);
  if (((cVar1 == '\0') && (lVar3 == param_4 && param_4 != 0)) &&
     (lVar2 = FUN_140462af8(lpMem,param_3,param_4), lVar2 != 0)) {
    return lpMem;
  }
  if (lVar3 != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return (LPVOID)0x0;
}


