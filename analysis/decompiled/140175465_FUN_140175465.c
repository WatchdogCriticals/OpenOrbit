// FUN_140175465 @ 140175465 size=2466

undefined8 FUN_140175465(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined7 uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined **ppuVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  char *pcVar20;
  byte *pbVar21;
  undefined8 unaff_RBP;
  char *pcVar22;
  byte bVar23;
  longlong lVar24;
  bool bVar25;
  uint extraout_XMM0_Da;
  ulonglong unaff_XMM6_Qa;
  undefined8 in_stack_fffffffffffffd98;
  undefined4 uVar26;
  undefined1 local_249;
  undefined8 local_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  byte local_228;
  char cStack_227;
  undefined5 uStack_226;
  undefined4 uStack_221;
  undefined5 uStack_21d;
  undefined8 local_218;
  undefined8 local_208;
  ulonglong local_200;
  byte *local_1f8;
  undefined8 *local_1f0;
  char *local_1e8;
  undefined8 uStack_1e0;
  uint local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined8 local_80;
  undefined1 local_78;
  undefined4 local_77;
  undefined2 local_73;
  undefined1 local_71;
  byte *local_70;
  ulonglong local_68;
  undefined8 local_60;
  
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  if (*(char *)(param_1 + 0x760) == '\0') {
    FUN_140469a10(param_1 + 0x470,param_1 + 0x188,0x2e8);
  }
  else if (*(char *)(param_1 + 0x760) != '\x03') {
    ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140175def;
  }
  if (*(char *)(param_1 + 0x750) == '\0') {
    local_1c0 = param_1 + 0x670;
    local_1b8 = 0;
    local_1e8 = "music_volume_get";
    uStack_1e0 = (code *)0x10;
    local_1d8 = 0x404ed7b1;
    uStack_1d4 = 1;
    uStack_1d0 = 5;
    uStack_1cc = 0;
    local_1c8 = param_1 + 0x470;
    uVar9 = FUN_1400b4016(&local_248);
    local_208 = CONCAT71((int7)((ulonglong)uVar9 >> 8),(char)local_248);
    if ((char)local_248 == -1) {
      *(ulonglong *)(param_1 + 0x688) = CONCAT44(uStack_23c,uStack_240);
      *(ulonglong *)(param_1 + 0x690) = CONCAT44(uStack_234,local_238);
      *(ulonglong *)(param_1 + 0x698) = CONCAT44(uStack_22c,local_230);
      *(undefined1 *)(param_1 + 0x6c0) = 0;
      *(ulonglong *)(param_1 + 0x6c8) = CONCAT44(uStack_23c,uStack_240);
      *(ulonglong *)(param_1 + 0x6d0) = CONCAT44(uStack_234,local_238);
      *(undefined8 *)(param_1 + 0x6e8) = *(undefined8 *)(param_1 + 0x6a8);
      *(undefined8 *)(param_1 + 0x6f0) = *(undefined8 *)(param_1 + 0x6b0);
      *(undefined8 *)(param_1 + 0x6d8) = *(undefined8 *)(param_1 + 0x698);
      *(undefined8 *)(param_1 + 0x6e0) = *(undefined8 *)(param_1 + 0x6a0);
      *(undefined8 *)(param_1 + 0x6f8) = *(undefined8 *)(param_1 + 0x6b8);
      *(undefined1 *)(param_1 + 0x700) = *(undefined1 *)(param_1 + 0x6c0);
      *(undefined4 *)(param_1 + 0x701) = *(undefined4 *)(param_1 + 0x6c1);
      *(undefined2 *)(param_1 + 0x705) = *(undefined2 *)(param_1 + 0x6c5);
      *(undefined1 *)(param_1 + 0x707) = *(undefined1 *)(param_1 + 0x6c7);
      *(undefined1 *)(param_1 + 0x748) = 0;
LAB_14017562e:
      *(undefined8 *)(param_1 + 0x738) = *(undefined8 *)(param_1 + 0x6f8);
      *(undefined1 *)(param_1 + 0x740) = *(undefined1 *)(param_1 + 0x700);
      *(undefined4 *)(param_1 + 0x741) = *(undefined4 *)(param_1 + 0x701);
      *(undefined2 *)(param_1 + 0x745) = *(undefined2 *)(param_1 + 0x705);
      *(undefined1 *)(param_1 + 0x747) = *(undefined1 *)(param_1 + 0x707);
      *(undefined8 *)(param_1 + 0x728) = *(undefined8 *)(param_1 + 0x6e8);
      *(undefined8 *)(param_1 + 0x730) = *(undefined8 *)(param_1 + 0x6f0);
      *(undefined8 *)(param_1 + 0x718) = *(undefined8 *)(param_1 + 0x6d8);
      *(undefined8 *)(param_1 + 0x720) = *(undefined8 *)(param_1 + 0x6e0);
      *(undefined8 *)(param_1 + 0x708) = *(undefined8 *)(param_1 + 0x6c8);
      *(undefined8 *)(param_1 + 0x710) = *(undefined8 *)(param_1 + 0x6d0);
      goto LAB_1401756a8;
    }
    uVar10 = (ulonglong)CONCAT43(local_248._4_4_,local_248._1_3_);
    pbVar21 = (byte *)CONCAT44(uStack_23c,uStack_240);
    uVar11 = CONCAT44(uStack_234,local_238);
    uVar9 = CONCAT44(uStack_22c,local_230);
    FUN_140085521(param_1 + 0x470);
    uVar13 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x750) != '\x03') {
      ppuVar16 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_140175def;
    }
    if (*(char *)(param_1 + 0x748) == '\0') goto LAB_14017562e;
    if (*(char *)(param_1 + 0x748) != '\x03') {
      ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404f2878;
      goto LAB_140175def;
    }
