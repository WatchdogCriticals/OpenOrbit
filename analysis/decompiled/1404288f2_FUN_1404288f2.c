// FUN_1404288f2 @ 1404288f2 size=221

void FUN_1404288f2(ulonglong *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  pbVar1 = (byte *)param_2[1];
  pbVar2 = (byte *)param_2[3];
  uVar8 = (longlong)pbVar2 - (longlong)pbVar1;
  uVar7 = uVar8 * 4;
  if (0x7ffffffffffffffc < uVar7 || uVar8 >> 0x3e != 0) {
    uVar5 = 0;
LAB_140428938:
    FUN_14046a627(uVar5,uVar7);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar7 == 0) {
    uVar4 = 4;
    uVar8 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,uVar7);
    if (uVar4 == 0) {
      uVar5 = 4;
      goto LAB_140428938;
    }
  }
  uVar7 = 0;
  for (pbVar6 = pbVar1; pbVar6 != pbVar2; pbVar6 = pbVar6 + 1) {
    pbVar6 = pbVar1 + uVar7;
    *(uint *)(uVar4 + uVar7 * 4) = (uint)*pbVar6;
    uVar7 = uVar7 + 1;
  }
  FUN_1400011d8(param_2[2],*param_2,1,1,uVar8,uVar4,0);
  param_1[2] = uVar7;
  *param_1 = uVar8;
  param_1[1] = uVar4;
  return;
}


