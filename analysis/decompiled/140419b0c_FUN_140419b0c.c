// FUN_140419b0c @ 140419b0c size=99

int FUN_140419b0c(LPVOID param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hHeap;
  
  iVar3 = FUN_14041ee4c((longlong)param_1 + 0x20);
  if (iVar3 == 0) {
    uVar1 = *(undefined8 *)((longlong)param_1 + 0x10);
    puVar2 = *(undefined8 **)((longlong)param_1 + 0x18);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar3;
}