LAB_1401756a8:
    puVar18 = (undefined8 *)(param_1 + 0x708);
    if (*(char *)(param_1 + 0x740) == '\0') {
      *(undefined8 *)(param_1 + 0x720) = *puVar18;
      *(undefined8 *)(param_1 + 0x728) = *(undefined8 *)(param_1 + 0x710);
      *(undefined8 *)(param_1 + 0x730) = *(undefined8 *)(param_1 + 0x718);
      uVar9 = *(undefined8 *)(param_1 + 0x728);
      cVar8 = FUN_1401745b7(uVar9);
      if (cVar8 != '\0') {
        local_218 = *(undefined8 *)(param_1 + 0x718);
        uVar9 = *puVar18;
        local_228 = (byte)uVar9;
        cStack_227 = (char)((ulonglong)uVar9 >> 8);
        uStack_226 = (undefined5)((ulonglong)uVar9 >> 0x10);
        uStack_221._0_1_ = (undefined1)((ulonglong)uVar9 >> 0x38);
        uStack_221._1_3_ = (undefined3)*(undefined8 *)(param_1 + 0x710);
        uStack_21d = (undefined5)((ulonglong)*(undefined8 *)(param_1 + 0x710) >> 0x18);
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        uVar11 = (ulonglong)(DAT_1405c9530 != 2);
        lVar12 = (&DAT_1405c9528)[uVar11 * 8];
        do {
          lVar19 = DAT_1405c9628;
          LOCK();
          lVar24 = DAT_1405c9628 + 1;
          UNLOCK();
          bVar25 = DAT_1405c9628 == 0;
          DAT_1405c9628 = lVar24;
        } while (bVar25);
        lVar24 = lVar12 + 0x2c8;
        if ((&DAT_1405c9520)[uVar11 * 8] != 0) {
          lVar24 = lVar12 + 0x3c0;
        }
        uVar10 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar11 * 8] << 8);
        plVar2 = *(longlong **)(lVar12 + 0x210 + uVar10);
        if (plVar2 != (longlong *)0x0) {
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
LAB_14017578e:
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          puVar18 = *(undefined8 **)(lVar12 + 8 + (uVar10 | 0x210));
          LOCK();
          lVar12 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar12,1) != *plVar2 < 0) goto LAB_14017578e;
        }
        local_1e8 = (char *)0x0;
        uStack_1e0 = (code *)0x0;
        local_1d8 = 0;
        uStack_1d4 = 0;
        uVar4 = CONCAT52(uStack_226,CONCAT11(cStack_227,local_228));
        local_248._4_4_ = (undefined4)uVar4;
        uStack_240 = (undefined4)(CONCAT17((undefined1)uStack_221,uVar4) >> 0x20);
        uStack_23c = (undefined4)CONCAT53(uStack_21d,uStack_221._1_3_);
        local_238 = (undefined4)((uint5)uStack_21d >> 8);
        uStack_234 = (undefined4)local_218;
        local_230 = (undefined4)((ulonglong)local_218 >> 0x20);
        uVar10 = FUN_140361f10(0,0x180);
        if (uVar10 == 0) {
          FUN_14046a644(0x80,0x100);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar17 = uVar10 & 0xffffffffffffff80;
        lVar12 = uVar17 + 0x80;
        *(ulonglong *)(uVar17 + 0x78) = uVar10;
        *(undefined8 *)(uVar17 + 0x80) = 0xcc;
        *(undefined8 *)(uVar17 + 0x88) = 0;
        *(undefined ***)(uVar17 + 0x90) = &PTR_FUN_1404e8220;
        *(undefined8 *)(uVar17 + 0x98) = 0;
        *(longlong **)(uVar17 + 0xa0) = plVar2;
        *(undefined8 **)(uVar17 + 0xa8) = puVar18;
        *(longlong *)(uVar17 + 0xb0) = lVar19;
        *(undefined4 *)(uVar17 + 0xb8) = 0;
        *(ulonglong *)(uVar17 + 0xbc) = CONCAT44(local_248._4_4_,(undefined4)local_248);
        *(ulonglong *)(uVar17 + 0xc4) = CONCAT44(uStack_23c,uStack_240);
        *(ulonglong *)(uVar17 + 200) = CONCAT44(local_238,uStack_23c);
        *(ulonglong *)(uVar17 + 0xd0) = CONCAT44(local_230,uStack_234);
        *(char **)(uVar17 + 0xd8) = local_1e8;
        *(code **)(uVar17 + 0xe0) = uStack_1e0;
        *(uint *)(uVar17 + 0xe8) = local_1d8;
        *(undefined4 *)(uVar17 + 0xec) = uStack_1d4;
        *(undefined4 *)(uVar17 + 0xf0) = uStack_1d0;
        *(undefined4 *)(uVar17 + 0xf4) = uStack_1cc;
        *(longlong **)(uVar17 + 0xf8) = plVar2;
        *(undefined8 **)(uVar17 + 0x100) = puVar18;
        lVar19 = lVar12;
        bVar6 = FUN_1403f0365(lVar24,lVar12,&DAT_1405c9520 + uVar11 * 8);
        if ((lVar19 != 0 & bVar6) == 1) {
          local_1e8 = (char *)&local_248;
          local_248._0_4_ = (undefined4)lVar19;
          local_248._4_4_ = (undefined4)((ulonglong)lVar19 >> 0x20);
          uStack_1e0 = FUN_14001fa50;
          FUN_14046bfb0(&DAT_14056852d,&local_1e8,&PTR_s_sr_1404f7860);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *(longlong *)(param_1 + 0x738) = lVar12;
        goto LAB_1401758bc;
      }
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x720),uVar9,1,1);
      uVar15 = (uint)CONCAT71((int7)((ulonglong)unaff_RBP >> 8),2);
