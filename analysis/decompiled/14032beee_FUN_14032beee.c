// FUN_14032beee @ 14032beee size=959

void FUN_14032beee(undefined8 param_1,char *param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 unaff_R13;
  ulonglong uVar10;
  char local_168;
  undefined4 uStack_167;
  undefined4 uStack_163;
  undefined4 uStack_15f;
  undefined3 uStack_15b;
  undefined1 uStack_158;
  undefined3 uStack_157;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138;
  undefined4 local_137;
  undefined4 uStack_133;
  undefined4 uStack_12f;
  undefined4 uStack_12b;
  char cStack_127;
  undefined6 uStack_126;
  ulonglong local_120;
  ulonglong local_118;
  longlong local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  
  FUN_140193de0(&local_118,param_1);
  lVar4 = local_110;
  uVar5 = (undefined1)local_108;
  if ((int)local_118 == 1) {
    FUN_1400246e3(local_110,local_108 & 0xff);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140554068);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_R13 >> 8),(undefined1)local_108);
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
      local_118 = 0xffffffffffffffff;
      local_110 = *(longlong *)(param_2 + 0x10);
      local_108 = *(ulonglong *)(param_2 + 0x18);
    }
    else {
      FUN_140004610(&local_118);
    }
    local_120 = local_108;
    uStack_133._3_1_ = (undefined1)local_118;
    uStack_12f = (undefined4)(local_118 >> 8);
    uStack_12b._0_3_ = (undefined3)(local_118 >> 0x28);
    uStack_12b._3_1_ = (undefined1)local_110;
    cStack_127 = (char)((ulonglong)local_110 >> 8);
    uStack_126 = (undefined6)((ulonglong)local_110 >> 0x10);
    local_138 = 0;
  }
  FUN_14030f59d(&local_118,lVar4 + 0x28);
  uVar6 = local_108;
  lVar8 = local_110;
  uVar9 = local_118;
  if ((char)local_118 == '\x02') {
    lVar8 = local_110 + -0x98;
    if (*(longlong *)(local_110 + -0x98) != -1) {
      FUN_14030a814(lVar8);
    }
    FUN_140469a10(lVar8,param_3,0x90);
  }
  else {
    local_140 = local_f8;
    local_148 = local_f0;
    if ((char)local_118 == '\x01') {
      local_118 = local_118 & 0xffffffffffffff00;
      uVar7 = 1;
    }
    else {
      if (local_110 == -1) {
        uStack_163._3_1_ = (undefined1)local_108;
        uStack_15f = (undefined4)(local_108 >> 8);
        uStack_15b = (undefined3)(local_108 >> 0x28);
        uStack_158 = (undefined1)local_100;
        uStack_157 = (undefined3)((ulonglong)local_100 >> 8);
        uStack_154 = (undefined4)((ulonglong)local_100 >> 0x20);
        local_168 = -1;
        uStack_167 = 0xffffffff;
        uStack_163 = CONCAT13(uStack_163._3_1_,0xffffff);
      }
      else {
        FUN_140004610(&local_168,local_108,local_100);
      }
      local_100 = CONCAT44(uStack_154,CONCAT31(uStack_157,uStack_158));
      local_110 = CONCAT35((undefined3)uStack_163,CONCAT41(uStack_167,local_168));
      local_108 = CONCAT35(uStack_15b,CONCAT41(uStack_15f,uStack_163._3_1_));
      uVar7 = 0;
    }
    local_118 = CONCAT71(local_118._1_7_,uVar7);
    FUN_14032ca23(lVar4 + 8);
    FUN_14032ca81(&local_f8);
    local_118 = uVar9;
    local_110 = lVar8;
    local_108 = uVar6;
    lVar8 = FUN_14032cad4(local_140,local_148,&local_118);
    if (*(longlong *)(lVar8 + -0x98) != -1) {
      FUN_14030a814(lVar8 + -0x98);
    }
    FUN_140469a10(lVar8 + -0x98,param_3,0x90);
    uVar10 = CONCAT71((int7)((ulonglong)param_3 >> 8),uVar5);
    if (*(ulonglong *)(lVar4 + 0x58) < *(ulonglong *)(lVar4 + 0x20)) {
      lVar8 = *(longlong *)(lVar4 + 0x18);
      uVar9 = 0;
      if (*(ulonglong *)(lVar4 + 8) <= lVar8 + 1U) {
        uVar9 = *(ulonglong *)(lVar4 + 8);
      }
      *(ulonglong *)(lVar4 + 0x18) = (lVar8 - uVar9) + 1;
      *(ulonglong *)(lVar4 + 0x20) = *(ulonglong *)(lVar4 + 0x20) - 1;
      cVar2 = *(char *)(*(longlong *)(lVar4 + 0x10) + lVar8 * 0x20);
      if (cVar2 != '\x02') {
        lVar8 = *(longlong *)(lVar4 + 0x10) + lVar8 * 0x20;
        uStack_167 = *(undefined4 *)(lVar8 + 1);
        uStack_163 = *(undefined4 *)(lVar8 + 5);
        uStack_15f = *(undefined4 *)(lVar8 + 9);
        uStack_154 = *(undefined4 *)(lVar8 + 0x14);
        uStack_150 = *(undefined4 *)(lVar8 + 0x18);
        uStack_14c = *(undefined4 *)(lVar8 + 0x1c);
        uStack_15b = (undefined3)*(undefined4 *)(lVar8 + 0xd);
        uStack_158 = (undefined1)*(undefined4 *)(lVar8 + 0x10);
        uStack_157 = (undefined3)((uint)*(undefined4 *)(lVar8 + 0x10) >> 8);
        local_168 = cVar2;
        FUN_140305fde(&local_118,lVar4 + 0x28);
        if (local_118 != 0xffffffffffffffff) {
          FUN_14030a782(&local_118);
        }
        if ((cVar2 == '\0') &&
           (lVar8 = CONCAT35(uStack_15b,CONCAT41(uStack_15f,uStack_163._3_1_)), lVar8 != -1)) {
          FUN_1400011d8(lVar8,CONCAT44(uStack_154,CONCAT31(uStack_157,uStack_158)),1,1);
        }
      }
    }
  }
  FUN_1400246e3(lVar4,uVar10 & 0xffffffff);
  if ((cVar1 == '\0') && (*(longlong *)(param_2 + 8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),1,1);
    return;
  }
  return;
}


