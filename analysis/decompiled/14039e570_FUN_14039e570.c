// FUN_14039e570 @ 14039e570 size=189

void FUN_14039e570(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  if (*param_2 == -1) {
    lVar1 = param_2[3];
    if (lVar1 < 0) {
      uVar6 = 0;
LAB_14039e5a9:
      FUN_14046a627(uVar6,lVar1);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar2 = param_2[1];
    lVar3 = param_2[2];
    if (lVar1 == 0) {
      lVar5 = 1;
      lVar7 = 0;
    }
    else {
      lVar5 = FUN_140361f10(0,lVar1);
      if (lVar5 == 0) {
        uVar6 = 1;
        goto LAB_14039e5a9;
      }
      FUN_140469a10(lVar5,lVar3,lVar1);
      lVar7 = lVar1;
    }
    FUN_1400011d8(lVar2,lVar3,1,1);
    param_1[1] = lVar7;
    param_1[2] = lVar5;
    param_1[3] = lVar1;
    *param_1 = -1;
  }
  else {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    lVar3 = param_2[2];
    lVar7 = param_2[3];
    lVar5 = param_2[5];
    param_1[4] = param_2[4];
    param_1[5] = lVar5;
    param_1[2] = lVar3;
    param_1[3] = lVar7;
    *param_1 = lVar1;
    param_1[1] = lVar2;
  }
  return;
}


