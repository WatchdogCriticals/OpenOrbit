// FUN_1403c4117 @ 1403c4117 size=108

void FUN_1403c4117(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(lVar1 + 8);
    do {
      uVar2 = puVar4[-1];
      if ((LPITEMIDLIST)*puVar4 != (LPITEMIDLIST)0x0) {
        ILFree((LPITEMIDLIST)*puVar4);
      }
      FUN_1404208c3(uVar2);
      puVar4 = puVar4 + 2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0x10);
  return;
}


