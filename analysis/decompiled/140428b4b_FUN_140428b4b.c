// FUN_140428b4b @ 140428b4b size=225

void FUN_140428b4b(ulonglong *param_1,undefined8 *param_2)

{
  ushort *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ushort *puVar7;
  
  puVar7 = (ushort *)param_2[1];
  puVar1 = (ushort *)param_2[3];
  uVar6 = (longlong)puVar1 - (longlong)puVar7;
  uVar5 = uVar6 * 2;
  if (0x7ffffffffffffffc < uVar5 || 0x7ffffffffffffffe < uVar6) {
    uVar4 = 0;
LAB_140428b93:
    FUN_14046a627(uVar4,uVar5);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar5 == 0) {
    uVar3 = 4;
    uVar6 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,uVar5);
    if (uVar3 == 0) {
      uVar4 = 4;
      goto LAB_140428b93;
    }
    uVar6 = uVar6 >> 1;
  }
  uVar5 = 0;
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    *(uint *)(uVar3 + uVar5 * 4) = (uint)*puVar7;
    uVar5 = uVar5 + 1;
  }
  FUN_1400011d8(param_2[2],*param_2,2,2,uVar6,uVar3,0);
  param_1[2] = uVar5;
  *param_1 = uVar6;
  param_1[1] = uVar3;
  return;
}


