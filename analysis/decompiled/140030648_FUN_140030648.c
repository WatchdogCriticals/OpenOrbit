// FUN_140030648 @ 140030648 size=191

void FUN_140030648(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  
  uVar1 = param_2 * 4;
  if (0x7ffffffffffffffe < uVar1 || param_2 >> 0x3e != 0) {
    uVar5 = 0;
LAB_14003067a:
    FUN_14046a627(uVar5,uVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == 0) {
    puVar3 = (undefined4 *)0x2;
    uVar6 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_140361f10(0,uVar1);
    uVar6 = param_2;
    if (puVar3 == (undefined4 *)0x0) {
      uVar5 = 2;
      goto LAB_14003067a;
    }
  }
  puVar4 = puVar3;
  if (param_2 < 2) {
    bVar8 = param_2 == 0;
    param_2 = 1;
    if (bVar8) {
      param_2 = 0;
      goto LAB_1400306ea;
    }
  }
  else {
    lVar7 = param_2 - 1;
    do {
      *puVar4 = 0xffff;
      puVar4 = puVar4 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  *puVar4 = 0xffff;
LAB_1400306ea:
  param_1[2] = param_2;
  *param_1 = uVar6;
  param_1[1] = (ulonglong)puVar3;
  return;
}


