// FUN_14032c4dc @ 14032c4dc size=1175

void FUN_14032c4dc(undefined8 param_1,char *param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 unaff_R13;
  ulonglong uVar15;
  char local_160;
  undefined4 uStack_15f;
  undefined4 uStack_15b;
  undefined4 uStack_157;
  undefined3 uStack_153;
  undefined1 uStack_150;
  undefined3 uStack_14f;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined1 local_138;
  undefined4 local_137;
  undefined4 uStack_133;
  undefined4 uStack_12f;
  undefined4 uStack_12b;
  char cStack_127;
  undefined6 uStack_126;
  ulonglong local_120;
  ulonglong local_118 [2];
  ulonglong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  
  FUN_140193de0(local_118,param_1);
  uVar5 = local_118[1];
  uVar6 = (undefined1)local_108;
  if ((int)local_118[0] == 1) {
    FUN_1400246e3(local_118[1],local_108 & 0xff);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140554098);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar15 = CONCAT71((int7)((ulonglong)unaff_R13 >> 8),(undefined1)local_108);
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    cStack_127 = param_2[0x11];
    local_137 = *(undefined4 *)(param_2 + 1);
    uStack_133 = *(undefined4 *)(param_2 + 5);
    uStack_12f = *(undefined4 *)(param_2 + 9);
    uStack_12b = *(undefined4 *)(param_2 + 0xd);
    local_138 = 1;
  }
  else {
    if (*(longlong *)(param_2 + 8) == -1) {
      local_118[0] = 0xffffffffffffffff;
      local_118[1] = *(longlong *)(param_2 + 0x10);
      local_108 = *(ulonglong *)(param_2 + 0x18);
    }
    else {
      FUN_140004610(local_118);
    }
    local_120 = local_108;
    uStack_133._3_1_ = (undefined1)local_118[0];
    uStack_12f = (undefined4)(local_118[0] >> 8);
    uStack_12b._0_3_ = (undefined3)(local_118[0] >> 0x28);
    uStack_12b._3_1_ = (undefined1)local_118[1];
    cStack_127 = (char)(local_118[1] >> 8);
    uStack_126 = (undefined6)(local_118[1] >> 0x10);
    local_138 = 0;
  }
  FUN_14030f59d(local_118,uVar5 + 0x28);
  uVar7 = local_108;
  uVar13 = local_118[1];
  uVar14 = local_118[0];
  if ((char)local_118[0] == '\x02') {
    lVar9 = local_118[1] + -0xb8;
    uVar14 = *(ulonglong *)(local_118[1] + -0xa0);
    if (uVar14 == *(ulonglong *)(local_118[1] + -0xb8)) {
      if (uVar14 == 0) {
        local_118[0] = 0xffffffffffffffff;
      }
      else {
        lVar3 = *(longlong *)(local_118[1] + -0xa8);
        uVar13 = 0;
        if (uVar14 <= lVar3 + 1U) {
          uVar13 = uVar14;
        }
        *(ulonglong *)(local_118[1] + -0xa8) = (lVar3 - uVar13) + 1;
        *(ulonglong *)(local_118[1] + -0xa0) = uVar14 - 1;
        puVar11 = (ulonglong *)(lVar3 * 0x80 + *(longlong *)(local_118[1] + -0xb0));
        puVar12 = local_118;
        for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      FUN_14032cb9f(local_118);
    }
    FUN_14032cbd6(lVar9,param_3);
  }
  else {
    local_140 = local_f8;
    if ((char)local_118[0] == '\x01') {
      local_118[0] = local_118[0] & 0xffffffffffffff00;
      uVar8 = 1;
    }
    else {
      if (local_118[1] == -1) {
        uStack_15b._3_1_ = (undefined1)local_108;
        uStack_157 = (undefined4)(local_108 >> 8);
        uStack_153 = (undefined3)(local_108 >> 0x28);
        uStack_150 = (undefined1)local_100;
        uStack_14f = (undefined3)((ulonglong)local_100 >> 8);
        uStack_14c = (undefined4)((ulonglong)local_100 >> 0x20);
        local_160 = -1;
        uStack_15f = 0xffffffff;
        uStack_15b = CONCAT13(uStack_15b._3_1_,0xffffff);
      }
      else {
        FUN_140004610(&local_160,local_108,local_100);
      }
      local_100 = CONCAT44(uStack_14c,CONCAT31(uStack_14f,uStack_150));
      local_118[1] = CONCAT35((undefined3)uStack_15b,CONCAT41(uStack_15f,local_160));
      local_108 = CONCAT35(uStack_153,CONCAT41(uStack_157,uStack_15b._3_1_));
      uVar8 = 0;
    }
    local_118[0] = CONCAT71(local_118[0]._1_7_,uVar8);
    FUN_14032ca23(uVar5 + 8);
    FUN_14032ca81(&local_f8);
    local_118[0] = uVar14;
    local_118[1] = uVar13;
    local_108 = uVar7;
    lVar9 = FUN_14032cad4(local_140,local_f0);
    uVar14 = *(ulonglong *)(lVar9 + -0xa0);
    uVar15 = CONCAT71((int7)(uVar7 >> 8),uVar6);
    if (uVar14 == *(ulonglong *)(lVar9 + -0xb8)) {
      if (uVar14 == 0) {
        local_118[0] = 0xffffffffffffffff;
      }
      else {
        lVar3 = *(longlong *)(lVar9 + -0xa8);
        uVar13 = 0;
        if (uVar14 <= lVar3 + 1U) {
          uVar13 = uVar14;
        }
        *(ulonglong *)(lVar9 + -0xa8) = (lVar3 - uVar13) + 1;
        *(ulonglong *)(lVar9 + -0xa0) = uVar14 - 1;
        puVar11 = (ulonglong *)(lVar3 * 0x80 + *(longlong *)(lVar9 + -0xb0));
        puVar12 = local_118;
        for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      FUN_14032cb9f(local_118);
    }
    FUN_14032cbd6(lVar9 + -0xb8,param_3);
    if (*(ulonglong *)(uVar5 + 0x58) < *(ulonglong *)(uVar5 + 0x20)) {
      lVar9 = *(longlong *)(uVar5 + 0x18);
      uVar14 = 0;
      if (*(ulonglong *)(uVar5 + 8) <= lVar9 + 1U) {
        uVar14 = *(ulonglong *)(uVar5 + 8);
      }
      *(ulonglong *)(uVar5 + 0x18) = (lVar9 - uVar14) + 1;
      *(ulonglong *)(uVar5 + 0x20) = *(ulonglong *)(uVar5 + 0x20) - 1;
      cVar2 = *(char *)(*(longlong *)(uVar5 + 0x10) + lVar9 * 0x20);
      if (cVar2 != '\x02') {
        lVar9 = *(longlong *)(uVar5 + 0x10) + lVar9 * 0x20;
        uStack_15f = *(undefined4 *)(lVar9 + 1);
        uStack_15b = *(undefined4 *)(lVar9 + 5);
        uStack_157 = *(undefined4 *)(lVar9 + 9);
        uStack_14c = *(undefined4 *)(lVar9 + 0x14);
        uStack_148 = *(undefined4 *)(lVar9 + 0x18);
        uStack_144 = *(undefined4 *)(lVar9 + 0x1c);
        uStack_153 = (undefined3)*(undefined4 *)(lVar9 + 0xd);
        uStack_150 = (undefined1)*(undefined4 *)(lVar9 + 0x10);
        uStack_14f = (undefined3)((uint)*(undefined4 *)(lVar9 + 0x10) >> 8);
        local_160 = cVar2;
        FUN_140305fde(local_118,uVar5 + 0x28);
        if (local_118[0] != 0xffffffffffffffff) {
          FUN_14030a782(local_118);
        }
        if (cVar2 == '\0') {
          lVar9 = CONCAT35(uStack_153,CONCAT41(uStack_157,uStack_15b._3_1_));
          if (lVar9 != -1) {
            FUN_1400011d8(lVar9,CONCAT44(uStack_14c,CONCAT31(uStack_14f,uStack_150)),1,1);
          }
        }
      }
    }
  }
  FUN_1400246e3(uVar5,uVar15 & 0xffffffff);
  if ((cVar1 == '\0') && (*(longlong *)(param_2 + 8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),1,1);
    return;
  }
  return;
}