LAB_140175a45:
      *(undefined1 *)(param_1 + 0x740) = 1;
    }
    else {
      if (*(char *)(param_1 + 0x740) != '\x03') {
        ppuVar16 = &PTR_s_sr_1404f7878;
LAB_140175def:
        FUN_14046c400(ppuVar16);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      lVar12 = *(longlong *)(param_1 + 0x738);
LAB_1401758bc:
      local_1e8 = (char *)0x1;
      uVar11 = FUN_1403f6d7e(param_2);
      uVar10 = uVar11 & 0xffffffff;
      if ((char)uVar10 == '\x02') {
        uVar15 = 0;
LAB_1401758ec:
        (**(code **)(*(longlong *)(lVar12 + 0x10) + 0x18))(lVar12,&local_1e8,param_2);
        uVar5 = local_1d8;
        uVar11 = (ulonglong)uStack_1e0;
        pcVar20 = local_1e8;
        uVar15 = uVar15 & 0xff;
        if (local_1e8 == (char *)0x0) {
          uVar15 = 0;
        }
        uVar17 = (ulonglong)local_1d8;
        unaff_XMM6_Qa = (ulonglong)local_1d8;
        bVar6 = (byte)uStack_1d4;
        local_248._0_4_ = (undefined4)CONCAT43(uStack_1d0,uStack_1d4._1_3_);
        local_248._4_4_ = CONCAT13((char)uStack_1cc,(int3)((uint)uStack_1d0 >> 8));
        uStack_240._0_3_ = (undefined3)((uint)uStack_1cc >> 8);
        bVar7 = FUN_1403f9c69(uVar15,uVar10);
        if (pcVar20 == (char *)0x0) {
          if (uVar11 == 0) {
            local_1e8 = (char *)0xffffffffffffffff;
            bVar23 = bVar6;
            unaff_XMM6_Qa = uVar17;
            local_1d8 = extraout_XMM0_Da;
          }
          else {
            uVar15 = (uint)(uVar11 >> 0x28);
            local_228 = (byte)(undefined4)local_248;
            cStack_227 = (char)((uint)(undefined4)local_248 >> 8);
            uStack_226 = (undefined5)(CONCAT44(local_248._4_4_,(undefined4)local_248) >> 0x10);
            uStack_221._0_1_ = (undefined1)((uint)local_248._4_4_ >> 0x18);
            uStack_221 = CONCAT31((int3)uStack_240,(undefined1)uStack_221);
            local_1e8 = (char *)0x800000000000000c;
            bVar23 = (byte)(uVar11 >> 0x20);
            unaff_XMM6_Qa = uVar11 & 0xffffffff;
            local_1d8 = uVar5;
            bVar7 = bVar6;
          }
          uStack_1e0 = (code *)CONCAT17((char)(uVar15 >> 0x10),
                                        CONCAT25((short)uVar15,CONCAT14(bVar23,(int)unaff_XMM6_Qa)))
          ;
          uStack_1d4._1_3_ = (undefined3)CONCAT52(uStack_226,CONCAT11(cStack_227,local_228));
          uStack_1d4 = CONCAT31(uStack_1d4._1_3_,bVar7);
          uStack_1d0 = (undefined4)((uint5)uStack_226 >> 8);
          uStack_1cc = uStack_221;
          plVar2 = *(longlong **)(param_1 + 0x738);
          LOCK();
          lVar12 = *plVar2;
          if (lVar12 == 0xcc) {
            *plVar2 = 0x84;
          }
          UNLOCK();
          if (lVar12 != 0xcc) {
            (**(code **)(plVar2[2] + 0x20))();
          }
          if (uVar11 != 0) {
            FUN_1400827b6(&local_1e8);
            bVar23 = 0xff;
          }
          uVar15 = 2;
          if (bVar23 != 0xff) {
            uVar15 = (uint)bVar23;
          }
          goto LAB_140175a45;
        }
      }
      else if ((uVar11 & 1) == 0) {
        uVar15 = (uint)uVar11 >> 8;
        uVar10 = (ulonglong)((uint)uVar11 >> 0x10);
        goto LAB_1401758ec;
      }
      *(undefined1 *)(param_1 + 0x740) = 3;
      uVar15 = (uint)CONCAT71((int7)(uVar10 >> 8),0xff);
    }
    if ((char)uVar15 == -1) {
      uVar14 = 3;
      *(undefined1 *)(param_1 + 0x748) = 3;
      *(undefined1 *)(param_1 + 0x750) = 3;
      uVar9 = 1;
      goto LAB_140175d44;
    }
    FUN_140175e07(param_1 + 0x708);
    lVar12 = FUN_140361f10(0,0x80);
    if (lVar12 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar18 = &local_248;
    local_248._0_4_ = 0x80;
    local_248._4_4_ = 0;
    uStack_240 = (undefined4)lVar12;
    uStack_23c = (undefined4)((ulonglong)lVar12 >> 0x20);
    local_238 = 0;
    uStack_234 = 0;
    local_1f0 = puVar18;
    if ((char)uVar15 == '\x02') {
      pcVar20 = "null";
      pcVar22 = "{";
LAB_140175b43:
      FUN_14004d488(puVar18,pcVar20,pcVar22);
LAB_140175b48:
      local_1f8 = (byte *)CONCAT44(local_248._4_4_,(undefined4)local_248);
      uVar11 = CONCAT44(uStack_23c,uStack_240);
      if (local_1f8 == (byte *)0xffffffffffffffff) goto LAB_140175bb8;
      uVar9 = CONCAT44(uStack_234,local_238);
      uVar13 = 0;
      local_208 = 0;
      local_200 = uVar11;
      local_248 = local_1f8;
    }
    else {
      FUN_14004d488(puVar18,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_228 = 0;
      cStack_227 = '\x01';
      uStack_221._1_3_ = SUB83(&local_1f0,0);
      uStack_21d = (undefined5)((ulonglong)&local_1f0 >> 0x18);
      FUN_140175eac(&local_228,"l",5,unaff_XMM6_Qa);
      if (local_228 == 0) {
        FUN_140175f8f(&local_228,"mute",5,uVar15);
        if (((local_228 & 1) == 0) && (cStack_227 != '\0')) {
          puVar18 = *(undefined8 **)CONCAT53(uStack_21d,uStack_221._1_3_);
          pcVar20 = "}";
          pcVar22 = "false";
          goto LAB_140175b43;
        }
        goto LAB_140175b48;
      }
      local_1e8 = (char *)0xa;
      uVar11 = FUN_14047d22a(&local_1e8,0,0);
      FUN_1400011d8(CONCAT44(local_248._4_4_,(undefined4)local_248),CONCAT44(uStack_23c,uStack_240),
                    1,1);
LAB_140175bb8:
      local_1e8 = (char *)0x8000000000000005;
      local_248 = &local_228;
      local_228 = 0;
      cStack_227 = '\0';
      uStack_226 = 0;
      uStack_221 = 0x100;
      uStack_21d = 0;
      local_218 = 0;
      local_238 = 0x60000020;
      uStack_234 = 0;
      uStack_240 = 0x40542088;
      uStack_23c = 1;
      uStack_1e0 = (code *)uVar11;
      cVar8 = FUN_1403be485();
      uVar9 = local_218;
      if (cVar8 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_249,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_1f8 = (byte *)CONCAT17((undefined1)uStack_221,
                                   CONCAT52(uStack_226,CONCAT11(cStack_227,local_228)));
      local_200 = CONCAT53(uStack_21d,uStack_221._1_3_);
      uVar13 = FUN_1400827b6(&local_1e8);
      local_208 = CONCAT71((int7)((ulonglong)uVar13 >> 8),3);
      uVar13 = 1;
    }
    *(undefined1 *)(param_1 + 0x748) = 1;
    FUN_140085521(param_1 + 0x470);
    uVar10 = 0;
    pbVar21 = local_1f8;
    uVar11 = local_200;
  }
  FUN_1400855b0(param_1 + 0x670);
  *(undefined1 *)(param_1 + 0x750) = 1;
  FUN_140175e4d(param_1 + 0x470);
  local_71 = (undefined1)(uVar10 >> 0x30);
  local_73 = (undefined2)(uVar10 >> 0x20);
  local_77 = (undefined4)uVar10;
  local_78 = (undefined1)local_208;
  local_80 = uVar13;
  local_70 = pbVar21;
  local_68 = uVar11;
  local_60 = uVar9;
  FUN_140469a10(&local_1e8,param_1,0x168);
  local_238 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_234 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_248._0_4_ = (undefined4)*(undefined8 *)(param_1 + 0x168);
  local_248._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x168) >> 0x20);
  uStack_240 = (undefined4)*(undefined8 *)(param_1 + 0x170);
  uStack_23c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x170) >> 0x20);
  FUN_14009f6b9(&local_1e8,*(undefined8 *)(param_1 + 0x180),&local_80,&local_248,
                CONCAT44(uVar26,*(undefined4 *)(param_1 + 0x758)),*(undefined4 *)(param_1 + 0x75c));
  uVar14 = 1;
  uVar9 = 0;
LAB_140175d44:
  *(undefined1 *)(param_1 + 0x760) = uVar14;
  return uVar9;
}


