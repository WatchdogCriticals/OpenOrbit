// FUN_140428463 @ 140428463 size=214

void FUN_140428463(longlong *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  
  pcVar1 = (char *)param_2[1];
  pcVar2 = (char *)param_2[3];
  lVar9 = (longlong)pcVar2 - (longlong)pcVar1;
  uVar4 = lVar9 * 2;
  if (0x7ffffffffffffffe < uVar4 || lVar9 < 0) {
    uVar6 = 0;
LAB_1404284a1:
    FUN_14046a627(uVar6,uVar4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar4 == 0) {
    lVar5 = 2;
    lVar9 = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,uVar4);
    if (lVar5 == 0) {
      uVar6 = 2;
      goto LAB_1404284a1;
    }
  }
  lVar8 = 0;
  for (pcVar7 = pcVar1; pcVar7 != pcVar2; pcVar7 = pcVar7 + 1) {
    pcVar7 = pcVar1 + lVar8;
    *(short *)(lVar5 + lVar8 * 2) = (short)*pcVar7;
    lVar8 = lVar8 + 1;
  }
  FUN_1400011d8(param_2[2],*param_2,1,1,lVar9,lVar5,0);
  param_1[2] = lVar8;
  *param_1 = lVar9;
  param_1[1] = lVar5;
  return;
}


