// FUN_140411aca @ 140411aca size=219

undefined8 FUN_140411aca(char *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (*param_1 == '\0') {
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar3 = *(ulonglong *)(param_1 + 0x18);
    uVar7 = 0;
    uVar5 = 0;
    do {
      if (uVar3 == uVar7) {
        return 0;
      }
      pbVar1 = (byte *)(lVar2 + uVar7);
      uVar7 = uVar7 + 1;
      uVar5 = (ulonglong)(*pbVar1 & 0x7f) | uVar5 << 8;
    } while ((char)*pbVar1 < '\0');
    if (param_1[0x20] == '\0') {
      if (uVar3 < uVar7) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140573150;
        goto LAB_140411b98;
      }
      *(ulonglong *)(param_1 + 0x10) = lVar2 + uVar7;
      *(ulonglong *)(param_1 + 0x18) = uVar3 - uVar7;
    }
    else {
      if (0x27 < uVar5) {
        if (uVar5 < 0x50) {
          uVar5 = uVar5 - 0x28;
        }
        else {
          uVar5 = uVar5 - 0x50;
        }
      }
      if (uVar3 < uVar7) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140573168;
LAB_140411b98:
        FUN_14046c060(uVar7,uVar3,uVar3,ppuVar6);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *(ulonglong *)(param_1 + 0x10) = lVar2 + uVar7;
      *(ulonglong *)(param_1 + 0x18) = uVar3 - uVar7;
      param_1[0x20] = '\0';
      param_1[0] = '\x01';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      *(ulonglong *)(param_1 + 8) = uVar5;
    }
  }
  return 1;
}


