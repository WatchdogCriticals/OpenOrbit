// FUN_140472d85 @ 140472d85 size=85

LPVOID FUN_140472d85(LPVOID param_1,longlong param_2)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  HANDLE hHeap;
  undefined8 uVar3;
  
  if (*(longlong *)((longlong)param_1 + 0x18) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar1 = FUN_14034e699(*(undefined8 *)(param_2 + 0x18),uVar3,*(undefined8 *)(param_2 + 0x28));
    pvVar2 = (LPVOID)FUN_14047d22a(param_1,uVar1,uVar3);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  else {
    pvVar2 = param_1;
  }
  return pvVar2;
}


