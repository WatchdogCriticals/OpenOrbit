// FUN_140325239 @ 140325239 size=2069

/* WARNING: Removing unreachable block (ram,0x000140325577) */

undefined1 * FUN_140325239(undefined1 *param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  char **ppcVar2;
  char *pcVar3;
  code *pcVar4;
  undefined5 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char **ppcVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined1 local_300;
  undefined4 uStack_2ff;
  undefined2 uStack_2fb;
  undefined1 uStack_2f9;
  char *local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined1 local_2c0;
  char *local_2b0;
  char *local_2a8;
  char *local_2a0;
  char local_298;
  undefined7 uStack_297;
  undefined1 uStack_290;
  undefined4 uStack_28f;
  undefined2 uStack_28b;
  undefined1 uStack_289;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  char local_258;
  char cStack_257;
  char cStack_256;
  char cStack_255;
  char cStack_254;
  char cStack_253;
  char cStack_252;
  char cStack_251;
  char cStack_250;
  char cStack_24f;
  char cStack_24e;
  char cStack_24d;
  char cStack_24c;
  char cStack_24b;
  char cStack_24a;
  char cStack_249;
  char local_248;
  char cStack_247;
  char cStack_246;
  char cStack_245;
  char cStack_244;
  char cStack_243;
  char cStack_242;
  char cStack_241;
  char cStack_240;
  char cStack_23f;
  char cStack_23e;
  char cStack_23d;
  char cStack_23c;
  char cStack_23b;
  char cStack_23a;
  char cStack_239;
  char *local_230;
  undefined8 local_228;
  undefined8 local_220;
  char **local_218;
  char *local_210;
  undefined2 local_208;
  undefined4 uStack_206;
  undefined2 uStack_202;
  undefined8 local_200;
  char local_1d8;
  undefined4 uStack_1d7;
  undefined3 uStack_1d3;
  char *pcStack_1d0;
  char *local_1c8;
  undefined8 local_1c0 [9];
  undefined1 local_178;
  undefined8 local_130;
  char *local_128;
  char *pcStack_120;
  char *local_118 [4];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [24];
  undefined1 local_d0;
  
  lVar12 = *param_3;
  lVar1 = param_3[1];
  ppcVar2 = (char **)param_3[2];
  pcVar3 = (char *)param_3[3];
  if (lVar12 == 0) {
    ppcVar14 = ppcVar2;
    pcVar8 = pcVar3;
LAB_140325337:
    FUN_1402f317f(&local_130,ppcVar14,pcVar8);
    pcVar8 = local_130;
    if (local_130 == (char *)0x0) {
      local_228 = pcStack_120;
LAB_14032544c:
      local_218 = &local_230;
      local_210 = &LAB_14034de64;
      local_230 = local_128;
      FUN_140004220(&uStack_290,&DAT_140550561);
      local_298 = '\r';
      local_308._1_7_ = uStack_297;
      local_300 = uStack_290;
      uStack_2ff = uStack_28f;
      uStack_2fb = uStack_28b;
      uStack_2f9 = uStack_289;
      local_2f8 = local_288;
      uStack_2f0 = uStack_280;
      local_2e8 = local_278;
      uStack_2e0 = uStack_270;
      goto LAB_1403254df;
    }
    local_268 = local_f8;
    uStack_264 = uStack_f4;
    uStack_260 = uStack_f0;
    uStack_25c = uStack_ec;
    local_278 = local_118[2];
    uStack_270 = local_118[3];
    local_288 = local_118[0];
    uStack_280 = local_118[1];
    local_298 = (char)local_128;
    uStack_297 = (undefined7)((ulonglong)local_128 >> 8);
    uStack_290 = SUB81(pcStack_120,0);
    uStack_28f = (undefined4)((ulonglong)pcStack_120 >> 8);
    uStack_28b = (undefined2)((ulonglong)pcStack_120 >> 0x28);
    uStack_289 = (undefined1)((ulonglong)pcStack_120 >> 0x38);
    FUN_140469a10(&local_1d8,local_e8,0xa8);
    puVar9 = (undefined8 *)FUN_140361f10(0,0x100);
    if (puVar9 == (undefined8 *)0x0) {
      uVar15 = 0x100;
      goto LAB_140325a1e;
    }
    *puVar9 = 1;
    puVar9[1] = 1;
    puVar9[2] = pcVar8;
    puVar9[3] = CONCAT71(uStack_297,local_298);
    puVar9[4] = CONCAT17(uStack_289,CONCAT25(uStack_28b,CONCAT41(uStack_28f,uStack_290)));
    puVar9[5] = local_288;
    puVar9[6] = uStack_280;
    puVar9[7] = local_278;
    puVar9[8] = uStack_270;
    *(undefined4 *)(puVar9 + 9) = local_268;
    *(undefined4 *)((longlong)puVar9 + 0x4c) = uStack_264;
    *(undefined4 *)(puVar9 + 10) = uStack_260;
    *(undefined4 *)((longlong)puVar9 + 0x54) = uStack_25c;
    FUN_140469a10(puVar9 + 0xb,&local_1d8,0xa8);
    puVar13 = (undefined8 *)FUN_140361f10(0,0x18);
    if (puVar13 == (undefined8 *)0x0) {
      uVar15 = 0x18;
      goto LAB_140325a1e;
    }
    *puVar13 = 1;
    puVar13[1] = 1;
    puVar13[2] = puVar9;
    *(undefined8 **)(param_1 + 8) = puVar13;
    ppuVar10 = &PTR_LAB_140553c28;
LAB_1403255ac:
    *(undefined ***)(param_1 + 0x10) = ppuVar10;
    *param_1 = 0xff;
LAB_1403255b3:
    if (lVar1 != -1) {
      FUN_14046a0b0((char *)((longlong)ppcVar2 + (longlong)pcVar3),0,lVar1 - (longlong)pcVar3);
      if (pcVar3 != (char *)0x0) {
        pcVar8 = (char *)0x0;
        do {
          *(char *)((longlong)ppcVar2 + (longlong)pcVar8) = '\0';
          pcVar8 = pcVar8 + 1;
        } while (pcVar3 != pcVar8);
      }
      FUN_1400011d8(lVar1,ppcVar2,1,1);
    }
    return param_1;
  }
  if (lVar12 != 1) {
    local_230 = (char *)&local_318;
    local_318 = &DAT_140553498;
    local_310 = 0xd;
    local_228 = (char *)CONCAT62(local_228._2_6_,0x100);
    FUN_1402f352f(&local_218,ppcVar2,pcVar3);
    if (local_218 != (char **)0x0) {
      ppcVar14 = local_218;
      pcVar8 = local_210;
      goto LAB_140325337;
    }
    local_228 = (char *)CONCAT26(uStack_202,CONCAT42(uStack_206,local_208));
    local_128 = local_210;
    goto LAB_14032544c;
  }
  pcVar8 = (char *)FUN_140361f10(0,0x3a);
  if (pcVar8 == (char *)0x0) {
    uVar15 = 0x3a;
    goto LAB_140325a47;
  }
  builtin_strncpy(pcVar8,"failed to parse RSA private key as either PKCS#1 or PKCS#8",0x3a);
  local_300 = 0x3a;
  uStack_2ff = 0;
  uStack_2fb = 0;
  uStack_2f9 = 0;
  uStack_2f0 = 0x3a;
  local_2f8 = pcVar8;
LAB_1403254df:
  local_308._0_1_ = 0xd;
  FUN_1403010fd(&local_308);
  pcVar8 = &local_298;
  FUN_140326048(pcVar8,param_3,3,&PTR_PTR_140553b10);
  if (CONCAT11((undefined1)uStack_28f,uStack_290) == -1) {
    pcVar8 = &local_1d8;
    FUN_140326048(pcVar8,param_3,5,&PTR_PTR_140553b80);
    if ((short)pcStack_1d0 != -1) goto LAB_14032553e;
    uVar15 = 0x33;
    pcVar8 = (char *)FUN_140361f10(0);
    if (pcVar8 == (char *)0x0) {
LAB_140325a3d:
      uVar15 = 0x33;
LAB_140325a47:
      FUN_14046a627(1,uVar15);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    builtin_strncpy(pcVar8,"failed to parse ECDSA private key as PKCS#8 or SEC1",0x33);
    local_130 = (char *)CONCAT71(local_130._1_7_,0xd);
    local_128 = &DAT_00000033;
    local_118[0] = &DAT_00000033;
    pcStack_120 = pcVar8;
    FUN_140325a4e();
    if (lVar12 != 2) {
LAB_1403257f2:
      pcVar8 = (char *)FUN_140361f10(0,0x33);
      if (pcVar8 != (char *)0x0) {
        builtin_strncpy(pcVar8,"failed to parse private key as RSA, ECDSA, or EdDSA",0x33);
        *param_1 = 0xd;
        *(undefined8 *)(param_1 + 8) = 0x33;
        *(char **)(param_1 + 0x10) = pcVar8;
        *(undefined8 *)(param_1 + 0x18) = 0x33;
        goto LAB_1403255b3;
      }
      goto LAB_140325a3d;
    }
    uVar11 = FUN_1402f3146(&PTR_DAT_14054e9e8);
    local_308._0_1_ = (undefined1)uVar11;
    local_308._1_7_ = (undefined7)((ulonglong)uVar11 >> 8);
    local_300 = (undefined1)uVar15;
    uStack_2ff = (undefined4)((ulonglong)uVar15 >> 8);
    uStack_2fb = (undefined2)((ulonglong)uVar15 >> 0x28);
    uStack_2f9 = (undefined1)((ulonglong)uVar15 >> 0x38);
    local_298 = (char)&local_308;
    uStack_297 = (undefined7)((ulonglong)&local_308 >> 8);
    uStack_290 = 1;
    uStack_28f = CONCAT31(uStack_28f._1_3_,1);
    FUN_1402f352f(&local_130,ppcVar2,pcVar3,&local_298);
    pcVar7 = local_118[0];
    pcVar8 = pcStack_120;
    if (local_130 == (char *)0x0) {
      local_1c8 = pcStack_120;
LAB_14032575c:
      pcStack_1d0 = local_128;
LAB_14032576c:
      local_298 = (char)pcStack_1d0;
      uStack_297 = (undefined7)((ulonglong)pcStack_1d0 >> 8);
      uStack_290 = SUB81(local_1c8,0);
      uStack_28f = (undefined4)((ulonglong)local_1c8 >> 8);
      uStack_28b = (undefined2)((ulonglong)local_1c8 >> 0x28);
      uStack_289 = (undefined1)((ulonglong)local_1c8 >> 0x38);
      local_128 = &LAB_14034de64;
      local_130 = &local_298;
      FUN_140004220(&local_230,&DAT_140551f20);
      local_200 = local_220;
      uStack_206 = local_228._2_4_;
      uStack_202 = local_228._6_2_;
      local_218 = (char **)CONCAT71(local_218._1_7_,0xd);
      local_210 = local_230;
      local_208 = (undefined2)local_228;
      FUN_140325a4e();
      goto LAB_1403257f2;
    }
    pcStack_120 = (char *)0x0;
    uVar15 = 4;
    lVar12 = FUN_1402f0a7e(&local_130,4);
    if ((lVar12 == 0) || (pcStack_120 != local_128)) {
      local_128 = &DAT_14054dbea;
      local_1c8 = &DAT_0000000f;
      goto LAB_14032575c;
    }
    if (pcVar8 == (char *)0x0) {
      FUN_1402f3768(&local_1d8,lVar12,uVar15);
    }
    else {
      FUN_1402f3768(&local_130,lVar12,uVar15);
      if ((char)local_130 == '\x01') {
        pcStack_1d0 = local_128;
        local_1c8 = pcStack_120;
      }
      else {
        uVar6 = local_130._1_4_;
        uVar5 = CONCAT14(local_318._7_1_,local_130._4_4_);
        local_318 = (undefined *)CONCAT44((int)((uint5)uVar5 >> 8),uVar6);
        local_2a8 = local_128;
        local_2b0 = pcStack_120;
        local_2a0 = pcVar7;
        ppcVar14 = local_118;
        puVar9 = &local_308;
        for (lVar12 = 9; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar9 = *ppcVar14;
          ppcVar14 = ppcVar14 + 1;
          puVar9 = puVar9 + 1;
        }
        local_2c0 = local_d0;
        FUN_140469a10((longlong)&local_288 + 7,&local_308,0x49);
        if (local_2a0 == &DAT_00000020) {
          auVar17[0] = -(local_258 == *pcVar8);
          auVar17[1] = -(cStack_257 == pcVar8[1]);
          auVar17[2] = -(cStack_256 == pcVar8[2]);
          auVar17[3] = -(cStack_255 == pcVar8[3]);
          auVar17[4] = -(cStack_254 == pcVar8[4]);
          auVar17[5] = -(cStack_253 == pcVar8[5]);
          auVar17[6] = -(cStack_252 == pcVar8[6]);
          auVar17[7] = -(cStack_251 == pcVar8[7]);
          auVar17[8] = -(cStack_250 == pcVar8[8]);
          auVar17[9] = -(cStack_24f == pcVar8[9]);
          auVar17[10] = -(cStack_24e == pcVar8[10]);
          auVar17[0xb] = -(cStack_24d == pcVar8[0xb]);
          auVar17[0xc] = -(cStack_24c == pcVar8[0xc]);
          auVar17[0xd] = -(cStack_24b == pcVar8[0xd]);
          auVar17[0xe] = -(cStack_24a == pcVar8[0xe]);
          auVar17[0xf] = -(cStack_249 == pcVar8[0xf]);
          auVar16[0] = -(local_248 == pcVar8[0x10]);
          auVar16[1] = -(cStack_247 == pcVar8[0x11]);
          auVar16[2] = -(cStack_246 == pcVar8[0x12]);
          auVar16[3] = -(cStack_245 == pcVar8[0x13]);
          auVar16[4] = -(cStack_244 == pcVar8[0x14]);
          auVar16[5] = -(cStack_243 == pcVar8[0x15]);
          auVar16[6] = -(cStack_242 == pcVar8[0x16]);
          auVar16[7] = -(cStack_241 == pcVar8[0x17]);
          auVar16[8] = -(cStack_240 == pcVar8[0x18]);
          auVar16[9] = -(cStack_23f == pcVar8[0x19]);
          auVar16[10] = -(cStack_23e == pcVar8[0x1a]);
          auVar16[0xb] = -(cStack_23d == pcVar8[0x1b]);
          auVar16[0xc] = -(cStack_23c == pcVar8[0x1c]);
          auVar16[0xd] = -(cStack_23b == pcVar8[0x1d]);
          auVar16[0xe] = -(cStack_23a == pcVar8[0x1e]);
          auVar16[0xf] = -(cStack_239 == pcVar8[0x1f]);
          auVar16 = auVar16 & auVar17;
          if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff) {
            uStack_1d3 = (undefined3)((ulonglong)local_318 >> 0x20);
            uStack_1d7 = (undefined4)local_318;
            pcStack_1d0 = local_2a8;
            local_1c8 = local_2b0;
            puVar9 = &local_308;
            puVar13 = local_1c0;
            for (lVar12 = 9; lVar12 != 0; lVar12 = lVar12 + -1) {
              *puVar13 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar13 = puVar13 + 1;
            }
            local_178 = local_2c0;
            local_1d8 = '\0';
            goto LAB_140325933;
          }
          pcStack_1d0 = &DAT_14054dc3d;
          local_1c8 = &DAT_00000016;
        }
        else {
          pcStack_1d0 = &DAT_14054dbea;
          local_1c8 = &DAT_0000000f;
        }
      }
      local_1d8 = '\x01';
    }
LAB_140325933:
    if (local_1d8 != '\0') goto LAB_14032576c;
    puVar9 = (undefined8 *)FUN_140361f10(0,0x70);
    if (puVar9 == (undefined8 *)0x0) {
      uVar15 = 0x70;
      goto LAB_140325a1e;
    }
    *puVar9 = 1;
    puVar9[1] = 1;
    FUN_140469a10(puVar9 + 2,(ulonglong)&local_1d8 | 1,0x60);
    puVar13 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar13 != (undefined8 *)0x0) {
      *puVar13 = 1;
      puVar13[1] = 1;
      puVar13[2] = puVar9;
      *(undefined2 *)(puVar13 + 3) = 0xb;
      *(undefined8 **)(param_1 + 8) = puVar13;
      ppuVar10 = &PTR_LAB_140553bf0;
      goto LAB_1403255ac;
    }
  }
  else {
LAB_14032553e:
    puVar9 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 1;
      puVar9[1] = 1;
      uVar15 = *(undefined8 *)(pcVar8 + 8);
      puVar9[2] = *(undefined8 *)pcVar8;
      puVar9[3] = uVar15;
      *(undefined8 **)(param_1 + 8) = puVar9;
      ppuVar10 = &PTR_LAB_140553b48;
      goto LAB_1403255ac;
    }
  }
  uVar15 = 0x20;
LAB_140325a1e:
  FUN_14046a644(8,uVar15);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


