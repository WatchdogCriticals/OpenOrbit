// FUN_1403d97fc @ 1403d97fc size=180

void FUN_1403d97fc(undefined8 *param_1)

{
  longlong lVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    lVar4 = param_1[3];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,(LPVOID)(lVar4 - (lVar1 * 8 + 0x17U & 0xfffffffffffffff0)));
  }
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    lVar3 = lVar1 + 0x18;
    do {
      if (*(longlong *)(lVar3 + -0x10) != 0) {
        lpMem = *(LPVOID *)(lVar3 + -0x18);
        pvVar2 = GetProcessHeap();
        HeapFree(pvVar2,0,lpMem);
      }
      FUN_1403c60ad(lVar3);
      lVar3 = lVar3 + 0xa0;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0xa0);
  return;
}


