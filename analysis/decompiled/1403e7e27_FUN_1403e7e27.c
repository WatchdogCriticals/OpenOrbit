// FUN_1403e7e27 @ 1403e7e27 size=374

void FUN_1403e7e27(int *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  plVar1 = (longlong *)(param_1 + 2);
  if (*param_1 == 1) {
    lVar6 = param_2[2];
    if (lVar6 < 0) {
      uVar8 = 0;
LAB_1403e7e51:
      FUN_14046a627(uVar8,lVar6);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar8 = param_2[1];
    if (lVar6 == 0) {
      lVar7 = 1;
      lVar9 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar6);
      if (lVar7 == 0) {
        uVar8 = 1;
        goto LAB_1403e7e51;
      }
      FUN_140469a10(lVar7,uVar8,lVar6);
      lVar9 = lVar6;
    }
    lVar3 = *(longlong *)(param_1 + 6);
    if (lVar3 == *(longlong *)(param_1 + 2)) {
      FUN_14000125a(plVar1);
    }
    lVar4 = *(longlong *)(param_1 + 4);
    *(longlong *)(lVar4 + lVar3 * 0x18) = lVar9;
    *(longlong *)(lVar4 + 8 + lVar3 * 0x18) = lVar7;
    *(longlong *)(lVar4 + 0x10 + lVar3 * 0x18) = lVar6;
    *(longlong *)(param_1 + 6) = lVar3 + 1;
    goto LAB_1403e7f1a;
  }
  lVar6 = *(longlong *)(param_1 + 2);
  lVar9 = *(longlong *)(param_1 + 6);
  if (lVar6 == lVar9) {
    FUN_14046c962(plVar1,lVar9,1,1,1);
    lVar6 = *plVar1;
  }
  lVar7 = *(longlong *)(param_1 + 4);
  *(undefined1 *)(lVar7 + lVar9) = 0x20;
  lVar9 = lVar9 + 1;
  *(longlong *)(param_1 + 6) = lVar9;
  uVar8 = param_2[1];
  uVar2 = param_2[2];
  if ((ulonglong)(lVar6 - lVar9) < uVar2) {
    FUN_14046c962(plVar1,lVar9,uVar2,1,1);
    lVar7 = *(longlong *)(param_1 + 4);
    lVar9 = *(longlong *)(param_1 + 6);
LAB_1403e7e95:
    FUN_140469a10(lVar7 + lVar9,uVar8,uVar2);
  }
  else if (uVar2 != 0) goto LAB_1403e7e95;
  *(ulonglong *)(param_1 + 6) = lVar9 + uVar2;
LAB_1403e7f1a:
  FUN_1400011d8(*param_2,uVar8,1,1);
  return;
}


