// FUN_1400113c5 @ 1400113c5 size=217

void FUN_1400113c5(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  
  lVar1 = *param_2;
  lVar2 = param_2[2];
  if (lVar2 == lVar1) {
    uVar5 = FUN_14034f6f0();
    if (param_2 == (longlong *)0x0) {
      param_1[1] = 1;
      param_1[2] = 0;
      param_1[3] = 0;
      ppuVar6 = &PTR_LAB_1404b2920;
    }
    else if ((uVar5 & 1) == 0) {
      param_1[1] = uVar5;
      param_1[2] = param_2;
      param_1[3] = uVar5 + 1;
      ppuVar6 = &PTR_FUN_1404bfa60;
    }
    else {
      param_1[1] = uVar5;
      param_1[2] = param_2;
      param_1[3] = uVar5;
      ppuVar6 = &PTR_FUN_1404bfa88;
    }
  }
  else {
    plVar7 = (longlong *)FUN_140361f10(0,0x18);
    if (plVar7 == (longlong *)0x0) {
      FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar3 = param_2[1];
    *plVar7 = lVar3;
    plVar7[1] = lVar1;
    plVar7[2] = 1;
    param_1[1] = lVar3;
    param_1[2] = lVar2;
    param_1[3] = plVar7;
    ppuVar6 = &PTR_FUN_1404b2a10;
  }
  *param_1 = ppuVar6;
  return;
}


