// FUN_140246b93 @ 140246b93 size=201

void FUN_140246b93(ulonglong *param_1,undefined8 *param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = param_3 * 0x10;
  if (0x7ffffffffffffff8 < uVar5 || param_3 >> 0x3c != 0) {
    uVar4 = 0;
LAB_140246bcd:
    FUN_14046a627(uVar4,uVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar5 == 0) {
    uVar2 = 8;
    uVar5 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,uVar5);
    if (uVar2 == 0) {
      uVar4 = 8;
      goto LAB_140246bcd;
    }
    if (param_3 != 0) {
      uVar6 = 0;
      uVar7 = param_3;
      do {
        if (uVar5 == uVar6) break;
        uVar4 = param_2[1];
        uVar3 = FUN_140228ca5(*param_2);
        *(undefined8 *)(uVar2 + uVar6) = uVar3;
        *(undefined8 *)(uVar2 + 8 + uVar6) = uVar4;
        uVar6 = uVar6 + 0x10;
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 2;
      } while (uVar7 != 0);
    }
    uVar5 = param_3;
  }
  *param_1 = uVar5;
  param_1[1] = uVar2;
  param_1[2] = param_3;
  return;
}


