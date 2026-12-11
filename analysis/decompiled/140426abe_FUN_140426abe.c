// FUN_140426abe @ 140426abe size=771

void FUN_140426abe(undefined1 *param_1,char *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  undefined8 local_148;
  undefined8 uStack_140;
  longlong local_138;
  char *local_130;
  char *local_128;
  char *pcStack_120;
  undefined8 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined7 uStack_d8;
  undefined8 uStack_d1;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined7 uStack_b8;
  undefined8 uStack_b1;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 uStack_94;
  undefined2 uStack_93;
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined2 uStack_8b;
  undefined1 uStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined7 uStack_50;
  undefined8 local_49;
  
  if (*param_2 == '\x0e') {
    uVar3 = *(undefined8 *)(param_2 + 8);
    pcVar9 = *(char **)(param_2 + 0x10);
    lVar10 = *(longlong *)(param_2 + 0x18);
    if (lVar10 == 0) {
      lVar7 = 8;
      local_148 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar10 * 0x18);
      local_148 = lVar10;
      if (lVar7 == 0) {
        FUN_14046a627(8,lVar10 * 0x18);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
    }
    lVar8 = lVar10 * 0x20;
    local_130 = pcVar9 + lVar8;
    local_138 = 0;
    uStack_140 = lVar7;
    local_128 = pcVar9;
    local_118 = uVar3;
    local_110 = local_130;
    if (lVar10 == 0) {
      pcStack_120 = pcVar9;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_138;
      *(longlong *)(param_1 + 8) = local_148;
      *(longlong *)(param_1 + 0x10) = uStack_140;
      *param_1 = 0xff;
      return;
    }
    lVar10 = 0;
    do {
      lVar6 = local_138;
      cVar2 = *pcVar9;
      if (cVar2 == -1) {
        pcStack_120 = pcVar9 + 0x20;
        goto LAB_140426c6a;
      }
      if (cVar2 != '\x02') {
        uVar5 = *(undefined4 *)(pcVar9 + 5);
        uStack_88 = *(undefined4 *)(pcVar9 + 0x10);
        uStack_84 = *(undefined4 *)(pcVar9 + 0x14);
        uStack_80 = *(undefined4 *)(pcVar9 + 0x18);
        uStack_7c = *(undefined4 *)(pcVar9 + 0x1c);
        local_98 = CONCAT31((int3)*(undefined4 *)(pcVar9 + 1),cVar2);
        uStack_94 = (undefined1)((uint)*(undefined4 *)(pcVar9 + 1) >> 0x18);
        uStack_93 = (undefined2)uVar5;
        uStack_91 = (undefined1)((uint)uVar5 >> 0x10);
        uStack_90._1_3_ = (undefined3)*(undefined4 *)(pcVar9 + 9);
        uStack_90 = CONCAT31(uStack_90._1_3_,(char)((uint)uVar5 >> 0x18));
        uStack_8c = (undefined1)((uint)*(undefined4 *)(pcVar9 + 9) >> 0x18);
        uStack_8b = (undefined2)*(undefined4 *)(pcVar9 + 0xd);
        uStack_89 = (undefined1)((uint)*(undefined4 *)(pcVar9 + 0xd) >> 0x10);
        local_60 = &local_a0;
        uStack_58 = 0x40420bda;
        uStack_54 = 1;
        local_a0 = &local_98;
        FUN_140004220(local_78,&DAT_1405754a5,&local_60);
        local_49 = local_68;
        local_60._7_1_ = local_78[0];
        uStack_58 = local_78._1_4_;
        uStack_54._0_3_ = local_78._5_3_;
        uStack_54._3_1_ = local_78[8];
        uStack_50 = local_78._9_7_;
        local_e8 = (undefined4)local_60;
        uStack_e4 = local_60._4_4_;
        uStack_e0 = uStack_58;
        uStack_dc = CONCAT13(uStack_54._3_1_,(undefined3)uStack_54);
        uStack_d8 = uStack_50;
        uStack_d1 = local_68;
        FUN_140421266(&local_98);
        local_c8 = CONCAT44(uStack_e4,local_e8);
        uStack_c0 = uStack_e0;
        uStack_bc = uStack_dc;
        uStack_b8 = uStack_d8;
        uStack_b1 = uStack_d1;
        *(ulonglong *)(param_1 + 0x10) = CONCAT71(uStack_d8,uStack_dc._3_1_);
        *(undefined8 *)(param_1 + 0x18) = uStack_d1;
        *(undefined4 *)(param_1 + 1) = local_e8;
        *(undefined4 *)(param_1 + 5) = uStack_e4;
        *(undefined4 *)(param_1 + 9) = uStack_e0;
        *(undefined4 *)(param_1 + 0xd) = uStack_dc;
        *param_1 = 4;
        pcStack_120 = pcVar9 + 0x20;
        FUN_1404214c2();
        FUN_14030c7ac(lVar7,lVar6);
        FUN_1400011d8(local_148,lVar7,8,0x18);
        return;
      }
      local_108 = *(undefined4 *)(pcVar9 + 8);
      uStack_104 = *(undefined4 *)(pcVar9 + 0xc);
      uStack_100 = *(undefined4 *)(pcVar9 + 0x10);
      uStack_fc = *(undefined4 *)(pcVar9 + 0x14);
      local_f8 = *(undefined8 *)(pcVar9 + 0x18);
      if (local_138 == local_148) {
        FUN_140300f0c(&local_148);
        lVar7 = uStack_140;
      }
      *(undefined8 *)(lVar7 + 0x10 + lVar10) = local_f8;
      puVar1 = (undefined4 *)(lVar7 + lVar10);
      *puVar1 = local_108;
      puVar1[1] = uStack_104;
      puVar1[2] = uStack_100;
      puVar1[3] = uStack_fc;
      local_138 = lVar6 + 1;
      lVar10 = lVar10 + 0x18;
      lVar8 = lVar8 + -0x20;
      pcVar9 = pcVar9 + 0x20;
    } while (lVar8 != 0);
    pcStack_120 = local_130;
LAB_140426c6a:
    cVar2 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_138;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_148;
    *(undefined4 *)(param_1 + 0xc) = local_148._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_140;
    *(undefined4 *)(param_1 + 0x14) = uStack_140._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_98 = SUB84(param_2,0);
    uStack_94 = (undefined1)((ulonglong)param_2 >> 0x20);
    uStack_93 = (undefined2)((ulonglong)param_2 >> 0x28);
    uStack_91 = (undefined1)((ulonglong)param_2 >> 0x38);
    uStack_90 = 0x400c009f;
    uStack_8c = 1;
    uStack_8b = 0;
    uStack_89 = 0;
    FUN_140004220(&local_128,&DAT_140575528,&local_98);
    uStack_91 = SUB81(local_128,0);
    uStack_90 = (undefined4)((ulonglong)local_128 >> 8);
    uStack_8c = (undefined1)((ulonglong)local_128 >> 0x28);
    uStack_8b = (undefined2)((ulonglong)local_128 >> 0x30);
    uStack_89 = SUB81(pcStack_120,0);
    uStack_88 = (undefined4)((ulonglong)pcStack_120 >> 8);
    uStack_84._0_3_ = (undefined3)((ulonglong)pcStack_120 >> 0x28);
    uStack_84._3_1_ = (undefined1)local_118;
    uStack_80 = (undefined4)((ulonglong)local_118 >> 8);
    uStack_7c._0_3_ = (undefined3)((ulonglong)local_118 >> 0x28);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_98;
    *(uint *)(param_1 + 5) = CONCAT13(uStack_91,CONCAT21(uStack_93,uStack_94));
    *(undefined4 *)(param_1 + 9) = uStack_90;
    *(uint *)(param_1 + 0xd) = CONCAT13(uStack_89,(int3)((ulonglong)local_128 >> 0x28));
    *(char **)(param_1 + 0x10) = pcStack_120;
    *(undefined8 *)(param_1 + 0x18) = local_118;
    cVar2 = *param_2;
  }
  if (cVar2 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


