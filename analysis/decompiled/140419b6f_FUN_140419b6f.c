// FUN_140419b6f @ 140419b6f size=103

int FUN_140419b6f(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hHeap;
  
  iVar3 = FUN_14041ee4c(param_1 + 0x18);
  if (iVar3 == 0) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar3;
}


