// FUN_1404028b9 @ 1404028b9 size=508

ulonglong FUN_1404028b9(ushort *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong unaff_RBP;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ushort local_60 [8];
  ushort *local_50;
  code *local_48;
  
  local_60[0] = *param_1 << 8 | *param_1 >> 8;
  local_60[1] = param_1[1] << 8 | param_1[1] >> 8;
  local_60[2] = param_1[2] << 8 | param_1[2] >> 8;
  local_60[3] = param_1[3] << 8 | param_1[3] >> 8;
  local_60[4] = param_1[4] << 8 | param_1[4] >> 8;
  local_60[5] = param_1[5] << 8 | param_1[5] >> 8;
  local_60[6] = param_1[6] << 8 | param_1[6] >> 8;
  local_60[7] = param_1[7] << 8 | param_1[7] >> 8;
  uVar4 = 0xffffffffffffffff;
  uVar7 = 0;
  lVar5 = -1;
  uVar6 = 0xffffffffffffffff;
  do {
    if (local_60[uVar7] == 0) {
      if ((longlong)uVar6 < 0) {
        uVar6 = uVar7;
      }
    }
    else {
      if ((-1 < (longlong)uVar6) && (lVar5 < (longlong)(uVar7 - uVar6))) {
        uVar4 = uVar6;
        lVar5 = uVar7 - uVar6;
      }
      uVar6 = 0xffffffffffffffff;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 8);
  lVar8 = 8 - uVar6;
  if (lVar5 < lVar8) {
    uVar7 = uVar6;
  }
  else {
    uVar7 = uVar4;
    lVar8 = lVar5;
  }
  if ((longlong)uVar6 < 0) {
    uVar7 = uVar4;
    lVar8 = lVar5;
  }
  uVar4 = 0xfffffffffffffffe;
  if (1 < lVar8) {
    uVar4 = uVar7 + lVar8;
  }
  uVar6 = 0xffffffffffffffff;
  if (1 < lVar8) {
    uVar6 = uVar7;
  }
  for (uVar9 = 0; uVar9 != uVar6; uVar9 = uVar9 + 1) {
LAB_140402a2d:
    local_50 = local_60 + uVar9;
    local_48 = FUN_14001d3b0;
    cVar2 = FUN_1400131a0(param_2,param_3,&DAT_140574e6c,&local_50);
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
    if (cVar2 != '\0') goto LAB_140402a8c;
    if (uVar9 == 7) goto LAB_140402a85;
    cVar2 = (**(code **)(param_3 + 0x18))(param_2,&DAT_140572bc5,1);
    if (cVar2 != '\0') goto LAB_140402a8c;
  }
  pcVar1 = *(code **)(param_3 + 0x18);
  cVar2 = (*pcVar1)(param_2,&DAT_140572bc5,1);
  if (cVar2 == '\0') {
    if (uVar6 == 0) {
      uVar3 = (*pcVar1)(param_2,&DAT_140572bc5,1);
      unaff_RBP = (ulonglong)uVar3;
      if (((char)uVar3 == '\0') && ((longlong)uVar4 < 8)) {
LAB_140402a24:
        uVar9 = uVar7 + lVar8;
        if (7 < uVar4) {
          FUN_14046c139(uVar4,8,&DAT_140571a90);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        goto LAB_140402a2d;
      }
    }
    else {
      if ((longlong)uVar4 < 8) goto LAB_140402a24;
LAB_140402a85:
      unaff_RBP = 0;
    }
  }
  else {
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
  }
LAB_140402a8c:
  return unaff_RBP & 0xffffffff;
}


