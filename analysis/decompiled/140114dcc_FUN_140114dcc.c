// FUN_140114dcc @ 140114dcc size=718

void FUN_140114dcc(ulonglong *param_1,char *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 unaff_R12B;
  longlong lVar9;
  ulonglong unaff_R14;
  ulonglong uVar10;
  undefined1 local_d9;
  char local_d8;
  undefined1 local_d7;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong *local_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (*param_2 == '\x04') {
    pcVar8 = *(char **)(param_2 + 0x10);
    uVar6 = *(ulonglong *)(param_2 + 0x18);
    uVar10 = 0x100000;
    if (uVar6 < 0x100000) {
      uVar10 = uVar6;
    }
    local_c0 = param_1;
    if (uVar6 == 0) {
      uVar3 = 1;
      uVar10 = 0;
    }
    else {
      uVar3 = FUN_140361f10(0,uVar10);
      if (uVar3 == 0) {
        FUN_14046a627(1,uVar10);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    local_a8 = 0;
    lVar9 = uVar6 << 5;
    local_b8 = uVar10;
    uStack_b0 = uVar3;
    while( true ) {
      uVar6 = local_a8;
      if (lVar9 == 0) break;
      if (*pcVar8 == '\x03') {
        local_88 = *(ulonglong *)(pcVar8 + 0x10);
        uStack_80 = *(undefined8 *)(pcVar8 + 0x18);
        local_78 = 0;
        FUN_14011509a(&local_d8,&local_88);
      }
      else if (*pcVar8 == '\x05') {
        local_78 = *(longlong *)(pcVar8 + 8);
        uVar7 = 0;
        if (local_78 != 0) {
          uVar7 = *(undefined8 *)(pcVar8 + 0x18);
        }
        local_70 = *(undefined8 *)(pcVar8 + 0x10);
        local_88 = (ulonglong)(local_78 != 0);
        uStack_80 = 0;
        local_60 = 0;
        local_c8 = uVar3;
        local_68 = local_88;
        local_58 = local_78;
        local_50 = local_70;
        local_48 = uVar7;
        lVar4 = FUN_14035068d(&local_88);
        if ((lVar4 == 0) || (lVar5 = FUN_14035068d(&local_88), lVar5 != 0)) {
          local_a0 = CONCAT31(local_a0._1_3_,0xb);
          local_d0 = FUN_14047ddfa(&local_a0,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
          local_d8 = '\x01';
          uVar3 = local_c8;
        }
        else {
          local_a0 = *(undefined4 *)(lVar4 + 8);
          uStack_9c = *(undefined4 *)(lVar4 + 0xc);
          uStack_98 = *(undefined4 *)(lVar4 + 0x10);
          uStack_94 = *(undefined4 *)(lVar4 + 0x14);
          local_90 = uVar7;
          FUN_14011509a(&local_d8,&local_a0);
          uVar3 = local_c8;
        }
      }
      else {
        FUN_14047d421(&local_88,pcVar8);
        local_d0 = FUN_14047d48c(&local_88,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
        local_d8 = '\x01';
      }
      uVar2 = local_d7;
      if (local_d8 != '\0') {
        uVar2 = unaff_R12B;
        unaff_R14 = local_d0;
      }
      unaff_R12B = uVar2;
      if (local_d8 == '\x01') {
        local_c0[1] = unaff_R14;
        *local_c0 = 0xffffffffffffffff;
        FUN_1400011d8(local_b8,uStack_b0,1,1);
        return;
      }
      if (uVar6 == local_b8) {
        FUN_140324e16(&local_b8);
        uVar3 = uStack_b0;
      }
      *(undefined1 *)(uVar3 + uVar6) = unaff_R12B;
      local_a8 = uVar6 + 1;
      pcVar8 = pcVar8 + 0x20;
      lVar9 = lVar9 + -0x20;
    }
    local_c0[2] = local_a8;
    *local_c0 = local_b8;
    local_c0[1] = uStack_b0;
  }
  else {
    uVar6 = FUN_14047d3ed(param_2,&local_d9,&DAT_1404f0e78);
    param_1[1] = uVar6;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


