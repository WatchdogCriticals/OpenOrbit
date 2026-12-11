// FUN_14034e7f2 @ 14034e7f2 size=146

void FUN_14034e7f2(byte *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  bVar1 = *param_1;
  if (bVar1 < 3) {
    return;
  }
  if (bVar1 == 3) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    lVar3 = *(longlong *)(param_1 + 0x10);
    uVar5 = 1;
    uVar6 = 1;
  }
  else {
    if (bVar1 != 4) {
      FUN_14034e884(param_1 + 8);
      return;
    }
    lVar3 = *(longlong *)(param_1 + 0x10);
    lVar7 = *(longlong *)(param_1 + 0x18);
    if (lVar7 != 0) {
      lVar4 = lVar3;
      do {
        FUN_14034e7f2(lVar4);
        lVar4 = lVar4 + 0x20;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar5 = 8;
    uVar6 = 0x20;
  }
  FUN_1400011d8(uVar2,lVar3,uVar5,uVar6);
  return;
}


