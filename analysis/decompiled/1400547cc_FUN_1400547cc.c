// FUN_1400547cc @ 1400547cc size=330

void FUN_1400547cc(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong local_40;
  undefined8 *local_38;
  ulonglong local_30;
  
  uVar6 = param_2 * 0x20;
  if (0x7ffffffffffffff8 < uVar6 || param_2 >> 0x3b != 0) {
    lVar5 = 0;
    goto LAB_140054804;
  }
  if (uVar6 == 0) {
    puVar2 = (undefined8 *)&DAT_00000008;
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined8 *)FUN_140361f10(0,uVar6);
    uVar6 = param_2;
    if (puVar2 == (undefined8 *)0x0) {
      lVar5 = 8;
      goto LAB_140054804;
    }
  }
  puVar3 = puVar2;
  if (param_2 < 2) {
    local_30 = 1;
    if (param_2 != 0) goto LAB_140054876;
    local_30 = 0;
  }
  else {
    lVar5 = param_2 - 1;
    do {
      *(undefined8 *)((longlong)puVar3 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3 = puVar3 + 4;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_30 = param_2;
LAB_140054876:
    *(undefined8 *)((longlong)puVar3 + 0xc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  local_40 = uVar6;
  local_38 = puVar2;
  if ((local_30 < uVar6) && (lVar5 = FUN_140001364(&local_40,local_30,8,0x20), lVar5 != -1)) {
LAB_140054804:
    FUN_14046a627(lVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar6 = local_30;
  puVar2 = local_38;
  if (param_2 == 0) {
    uVar4 = 8;
    param_2 = 0;
  }
  else {
    uVar4 = FUN_140361f10(0,param_2 << 4);
    if (uVar4 == 0) {
      lVar5 = 8;
      goto LAB_140054804;
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar4;
  param_1[2] = 0;
  param_1[3] = (ulonglong)puVar2;
  param_1[4] = uVar6;
  return;
}


