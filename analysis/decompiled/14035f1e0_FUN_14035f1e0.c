// FUN_14035f1e0 @ 14035f1e0 size=1144

undefined8 FUN_14035f1e0(char *param_1,ulonglong param_2,char *param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  char cVar12;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  char local_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  char *local_1a8;
  ulonglong local_1a0;
  undefined2 local_170;
  undefined1 local_16e;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined7 uStack_148;
  char *local_138;
  ulonglong local_130;
  byte local_128;
  undefined4 local_127;
  undefined4 uStack_123;
  undefined4 uStack_11f;
  undefined4 uStack_11b;
  undefined4 local_117;
  undefined4 uStack_113;
  undefined4 uStack_10f;
  undefined4 uStack_10b;
  undefined7 uStack_107;
  char local_100;
  undefined1 local_ff;
  char local_fe;
  undefined4 local_fd;
  undefined1 local_f9;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined7 uStack_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined2 uStack_ab;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined4 uStack_a7;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  undefined1 uStack_a0;
  undefined4 uStack_9f;
  undefined4 uStack_9b;
  undefined7 uStack_97;
  char local_90;
  undefined1 uStack_8f;
  char cStack_8e;
  undefined4 uStack_8d;
  undefined1 uStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  
  FUN_14035f660(&local_c8,param_1,param_2);
  bVar4 = (byte)local_c8;
  uVar7 = param_2;
  pcVar10 = param_1;
  if ((byte)local_c8 < 6) {
    lVar2 = CONCAT44(uStack_b4,uStack_b8);
    lVar3 = CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT41(uStack_a7,uStack_a8)));
    switch((byte)local_c8) {
    default:
      uVar9 = lVar2 + 4;
      break;
    case 1:
      lVar11 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar11 = 0;
      }
      uVar9 = lVar2 + lVar11 + 8;
      break;
    case 2:
      uVar9 = 6;
      break;
    case 4:
      lVar11 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar11 = 0;
      }
      uVar9 = lVar2 + lVar11 + 2;
      break;
    case 5:
      uVar9 = 2;
    }
    uVar7 = param_2 - uVar9;
    if (param_2 < uVar9) {
      FUN_14046c060(uVar9,param_2,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar10 = param_1 + uVar9;
  }
  if (uVar7 == 0) {
    cVar12 = false;
  }
  else {
    cVar12 = *pcVar10 == '/' || *pcVar10 == '\\';
  }
  uStack_d8 = (undefined7)
              (CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT41(uStack_a7,uStack_a8))) >> 8);
  local_f8 = CONCAT13((undefined1)uStack_c4,local_c8._1_3_);
  uStack_f4 = CONCAT13((undefined1)uStack_c0,uStack_c4._1_3_);
  uStack_f0 = CONCAT13((undefined1)uStack_bc,uStack_c0._1_3_);
  uStack_ec = CONCAT13((undefined1)uStack_b8,uStack_bc._1_3_);
  local_e8 = CONCAT13((undefined1)uStack_b4,uStack_b8._1_3_);
  uStack_e4 = CONCAT13((undefined1)uStack_b0,uStack_b4._1_3_);
  uStack_e0 = CONCAT13(uStack_ac,uStack_b0._1_3_);
  uStack_dc = CONCAT13(uStack_a8,CONCAT12(uStack_a9,uStack_ab));
  FUN_14035f660(&local_c8,param_3,param_4);
  uVar7 = param_4;
  pcVar10 = param_3;
  if ((byte)local_c8 < 6) {
    lVar2 = CONCAT44(uStack_b4,uStack_b8);
    lVar3 = CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT41(uStack_a7,uStack_a8)));
    switch((byte)local_c8) {
    default:
      uVar9 = lVar2 + 4;
      break;
    case 1:
      lVar11 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar11 = 0;
      }
      uVar9 = lVar2 + lVar11 + 8;
      break;
    case 2:
      uVar9 = 6;
      break;
    case 4:
      lVar11 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar11 = 0;
      }
      uVar9 = lVar2 + lVar11 + 2;
      break;
    case 5:
      uVar9 = 2;
    }
    uVar7 = param_4 - uVar9;
    if (param_4 < uVar9) {
      FUN_14046c060(uVar9,param_4,param_4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar10 = param_3 + uVar9;
  }
  if (uVar7 == 0) {
    local_16e = false;
  }
  else {
    local_16e = *pcVar10 == '/' || *pcVar10 == '\\';
  }
  local_170 = 0x200;
  local_1a0 = param_4;
  local_1a8 = param_3;
  cVar5 = '\0';
  uVar6 = 2;
  while( true ) {
    if (bVar4 != 0xff) {
      uStack_a8 = (undefined1)uStack_d8;
      uStack_a7 = (undefined4)((uint7)uStack_d8 >> 8);
      uStack_a3 = (undefined2)((uint7)uStack_d8 >> 0x28);
      uStack_ac = (undefined1)uStack_dc;
      uStack_ab = (undefined2)((uint)uStack_dc >> 8);
      uStack_a9 = (undefined1)((uint)uStack_dc >> 0x18);
      local_c8 = local_f8;
      uStack_c4 = uStack_f4;
      uStack_c0 = uStack_f0;
      uStack_bc = uStack_ec;
      uStack_b8 = local_e8;
      uStack_b4 = uStack_e4;
      uStack_b0 = uStack_e0;
    }
    uStack_107 = (undefined7)
                 (CONCAT26(uStack_a3,CONCAT42(uStack_a7,CONCAT11(uStack_a8,uStack_a9))) >> 8);
    uStack_10b = CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac));
    local_117 = uStack_b8;
    uStack_113 = uStack_b4;
    uStack_10f = uStack_b0;
    local_127 = local_c8;
    uStack_123 = uStack_c4;
    uStack_11f = uStack_c0;
    uStack_11b = uStack_bc;
    local_138 = param_1;
    local_130 = param_2;
    local_128 = bVar4;
    local_100 = cVar5;
    local_ff = uVar6;
    local_fe = cVar12;
    FUN_14035fa80(&local_1e0,&local_138);
    FUN_14035fa80(&local_218,&local_1a8);
    uStack_9b._3_1_ = (undefined1)local_1b0;
    uStack_97 = (undefined7)((ulonglong)local_1b0 >> 8);
    uStack_a8 = (undefined1)local_1c0;
    uStack_a7 = (undefined4)((ulonglong)local_1c0 >> 8);
    uStack_a3 = (undefined2)((ulonglong)local_1c0 >> 0x28);
    uStack_a1 = (undefined1)((ulonglong)local_1c0 >> 0x38);
    uStack_a0 = (undefined1)uStack_1b8;
    uStack_9f = (undefined4)((ulonglong)uStack_1b8 >> 8);
    uStack_9b._0_3_ = (undefined3)((ulonglong)uStack_1b8 >> 0x28);
    uStack_b8 = (undefined4)local_1d0;
    uStack_b4 = (undefined4)((ulonglong)local_1d0 >> 0x20);
    uStack_b0 = (undefined4)uStack_1c8;
    uStack_ac = (undefined1)((ulonglong)uStack_1c8 >> 0x20);
    uStack_ab = (undefined2)((ulonglong)uStack_1c8 >> 0x28);
    uStack_a9 = (undefined1)((ulonglong)uStack_1c8 >> 0x38);
    local_c8 = (undefined4)CONCAT71(uStack_1df,local_1e0);
    uStack_c4 = (undefined4)((uint7)uStack_1df >> 0x18);
    uStack_c0 = (undefined4)uStack_1d8;
    uStack_bc = (undefined4)((ulonglong)uStack_1d8 >> 0x20);
    local_60 = local_1e8;
    local_70 = local_1f8;
    uStack_6c = uStack_1f4;
    uStack_68 = uStack_1f0;
    uStack_64 = uStack_1ec;
    local_80 = local_208;
    uStack_7c = uStack_204;
    uStack_78 = uStack_200;
    uStack_74 = uStack_1fc;
    local_90 = (char)local_218;
    uStack_8f = (undefined1)((uint)local_218 >> 8);
    cStack_8e = (char)((uint)local_218 >> 0x10);
    uStack_8d._1_3_ = (undefined3)uStack_214;
    uStack_8d = CONCAT31(uStack_8d._1_3_,(char)((uint)local_218 >> 0x18));
    uStack_89 = (undefined1)((uint)uStack_214 >> 0x18);
    uStack_88 = uStack_210;
    uStack_84 = uStack_20c;
    if (local_1e0 == -1) break;
    if (local_90 == -1) goto LAB_14035f568;
    cVar12 = FUN_14035fdd0(&local_c8,&local_90);
    if (cVar12 == '\0') {
      return 0;
    }
    param_2 = local_130;
    param_1 = local_138;
    bVar4 = local_128;
    uStack_e0 = uStack_10f;
    uStack_dc = uStack_10b;
    uStack_d8 = uStack_107;
    local_50 = local_fd;
    local_4c = local_f9;
    cVar12 = local_fe;
    cVar5 = local_100;
    uVar6 = local_ff;
    local_f8 = local_127;
    uStack_f4 = uStack_123;
    uStack_f0 = uStack_11f;
    uStack_ec = uStack_11b;
    local_e8 = local_117;
    uStack_e4 = uStack_113;
  }
  if (local_90 != -1) {
    return 0;
  }
