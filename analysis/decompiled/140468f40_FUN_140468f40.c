// FUN_140468f40 @ 140468f40 size=136

undefined8 FUN_140468f40(int *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < *param_1) {
    lVar4 = 0;
    do {
      iVar1 = param_1[1];
      lVar2 = FUN_14046577c();
      if (*(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1) == 0) {
        lVar2 = 0;
      }
      else {
        iVar1 = param_1[1];
        lVar2 = FUN_14046577c();
        iVar1 = *(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1);
        lVar2 = FUN_14046577c();
        lVar2 = lVar2 + iVar1;
      }
      iVar1 = FUN_140465c64(lVar2 + 8,0x1405c9850);
      if (iVar1 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (iVar3 < *param_1);
  }
  return 0;
}


