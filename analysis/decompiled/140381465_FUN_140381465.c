// FUN_140381465 @ 140381465 size=359

void FUN_140381465(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_48;
  longlong lStack_40;
  
  uVar6 = param_2 * 0x18;
  if (param_2 == 0) {
    lVar3 = 4;
    lVar7 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,uVar6);
    if (lVar3 == 0) {
      uVar5 = 4;
      goto LAB_1403815c5;
    }
    lVar7 = param_2;
  }
  iVar2 = CallNtPowerInformation(0xb,0,0,lVar3,(int)param_2 * 0x18);
  if (iVar2 < 0) {
    FUN_14037d5b3(param_1,param_2);
    FUN_1400011d8(lVar7,lVar3,4,0x18);
    return;
  }
  if (param_2 == 0) {
    lVar8 = 0;
    local_48 = 0;
    lStack_40 = 8;
  }
  else {
    local_48 = (uVar6 >> 3) * -0x5555555555555555;
    uVar4 = (uVar6 >> 3) * 0x5555555555555558;
    lStack_40 = FUN_140361f10(0,uVar4);
    if (lStack_40 == 0) {
      uVar5 = 8;
      uVar6 = uVar4;
LAB_1403815c5:
      FUN_14046a627(uVar5,uVar6);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar8 = 0;
    uVar4 = 0;
    do {
      *(ulonglong *)(lStack_40 + lVar8 * 8) = (ulonglong)*(uint *)(lVar3 + 8 + uVar4);
      lVar8 = lVar8 + 1;
      uVar4 = uVar4 + 0x18;
    } while (uVar6 != uVar4);
  }
  FUN_1400011d8(lVar7,lVar3,4,0x18);
  param_1[2] = lVar8;
  *param_1 = local_48;
  param_1[1] = lStack_40;
  return;
}


