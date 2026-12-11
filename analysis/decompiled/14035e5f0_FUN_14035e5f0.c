// FUN_14035e5f0 @ 14035e5f0 size=2000

ulonglong FUN_14035e5f0(char *param_1,ulonglong param_2,void *param_3,ulonglong param_4)

{
  char *pcVar1;
  code *pcVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  char cVar76;
  char cVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  char cVar81;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  char cVar97;
  char cVar98;
  char cVar99;
  byte bVar100;
  int iVar101;
  undefined8 uVar102;
  ulonglong uVar103;
  uint uVar104;
  uint uVar105;
  ulonglong uVar106;
  char *pcVar107;
  ulonglong uVar108;
  longlong lVar109;
  longlong lVar110;
  longlong lVar111;
  ulonglong uVar112;
  ulonglong uVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  char cVar120;
  char cVar121;
  char cVar122;
  char cVar123;
  char cVar124;
  char cVar125;
  char cVar126;
  char cVar127;
  char cVar128;
  char cVar129;
  char cVar130;
  char cVar131;
  char cVar132;
  char cVar133;
  char cVar134;
  char cVar135;
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  void *local_138;
  ulonglong local_130;
  char *local_128;
  undefined8 local_120;
  ulonglong local_118;
  longlong local_110;
  ulonglong local_100;
  longlong local_f0;
  ulonglong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  longlong local_d0;
  
  if (param_4 <= param_2) {
    if (param_2 == param_4) {
      iVar101 = memcmp(param_1,param_3,param_2);
      return (ulonglong)(iVar101 == 0);
    }
    return 0;
  }
  cVar120 = *param_1;
  local_d0 = param_2 - 1;
  uVar108 = param_2;
  lVar111 = (longlong)param_3 + param_2;
  while (lVar110 = lVar111, param_2 - 4 < uVar108) {
    cVar128 = param_1[uVar108 - 1];
    uVar108 = uVar108 - 1;
    lVar111 = lVar110 + -1;
    if (cVar128 != cVar120) goto code_r0x00014035e685;
  }
  FUN_140016860(&local_138,param_3,param_4,param_1,param_2);
  if (local_138 == (void *)0x2) {
    if (local_100 != 0xffffffffffffffff) {
      uVar108 = local_110 + (local_d8 - 1);
      if (local_e8 <= uVar108) {
        return 0;
      }
      goto LAB_14035ea44;
    }
    uVar108 = local_110 + (local_d8 - 1);
    if (local_e8 <= uVar108) {
      return 0;
    }
    uVar106 = local_d8;
    if (local_d8 < local_130) {
      uVar106 = local_130;
    }
    uVar103 = local_130 - 1;
    goto LAB_14035eb11;
  }
  if ((int)local_138 != 1) {
    if (local_120._2_1_ != '\0') {
      return 0;
    }
    if (local_130 != 0) {
      if (local_130 < local_e8) {
        if (*(char *)(local_f0 + local_130) < -0x40) goto LAB_14035ed71;
      }
      else if (local_130 != local_e8) goto LAB_14035ed71;
    }
    if (local_130 == local_e8) {
      return local_120 & 0xff;
    }
    bVar100 = *(byte *)(local_f0 + local_130);
    uVar105 = (uint)bVar100;
    if ((char)bVar100 < '\0') {
      uVar104 = *(byte *)(local_f0 + 1 + local_130) & 0x3f;
      if (bVar100 < 0xe0) {
        uVar105 = (uVar105 & 0x1f) << 6 | uVar104;
      }
      else {
        uVar104 = *(byte *)(local_f0 + 2 + local_130) & 0x3f | uVar104 << 6;
        if (bVar100 < 0xf0) {
          uVar105 = (uVar105 & 0x1f) << 0xc | uVar104;
        }
        else {
          uVar105 = (uVar105 & 7) << 0x12 |
                    *(byte *)(local_f0 + 3 + local_130) & 0x3f | uVar104 << 6;
        }
      }
    }
    if ((local_120 & 1) != 0) {
      return 1;
    }
    lVar111 = 1;
    if ((0x7f < uVar105) && (lVar111 = 2, 0x7ff < uVar105)) {
      lVar111 = 4 - (ulonglong)(uVar105 < 0x10000);
    }
    local_130 = local_130 + lVar111;
    if (local_130 == 0) {
      return 1;
    }
    if (local_130 < local_e8) {
      if (-0x41 < *(char *)(local_f0 + local_130)) {
        return 1;
      }
    }
    else if (local_130 == local_e8) {
      return 1;
    }
LAB_14035ed71:
    FUN_14046c1c0(local_f0,local_e8,local_130,local_e8,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar108 = local_e8 - local_130;
  if (local_e8 < local_130 || uVar108 == 0) {
    return 0;
  }
  if (uVar108 < 0x10) {
    do {
      if (*(char *)(local_f0 + local_130) == (char)local_120) {
        return 1;
      }
      local_130 = local_130 + 1;
    } while (local_e8 != local_130);
    return 0;
  }
  uVar106 = local_f0 + local_130 + 7 & 0xfffffffffffffff8;
  uVar103 = uVar106 - (local_f0 + local_130);
  if (uVar103 == 0) {
    uVar103 = 0;
    goto LAB_14035ebb5;
  }
  uVar112 = local_130;
  do {
    if (*(char *)(local_f0 + uVar112) == (char)local_120) {
      return 1;
    }
    uVar112 = uVar112 + 1;
  } while (uVar106 - local_f0 != uVar112);
  if (uVar103 <= uVar108 - 0x10) {
LAB_14035ebb5:
    uVar106 = (local_120 & 0xff) * 0x101010101010101;
    do {
      uVar112 = *(ulonglong *)(local_130 + local_f0 + uVar103) ^ uVar106;
      uVar113 = *(ulonglong *)(local_130 + local_f0 + 8 + uVar103) ^ uVar106;
      if ((~((0x101010101010100 - uVar113 | uVar113) & (0x101010101010100 - uVar112 | uVar112)) &
          0x8080808080808080) != 0) break;
      uVar103 = uVar103 + 0x10;
    } while (uVar103 <= uVar108 - 0x10);
  }
  if (uVar108 == uVar103) {
    return 0;
  }
  uVar103 = uVar103 + local_130;
  do {
    if (*(char *)(local_f0 + uVar103) == (char)local_120) {
      return 1;
    }
    uVar103 = uVar103 + 1;
  } while (local_e8 != uVar103);
  return 0;
LAB_14035ea44:
  if ((local_118 >> ((ulonglong)*(byte *)(local_f0 + uVar108) & 0x3f) & 1) == 0) {
    local_110 = local_110 + local_d8;
    local_100 = 0;
  }
  else {
    uVar108 = local_100;
    if (local_100 < local_130) {
      uVar108 = local_130;
    }
    do {
      uVar103 = uVar108;
      uVar108 = local_130;
      if (local_d8 <= uVar103) goto LAB_14035ea90;
      uVar108 = uVar103 + 1;
    } while (*(char *)(local_e0 + uVar103) == *(char *)(local_f0 + local_110 + uVar103));
    local_110 = local_110 + (1 - local_130) + uVar103;
    local_100 = 0;
  }
  goto LAB_14035ea35;
  while (uVar108 = uVar103,
        *(char *)(local_e0 + uVar103) == *(char *)(local_f0 + local_110 + uVar103)) {
LAB_14035ea90:
    uVar103 = uVar108 - 1;
    if (uVar108 <= local_100) {
      return 1;
    }
    if (local_d8 <= uVar103) goto LAB_14035edb2;
  }
  local_110 = local_110 + local_120;
  local_100 = local_d8 - local_120;
LAB_14035ea35:
  uVar108 = local_110 + (local_d8 - 1);
  if (local_e8 <= uVar108) {
    return 0;
  }
  goto LAB_14035ea44;
LAB_14035eb11:
  if ((local_118 >> ((ulonglong)*(byte *)(local_f0 + uVar108) & 0x3f) & 1) != 0) {
    uVar108 = local_130;
LAB_14035eb30:
    uVar112 = uVar108;
    if (uVar106 != uVar112) goto code_r0x00014035eb35;
    if (local_d8 <= uVar103) {
      if (local_130 == 0) {
        return 1;
      }
LAB_14035edb2:
      FUN_14046c139(uVar103,local_d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar108 = local_130;
    do {
      if (uVar108 == 0) {
        return 1;
      }
      pcVar1 = (char *)(local_e0 + -1 + uVar108);
      pcVar107 = (char *)(local_f0 + -1 + local_110 + uVar108);
      uVar108 = uVar108 - 1;
    } while (*pcVar1 == *pcVar107);
    local_110 = local_110 + local_120;
    goto LAB_14035eb02;
  }
  local_110 = local_110 + local_d8;
  goto LAB_14035eb02;
code_r0x00014035eb35:
  uVar108 = uVar112 + 1;
  if (*(char *)(local_e0 + uVar112) != *(char *)(local_f0 + local_110 + uVar112))
  goto code_r0x00014035eb47;
  goto LAB_14035eb30;
code_r0x00014035eb47:
  local_110 = local_110 + (1 - local_130) + uVar112;
LAB_14035eb02:
  uVar108 = local_110 + (local_d8 - 1);
  if (local_e8 <= uVar108) {
    return 0;
  }
  goto LAB_14035eb11;
code_r0x00014035e685:
  if (param_4 < param_2 + 0xf) {
    do {
      iVar101 = memcmp(param_3,param_1,param_2);
      if (iVar101 == 0) {
        return 1;
      }
      param_3 = (void *)((longlong)param_3 + 1);
      param_4 = param_4 - 1;
    } while (param_2 <= param_4);
    return 0;
  }
  auVar114 = pshuflw(ZEXT216(CONCAT11(cVar120,cVar120)),ZEXT216(CONCAT11(cVar120,cVar120)),0);
  cVar120 = auVar114[0];
  cVar121 = auVar114[1];
  cVar122 = auVar114[2];
  cVar123 = auVar114[3];
  cVar124 = auVar114[4];
  cVar125 = auVar114[5];
  cVar126 = auVar114[6];
  cVar127 = auVar114[7];
  auVar114 = pshuflw(ZEXT216(CONCAT11(cVar128,cVar128)),ZEXT216(CONCAT11(cVar128,cVar128)),0);
  cVar128 = auVar114[0];
  cVar129 = auVar114[1];
  cVar130 = auVar114[2];
  cVar131 = auVar114[3];
  cVar132 = auVar114[4];
  cVar133 = auVar114[5];
  cVar134 = auVar114[6];
  cVar135 = auVar114[7];
  local_128 = param_1 + 1;
  local_120 = param_2 - 1;
  local_138 = param_3;
  local_130 = param_4;
  if (param_2 + 0x3f < param_4) {
    lVar109 = 0;
    do {
      pcVar107 = (char *)((longlong)param_3 + lVar109);
      pcVar1 = (char *)((longlong)param_3 + lVar109 + 0x10);
      cVar4 = *pcVar1;
      cVar5 = pcVar1[1];
      cVar6 = pcVar1[2];
      cVar7 = pcVar1[3];
      cVar8 = pcVar1[4];
      cVar9 = pcVar1[5];
      cVar10 = pcVar1[6];
      cVar11 = pcVar1[7];
      cVar12 = pcVar1[8];
      cVar13 = pcVar1[9];
      cVar14 = pcVar1[10];
      cVar15 = pcVar1[0xb];
      cVar16 = pcVar1[0xc];
      cVar17 = pcVar1[0xd];
      cVar18 = pcVar1[0xe];
      cVar19 = pcVar1[0xf];
      pcVar1 = (char *)((longlong)param_3 + lVar109 + 0x20);
      cVar20 = *pcVar1;
      cVar21 = pcVar1[1];
      cVar22 = pcVar1[2];
      cVar23 = pcVar1[3];
      cVar24 = pcVar1[4];
      cVar25 = pcVar1[5];
      cVar26 = pcVar1[6];
      cVar27 = pcVar1[7];
      cVar28 = pcVar1[8];
      cVar29 = pcVar1[9];
      cVar30 = pcVar1[10];
      cVar31 = pcVar1[0xb];
      cVar32 = pcVar1[0xc];
      cVar33 = pcVar1[0xd];
      cVar34 = pcVar1[0xe];
      cVar35 = pcVar1[0xf];
      pcVar1 = (char *)((longlong)param_3 + lVar109 + 0x30);
      cVar36 = *pcVar1;
      cVar37 = pcVar1[1];
      cVar38 = pcVar1[2];
      cVar39 = pcVar1[3];
      cVar40 = pcVar1[4];
      cVar41 = pcVar1[5];
      cVar42 = pcVar1[6];
      cVar43 = pcVar1[7];
      cVar44 = pcVar1[8];
      cVar45 = pcVar1[9];
      cVar46 = pcVar1[10];
      cVar47 = pcVar1[0xb];
      cVar48 = pcVar1[0xc];
      cVar49 = pcVar1[0xd];
      cVar50 = pcVar1[0xe];
      cVar51 = pcVar1[0xf];
      auVar114[0] = -(*pcVar107 == cVar120);
      auVar114[1] = -(pcVar107[1] == cVar121);
      auVar114[2] = -(pcVar107[2] == cVar122);
      auVar114[3] = -(pcVar107[3] == cVar123);
      auVar114[4] = -(pcVar107[4] == cVar124);
      auVar114[5] = -(pcVar107[5] == cVar125);
      auVar114[6] = -(pcVar107[6] == cVar126);
      auVar114[7] = -(pcVar107[7] == cVar127);
      auVar114[8] = -(pcVar107[8] == cVar120);
      auVar114[9] = -(pcVar107[9] == cVar121);
      auVar114[10] = -(pcVar107[10] == cVar122);
      auVar114[0xb] = -(pcVar107[0xb] == cVar123);
      auVar114[0xc] = -(pcVar107[0xc] == cVar124);
      auVar114[0xd] = -(pcVar107[0xd] == cVar125);
      auVar114[0xe] = -(pcVar107[0xe] == cVar126);
      auVar114[0xf] = -(pcVar107[0xf] == cVar127);
      pcVar107 = (char *)(lVar111 + lVar109);
      pcVar1 = (char *)(lVar110 + 0xf + lVar109);
      cVar52 = *pcVar1;
      cVar53 = pcVar1[1];
      cVar54 = pcVar1[2];
      cVar55 = pcVar1[3];
      cVar56 = pcVar1[4];
      cVar57 = pcVar1[5];
      cVar58 = pcVar1[6];
      cVar59 = pcVar1[7];
      cVar60 = pcVar1[8];
      cVar61 = pcVar1[9];
      cVar62 = pcVar1[10];
      cVar63 = pcVar1[0xb];
      cVar64 = pcVar1[0xc];
      cVar65 = pcVar1[0xd];
      cVar66 = pcVar1[0xe];
      cVar67 = pcVar1[0xf];
      pcVar1 = (char *)(lVar110 + 0x1f + lVar109);
      cVar68 = *pcVar1;
      cVar69 = pcVar1[1];
      cVar70 = pcVar1[2];
      cVar71 = pcVar1[3];
      cVar72 = pcVar1[4];
      cVar73 = pcVar1[5];
      cVar74 = pcVar1[6];
      cVar75 = pcVar1[7];
      cVar76 = pcVar1[8];
      cVar77 = pcVar1[9];
      cVar78 = pcVar1[10];
      cVar79 = pcVar1[0xb];
      cVar80 = pcVar1[0xc];
      cVar81 = pcVar1[0xd];
      cVar82 = pcVar1[0xe];
      cVar83 = pcVar1[0xf];
      pcVar1 = (char *)(lVar110 + 0x2f + lVar109);
      cVar84 = *pcVar1;
      cVar85 = pcVar1[1];
      cVar86 = pcVar1[2];
      cVar87 = pcVar1[3];
      cVar88 = pcVar1[4];
      cVar89 = pcVar1[5];
      cVar90 = pcVar1[6];
      cVar91 = pcVar1[7];
      cVar92 = pcVar1[8];
      cVar93 = pcVar1[9];
      cVar94 = pcVar1[10];
      cVar95 = pcVar1[0xb];
      cVar96 = pcVar1[0xc];
      cVar97 = pcVar1[0xd];
      cVar98 = pcVar1[0xe];
      cVar99 = pcVar1[0xf];
      auVar117[0] = -(*pcVar107 == cVar128);
      auVar117[1] = -(pcVar107[1] == cVar129);
      auVar117[2] = -(pcVar107[2] == cVar130);
      auVar117[3] = -(pcVar107[3] == cVar131);
      auVar117[4] = -(pcVar107[4] == cVar132);
      auVar117[5] = -(pcVar107[5] == cVar133);
      auVar117[6] = -(pcVar107[6] == cVar134);
      auVar117[7] = -(pcVar107[7] == cVar135);
      auVar117[8] = -(pcVar107[8] == cVar128);
      auVar117[9] = -(pcVar107[9] == cVar129);
      auVar117[10] = -(pcVar107[10] == cVar130);
      auVar117[0xb] = -(pcVar107[0xb] == cVar131);
      auVar117[0xc] = -(pcVar107[0xc] == cVar132);
      auVar117[0xd] = -(pcVar107[0xd] == cVar133);
      auVar117[0xe] = -(pcVar107[0xe] == cVar134);
      auVar117[0xf] = -(pcVar107[0xf] == cVar135);
      auVar117 = auVar117 & auVar114;
      uVar3 = (ushort)(SUB161(auVar117 >> 7,0) & 1) | (ushort)(SUB161(auVar117 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar117 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar117 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar117 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar117 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar117 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar117 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar117 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar117 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar117 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar117 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar117 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar117 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar117 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar117[0xf] >> 7) << 0xf;
      if (uVar3 == 0) {
        uVar103 = 0;
      }
      else {
        uVar103 = FUN_14047e710(&local_138,lVar109,uVar3,0);
      }
      auVar140[0] = -(cVar4 == cVar120);
      auVar140[1] = -(cVar5 == cVar121);
      auVar140[2] = -(cVar6 == cVar122);
      auVar140[3] = -(cVar7 == cVar123);
      auVar140[4] = -(cVar8 == cVar124);
      auVar140[5] = -(cVar9 == cVar125);
      auVar140[6] = -(cVar10 == cVar126);
      auVar140[7] = -(cVar11 == cVar127);
      auVar140[8] = -(cVar12 == cVar120);
      auVar140[9] = -(cVar13 == cVar121);
      auVar140[10] = -(cVar14 == cVar122);
      auVar140[0xb] = -(cVar15 == cVar123);
      auVar140[0xc] = -(cVar16 == cVar124);
      auVar140[0xd] = -(cVar17 == cVar125);
      auVar140[0xe] = -(cVar18 == cVar126);
      auVar140[0xf] = -(cVar19 == cVar127);
      auVar141[0] = -(cVar52 == cVar128);
      auVar141[1] = -(cVar53 == cVar129);
      auVar141[2] = -(cVar54 == cVar130);
      auVar141[3] = -(cVar55 == cVar131);
      auVar141[4] = -(cVar56 == cVar132);
      auVar141[5] = -(cVar57 == cVar133);
      auVar141[6] = -(cVar58 == cVar134);
      auVar141[7] = -(cVar59 == cVar135);
      auVar141[8] = -(cVar60 == cVar128);
      auVar141[9] = -(cVar61 == cVar129);
      auVar141[10] = -(cVar62 == cVar130);
      auVar141[0xb] = -(cVar63 == cVar131);
      auVar141[0xc] = -(cVar64 == cVar132);
      auVar141[0xd] = -(cVar65 == cVar133);
      auVar141[0xe] = -(cVar66 == cVar134);
      auVar141[0xf] = -(cVar67 == cVar135);
      auVar141 = auVar141 & auVar140;
      uVar3 = (ushort)(SUB161(auVar141 >> 7,0) & 1) | (ushort)(SUB161(auVar141 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar141 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar141 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar141 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar141 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar141 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar141 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar141 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar141 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar141 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar141 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar141 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar141 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar141 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar141[0xf] >> 7) << 0xf;
      if (uVar3 != 0) {
        uVar102 = FUN_14047e710(&local_138,lVar109 + 0x10,uVar3,uVar103 & 0xffffffff);
        uVar103 = CONCAT71((int7)((ulonglong)uVar102 >> 8),(byte)uVar102 | (byte)uVar103);
      }
      auVar138[0] = -(cVar20 == cVar120);
      auVar138[1] = -(cVar21 == cVar121);
      auVar138[2] = -(cVar22 == cVar122);
      auVar138[3] = -(cVar23 == cVar123);
      auVar138[4] = -(cVar24 == cVar124);
      auVar138[5] = -(cVar25 == cVar125);
      auVar138[6] = -(cVar26 == cVar126);
      auVar138[7] = -(cVar27 == cVar127);
      auVar138[8] = -(cVar28 == cVar120);
      auVar138[9] = -(cVar29 == cVar121);
      auVar138[10] = -(cVar30 == cVar122);
      auVar138[0xb] = -(cVar31 == cVar123);
      auVar138[0xc] = -(cVar32 == cVar124);
      auVar138[0xd] = -(cVar33 == cVar125);
      auVar138[0xe] = -(cVar34 == cVar126);
      auVar138[0xf] = -(cVar35 == cVar127);
      auVar139[0] = -(cVar68 == cVar128);
      auVar139[1] = -(cVar69 == cVar129);
      auVar139[2] = -(cVar70 == cVar130);
      auVar139[3] = -(cVar71 == cVar131);
      auVar139[4] = -(cVar72 == cVar132);
      auVar139[5] = -(cVar73 == cVar133);
      auVar139[6] = -(cVar74 == cVar134);
      auVar139[7] = -(cVar75 == cVar135);
      auVar139[8] = -(cVar76 == cVar128);
      auVar139[9] = -(cVar77 == cVar129);
      auVar139[10] = -(cVar78 == cVar130);
      auVar139[0xb] = -(cVar79 == cVar131);
      auVar139[0xc] = -(cVar80 == cVar132);
      auVar139[0xd] = -(cVar81 == cVar133);
      auVar139[0xe] = -(cVar82 == cVar134);
      auVar139[0xf] = -(cVar83 == cVar135);
      auVar139 = auVar139 & auVar138;
      uVar3 = (ushort)(SUB161(auVar139 >> 7,0) & 1) | (ushort)(SUB161(auVar139 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar139 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar139 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar139 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar139 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar139 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar139 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar139 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar139 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar139 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar139 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar139 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar139 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar139 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar139[0xf] >> 7) << 0xf;
      if (uVar3 != 0) {
        uVar102 = FUN_14047e710(&local_138,lVar109 + 0x20,uVar3,uVar103 & 0xffffffff);
        uVar103 = CONCAT71((int7)((ulonglong)uVar102 >> 8),(byte)uVar102 | (byte)uVar103);
      }
      auVar136[0] = -(cVar36 == cVar120);
      auVar136[1] = -(cVar37 == cVar121);
      auVar136[2] = -(cVar38 == cVar122);
      auVar136[3] = -(cVar39 == cVar123);
      auVar136[4] = -(cVar40 == cVar124);
      auVar136[5] = -(cVar41 == cVar125);
      auVar136[6] = -(cVar42 == cVar126);
      auVar136[7] = -(cVar43 == cVar127);
      auVar136[8] = -(cVar44 == cVar120);
      auVar136[9] = -(cVar45 == cVar121);
      auVar136[10] = -(cVar46 == cVar122);
      auVar136[0xb] = -(cVar47 == cVar123);
      auVar136[0xc] = -(cVar48 == cVar124);
      auVar136[0xd] = -(cVar49 == cVar125);
      auVar136[0xe] = -(cVar50 == cVar126);
      auVar136[0xf] = -(cVar51 == cVar127);
      auVar137[0] = -(cVar84 == cVar128);
      auVar137[1] = -(cVar85 == cVar129);
      auVar137[2] = -(cVar86 == cVar130);
      auVar137[3] = -(cVar87 == cVar131);
      auVar137[4] = -(cVar88 == cVar132);
      auVar137[5] = -(cVar89 == cVar133);
      auVar137[6] = -(cVar90 == cVar134);
      auVar137[7] = -(cVar91 == cVar135);
      auVar137[8] = -(cVar92 == cVar128);
      auVar137[9] = -(cVar93 == cVar129);
      auVar137[10] = -(cVar94 == cVar130);
      auVar137[0xb] = -(cVar95 == cVar131);
      auVar137[0xc] = -(cVar96 == cVar132);
      auVar137[0xd] = -(cVar97 == cVar133);
      auVar137[0xe] = -(cVar98 == cVar134);
      auVar137[0xf] = -(cVar99 == cVar135);
      auVar137 = auVar137 & auVar136;
      uVar3 = (ushort)(SUB161(auVar137 >> 7,0) & 1) | (ushort)(SUB161(auVar137 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar137 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar137 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar137 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar137 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar137 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar137 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar137 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar137 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar137 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar137 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar137 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar137 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar137 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar137[0xf] >> 7) << 0xf;
      if (uVar3 != 0) {
        uVar102 = FUN_14047e710(&local_138,lVar109 + 0x30,uVar3,uVar103 & 0xffffffff);
        uVar103 = CONCAT71((int7)((ulonglong)uVar102 >> 8),(byte)uVar102 | (byte)uVar103);
      }
      uVar106 = param_2 + 0x7f + lVar109;
      lVar109 = lVar109 + 0x40;
    } while ((uVar106 < param_4) && ((char)uVar103 == '\0'));
  }
  else {
    lVar109 = 0;
    uVar103 = 0;
  }
  if ((param_2 + 0xf + lVar109 < param_4) && ((char)uVar103 == '\0')) {
    pcVar107 = (char *)((longlong)param_3 + lVar109);
    do {
      pcVar1 = (char *)(lVar111 + lVar109);
      auVar115[0] = -(*pcVar107 == cVar120);
      auVar115[1] = -(pcVar107[1] == cVar121);
      auVar115[2] = -(pcVar107[2] == cVar122);
      auVar115[3] = -(pcVar107[3] == cVar123);
      auVar115[4] = -(pcVar107[4] == cVar124);
      auVar115[5] = -(pcVar107[5] == cVar125);
      auVar115[6] = -(pcVar107[6] == cVar126);
      auVar115[7] = -(pcVar107[7] == cVar127);
      auVar115[8] = -(pcVar107[8] == cVar120);
      auVar115[9] = -(pcVar107[9] == cVar121);
      auVar115[10] = -(pcVar107[10] == cVar122);
      auVar115[0xb] = -(pcVar107[0xb] == cVar123);
      auVar115[0xc] = -(pcVar107[0xc] == cVar124);
      auVar115[0xd] = -(pcVar107[0xd] == cVar125);
      auVar115[0xe] = -(pcVar107[0xe] == cVar126);
      auVar115[0xf] = -(pcVar107[0xf] == cVar127);
      auVar118[0] = -(*pcVar1 == cVar128);
      auVar118[1] = -(pcVar1[1] == cVar129);
      auVar118[2] = -(pcVar1[2] == cVar130);
      auVar118[3] = -(pcVar1[3] == cVar131);
      auVar118[4] = -(pcVar1[4] == cVar132);
      auVar118[5] = -(pcVar1[5] == cVar133);
      auVar118[6] = -(pcVar1[6] == cVar134);
      auVar118[7] = -(pcVar1[7] == cVar135);
      auVar118[8] = -(pcVar1[8] == cVar128);
      auVar118[9] = -(pcVar1[9] == cVar129);
      auVar118[10] = -(pcVar1[10] == cVar130);
      auVar118[0xb] = -(pcVar1[0xb] == cVar131);
      auVar118[0xc] = -(pcVar1[0xc] == cVar132);
      auVar118[0xd] = -(pcVar1[0xd] == cVar133);
      auVar118[0xe] = -(pcVar1[0xe] == cVar134);
      auVar118[0xf] = -(pcVar1[0xf] == cVar135);
      auVar118 = auVar118 & auVar115;
      uVar3 = (ushort)(SUB161(auVar118 >> 7,0) & 1) | (ushort)(SUB161(auVar118 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar118 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar118 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar118 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar118 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar118 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar118 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar118 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar118 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar118 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar118 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar118 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar118 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar118 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar118[0xf] >> 7) << 0xf;
      if (uVar3 == 0) {
        uVar103 = 0;
      }
      else {
        uVar103 = FUN_14047e710(&local_138,lVar109,uVar3,0);
      }
      if (param_4 <= param_2 + 0x1f + lVar109) break;
      lVar109 = lVar109 + 0x10;
      pcVar107 = pcVar107 + 0x10;
    } while ((char)uVar103 == '\0');
  }
  lVar111 = param_4 - local_d0;
  pcVar107 = (char *)((longlong)param_3 + lVar111 + -0x10);
  pcVar1 = (char *)((longlong)param_3 + uVar108 + lVar111 + -0x10);
  auVar116[0] = -(*pcVar107 == cVar120);
  auVar116[1] = -(pcVar107[1] == cVar121);
  auVar116[2] = -(pcVar107[2] == cVar122);
  auVar116[3] = -(pcVar107[3] == cVar123);
  auVar116[4] = -(pcVar107[4] == cVar124);
  auVar116[5] = -(pcVar107[5] == cVar125);
  auVar116[6] = -(pcVar107[6] == cVar126);
  auVar116[7] = -(pcVar107[7] == cVar127);
  auVar116[8] = -(pcVar107[8] == cVar120);
  auVar116[9] = -(pcVar107[9] == cVar121);
  auVar116[10] = -(pcVar107[10] == cVar122);
  auVar116[0xb] = -(pcVar107[0xb] == cVar123);
  auVar116[0xc] = -(pcVar107[0xc] == cVar124);
  auVar116[0xd] = -(pcVar107[0xd] == cVar125);
  auVar116[0xe] = -(pcVar107[0xe] == cVar126);
  auVar116[0xf] = -(pcVar107[0xf] == cVar127);
  auVar119[0] = -(*pcVar1 == cVar128);
  auVar119[1] = -(pcVar1[1] == cVar129);
  auVar119[2] = -(pcVar1[2] == cVar130);
  auVar119[3] = -(pcVar1[3] == cVar131);
  auVar119[4] = -(pcVar1[4] == cVar132);
  auVar119[5] = -(pcVar1[5] == cVar133);
  auVar119[6] = -(pcVar1[6] == cVar134);
  auVar119[7] = -(pcVar1[7] == cVar135);
  auVar119[8] = -(pcVar1[8] == cVar128);
  auVar119[9] = -(pcVar1[9] == cVar129);
  auVar119[10] = -(pcVar1[10] == cVar130);
  auVar119[0xb] = -(pcVar1[0xb] == cVar131);
  auVar119[0xc] = -(pcVar1[0xc] == cVar132);
  auVar119[0xd] = -(pcVar1[0xd] == cVar133);
  auVar119[0xe] = -(pcVar1[0xe] == cVar134);
  auVar119[0xf] = -(pcVar1[0xf] == cVar135);
  auVar119 = auVar119 & auVar116;
  uVar3 = (ushort)(SUB161(auVar119 >> 7,0) & 1) | (ushort)(SUB161(auVar119 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar119 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar119 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar119 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar119 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar119 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar119 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar119 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar119 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar119 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar119 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar119 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar119 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar119 >> 0x77,0) & 1) << 0xe |
          (ushort)(byte)(auVar119[0xf] >> 7) << 0xf;
  if (uVar3 == 0) {
    return uVar103;
  }
  bVar100 = FUN_14047e710(&local_138,lVar111 + -0x10,uVar3,uVar103 & 0xffffffff);
  return (ulonglong)(byte)((byte)uVar103 | bVar100);
}