LAB_14035f568:
  uStack_148 = uStack_d8;
  local_158 = local_e8;
  uStack_154 = uStack_e4;
  uStack_150 = uStack_e0;
  uStack_14c = uStack_dc;
  local_168 = local_f8;
  uStack_164 = uStack_f4;
  uStack_160 = uStack_f0;
  uStack_15c = uStack_ec;
  local_48 = local_50;
  local_44 = local_4c;
  if (cVar12 == '\x02') {
    return 0;
  }
  uStack_97 = uStack_d8;
  uStack_a7 = local_e8;
  uStack_a3 = (undefined2)uStack_e4;
  uStack_a1 = (undefined1)((uint)uStack_e4 >> 0x10);
  uStack_a0 = (undefined1)((uint)uStack_e4 >> 0x18);
  uStack_9f = uStack_e0;
  uStack_9b = uStack_dc;
  uStack_b4._1_3_ = (undefined3)uStack_f4;
  uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)((uint)local_f8 >> 0x18));
  uStack_b0._1_3_ = (undefined3)uStack_f0;
  uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)((uint)uStack_f4 >> 0x18));
  uStack_ac = (undefined1)((uint)uStack_f0 >> 0x18);
  uStack_ab = (undefined2)uStack_ec;
  uStack_a9 = (undefined1)((uint)uStack_ec >> 0x10);
  uStack_a8 = (undefined1)((uint)uStack_ec >> 0x18);
  uStack_8d = local_50;
  uStack_89 = local_4c;
  local_c8 = SUB84(param_1,0);
  uStack_c4 = (undefined4)((ulonglong)param_1 >> 0x20);
  uStack_c0 = (undefined4)param_2;
  uStack_bc = (undefined4)(param_2 >> 0x20);
  uStack_b8 = CONCAT31((int3)local_f8,bVar4);
  local_90 = cVar5;
  uStack_8f = uVar6;
  cStack_8e = cVar12;
  uVar8 = FUN_14035fea0(&local_c8);
  return uVar8;
}


