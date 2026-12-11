// FUN_140366f00 @ 140366f00 size=914

bool FUN_140366f00(char *param_1,ulonglong param_2,char *param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char *pcVar8;
  longlong lVar9;
  char cVar10;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  char local_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  char *local_168;
  ulonglong local_160;
  undefined2 local_130;
  undefined1 local_12e;
  char *local_128;
  ulonglong local_120;
  byte local_118;
  undefined4 local_117;
  undefined4 uStack_113;
  undefined4 uStack_10f;
  undefined4 uStack_10b;
  undefined4 local_107;
  undefined4 uStack_103;
  undefined4 uStack_ff;
  undefined4 uStack_fb;
  undefined7 uStack_f7;
  undefined1 local_f0;
  undefined1 local_ef;
  char local_ee;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined7 uStack_c8;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined2 uStack_9b;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined6 uStack_97;
  undefined1 uStack_91;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  
  FUN_14035f660(&local_b8,param_1,param_2);
  bVar4 = (byte)local_b8;
  uVar6 = param_2;
  pcVar8 = param_1;
  if ((byte)local_b8 < 6) {
    lVar2 = CONCAT44(uStack_a4,uStack_a8);
    lVar3 = CONCAT17(uStack_91,CONCAT61(uStack_97,uStack_98));
    switch((byte)local_b8) {
    default:
      uVar7 = lVar2 + 4;
      break;
    case 1:
      lVar9 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar9 = 0;
      }
      uVar7 = lVar2 + lVar9 + 8;
      break;
    case 2:
      uVar7 = 6;
      break;
    case 4:
      lVar9 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar9 = 0;
      }
      uVar7 = lVar2 + lVar9 + 2;
      break;
    case 5:
      uVar7 = 2;
    }
    uVar6 = param_2 - uVar7;
    if (param_2 < uVar7) {
      FUN_14046c060(uVar7,param_2,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar8 = param_1 + uVar7;
  }
  if (uVar6 == 0) {
    cVar10 = false;
  }
  else {
    cVar10 = *pcVar8 == '/' || *pcVar8 == '\\';
  }
  uStack_c8 = (undefined7)(CONCAT17(uStack_91,CONCAT61(uStack_97,uStack_98)) >> 8);
  local_e8 = CONCAT13((undefined1)uStack_b4,local_b8._1_3_);
  uStack_e4 = CONCAT13((undefined1)uStack_b0,uStack_b4._1_3_);
  uStack_e0 = CONCAT13((undefined1)uStack_ac,uStack_b0._1_3_);
  uStack_dc = CONCAT13((undefined1)uStack_a8,uStack_ac._1_3_);
  local_d8 = CONCAT13((undefined1)uStack_a4,uStack_a8._1_3_);
  uStack_d4 = CONCAT13((undefined1)uStack_a0,uStack_a4._1_3_);
  uStack_d0 = CONCAT13(uStack_9c,uStack_a0._1_3_);
  uStack_cc = CONCAT13(uStack_98,CONCAT12(uStack_99,uStack_9b));
  FUN_14035f660(&local_b8,param_3,param_4);
  uVar6 = param_4;
  pcVar8 = param_3;
  if ((byte)local_b8 < 6) {
    lVar2 = CONCAT44(uStack_a4,uStack_a8);
    lVar3 = CONCAT17(uStack_91,CONCAT61(uStack_97,uStack_98));
    switch((byte)local_b8) {
    default:
      uVar7 = lVar2 + 4;
      break;
    case 1:
      lVar9 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar9 = 0;
      }
      uVar7 = lVar2 + lVar9 + 8;
      break;
    case 2:
      uVar7 = 6;
      break;
    case 4:
      lVar9 = lVar3 + 1;
      if (lVar3 == 0) {
        lVar9 = 0;
      }
      uVar7 = lVar2 + lVar9 + 2;
      break;
    case 5:
      uVar7 = 2;
    }
    uVar6 = param_4 - uVar7;
    if (param_4 < uVar7) {
      FUN_14046c060(uVar7,param_4,param_4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar8 = param_3 + uVar7;
  }
  if (uVar6 == 0) {
    local_12e = false;
  }
  else {
    local_12e = *pcVar8 == '/' || *pcVar8 == '\\';
  }
  local_130 = 0x200;
  local_ef = 2;
  local_f0 = 0;
  local_160 = param_4;
  local_168 = param_3;
  local_120 = param_2;
  local_128 = param_1;
  local_118 = bVar4;
  while( true ) {
    if (local_118 != 0xff) {
      uStack_98 = (undefined1)uStack_c8;
      uStack_97 = (undefined6)((uint7)uStack_c8 >> 8);
      uStack_9c = (undefined1)uStack_cc;
      uStack_9b = (undefined2)((uint)uStack_cc >> 8);
      uStack_99 = (undefined1)((uint)uStack_cc >> 0x18);
      local_b8 = local_e8;
      uStack_b4 = uStack_e4;
      uStack_b0 = uStack_e0;
      uStack_ac = uStack_dc;
      uStack_a8 = local_d8;
      uStack_a4 = uStack_d4;
      uStack_a0 = uStack_d0;
    }
    uStack_f7 = (undefined7)(CONCAT62(uStack_97,CONCAT11(uStack_98,uStack_99)) >> 8);
    uStack_fb = CONCAT13(uStack_99,CONCAT21(uStack_9b,uStack_9c));
    local_107 = uStack_a8;
    uStack_103 = uStack_a4;
    uStack_ff = uStack_a0;
    local_117 = local_b8;
    uStack_113 = uStack_b4;
    uStack_10f = uStack_b0;
    uStack_10b = uStack_ac;
    local_ee = cVar10;
    FUN_14035fa80(&local_1a0,&local_128);
    FUN_14035fa80(&local_1d8,&local_168);
    local_88 = local_170;
    uStack_98 = (undefined1)local_180;
    uStack_97 = (undefined6)((ulonglong)local_180 >> 8);
    uStack_91 = (undefined1)((ulonglong)local_180 >> 0x38);
    uStack_90 = uStack_178;
    uStack_a8 = (undefined4)local_190;
    uStack_a4 = (undefined4)((ulonglong)local_190 >> 0x20);
    uStack_a0 = (undefined4)uStack_188;
    uStack_9c = (undefined1)((ulonglong)uStack_188 >> 0x20);
    uStack_9b = (undefined2)((ulonglong)uStack_188 >> 0x28);
    uStack_99 = (undefined1)((ulonglong)uStack_188 >> 0x38);
    local_b8 = (undefined4)CONCAT71(uStack_19f,local_1a0);
    uStack_b4 = (undefined4)((uint7)uStack_19f >> 0x18);
    uStack_b0 = (undefined4)uStack_198;
    uStack_ac = (undefined4)((ulonglong)uStack_198 >> 0x20);
    local_50 = local_1a8;
    local_60 = local_1b8;
    uStack_5c = uStack_1b4;
    uStack_58 = uStack_1b0;
    uStack_54 = uStack_1ac;
    local_70 = local_1c8;
    uStack_6c = uStack_1c4;
    uStack_68 = uStack_1c0;
    uStack_64 = uStack_1bc;
    local_80 = local_1d8;
    uStack_7c = uStack_1d4;
    uStack_78 = uStack_1d0;
    uStack_74 = uStack_1cc;
    if (local_1a0 == -1) {
      cVar5 = '\x02';
      if ((char)local_1d8 == -1) {
        cVar5 = cVar10;
      }
      cVar10 = cVar5;
      goto LAB_14036724f;
    }
    if ((char)local_1d8 == -1) goto LAB_14036724f;
    cVar10 = FUN_14035fdd0(&local_b8,&local_80);
    if (cVar10 == '\0') break;
    cVar10 = local_ee;
    uStack_d0 = uStack_ff;
    uStack_cc = uStack_fb;
    uStack_c8 = uStack_f7;
    local_d8 = local_107;
    uStack_d4 = uStack_103;
    local_e8 = local_117;
    uStack_e4 = uStack_113;
    uStack_e0 = uStack_10f;
    uStack_dc = uStack_10b;
  }
  cVar10 = '\x02';
LAB_14036724f:
  return cVar10 != '\x02';
}


