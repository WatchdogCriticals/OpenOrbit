// FUN_140085619 @ 140085619 size=213

void FUN_140085619(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong local_68 [7];
  
  uVar1 = *param_3;
  lVar2 = param_3[1];
  lVar3 = param_3[2];
  uVar4 = *param_4;
  uVar5 = param_4[1];
  if (lVar3 != 0) {
    lVar7 = 0;
    do {
      if ((*(longlong *)(lVar2 + 0x10 + lVar7) == 0xb) &&
         (plVar6 = *(longlong **)(lVar2 + 8 + lVar7),
         *(longlong *)((longlong)plVar6 + 3) == 0x74726174736f7475 && *plVar6 == 0x74736f7475612d2d)
         ) goto LAB_1400856a8;
      lVar7 = lVar7 + 0x18;
    } while (lVar3 * 0x18 != lVar7);
  }
  FUN_1400856ee(local_68,param_2,0);
  if (local_68[0] != -1) {
    FUN_1400827b6(local_68);
  }
LAB_1400856a8:
  FUN_1400011d8(uVar4,uVar5,1,1);
  FUN_140001290(lVar2,lVar3);
  FUN_1400011d8(uVar1,lVar2,8,0x18);
  return;
}


