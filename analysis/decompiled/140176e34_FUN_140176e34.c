// FUN_140176e34 @ 140176e34 size=3287

undefined8 FUN_140176e34(longlong param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 ***pppuVar10;
  undefined **ppuVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 unaff_RBP;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  bool bVar22;
  undefined8 in_stack_fffffffffffff708;
  undefined4 uVar23;
  undefined1 local_8d9;
  ulonglong local_8d8;
  longlong local_8d0;
  longlong local_8c8;
  undefined8 local_8c0;
  undefined8 local_8b8;
  undefined1 local_8b0;
  undefined4 local_8af;
  undefined2 local_8ab;
  undefined1 local_8a9;
  undefined8 *local_8a8;
  undefined8 ***local_8a0;
  ulonglong local_898;
  longlong local_890;
  undefined8 ***local_888;
  longlong local_880;
  longlong local_878;
  longlong local_870;
  longlong local_868;
  undefined8 **local_860;
  undefined4 local_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined8 ***local_848;
  undefined8 local_828;
  undefined8 local_820;
  char local_818 [8];
  longlong local_810;
  undefined1 local_808;
  undefined4 local_807;
  undefined4 uStack_803;
  undefined4 uStack_7ff;
  undefined4 uStack_7fb;
  undefined3 uStack_7f7;
  undefined4 uStack_7f4;
  undefined4 local_7f0;
  undefined4 uStack_7ec;
  undefined8 local_7e8 [14];
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 ***local_760;
  ulonglong local_758;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined8 *local_2a8;
  undefined8 ***pppuStack_2a0;
  ulonglong local_298;
  
  if (*(char *)(param_1 + 0xd60) == '\0') {
    FUN_140469a10(param_1 + 0x770,param_1 + 0x188,0x5e8);
  }
  else if (*(char *)(param_1 + 0xd60) != '\x03') {
    ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140177af3;
  }
  lVar16 = param_1 + 0x770;
  if (*(char *)(param_1 + 0xd50) == '\0') {
    FUN_1400b2983(&local_810,lVar16);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffff708 >> 0x20);
    if (local_810 != -1) {
      *(longlong *)(param_1 + 0x988) = local_810;
      *(undefined1 *)(param_1 + 0x990) = local_808;
      *(undefined4 *)(param_1 + 0x991) = local_807;
      *(undefined4 *)(param_1 + 0x995) = uStack_803;
      *(undefined4 *)(param_1 + 0x999) = uStack_7ff;
      *(undefined4 *)(param_1 + 0x99d) = uStack_7fb;
      *(uint *)(param_1 + 0x9a0) = CONCAT31(uStack_7f7,uStack_7fb._3_1_);
      *(undefined4 *)(param_1 + 0x9a4) = uStack_7f4;
      *(undefined4 *)(param_1 + 0x9a8) = local_7f0;
      *(undefined4 *)(param_1 + 0x9ac) = uStack_7ec;
      puVar19 = local_7e8;
      puVar20 = (undefined8 *)(param_1 + 0x9b0);
      for (lVar8 = 0xe; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar20 = *puVar19;
        puVar19 = puVar19 + 1;
        puVar20 = puVar20 + 1;
      }
      *(undefined1 *)(param_1 + 0xac0) = 0;
      FUN_140469a10(param_1 + 0xac8,param_1 + 0x988,0x140);
      *(undefined1 *)(param_1 + 0xd48) = 0;
LAB_140176f50:
      FUN_140469a10(param_1 + 0xc08,param_1 + 0xac8,0x140);
      goto LAB_140176f69;
    }
    uVar18 = (ulonglong)CONCAT34((undefined3)uStack_803,local_807);
    puVar19 = (undefined8 *)CONCAT35((undefined3)uStack_7fb,CONCAT41(uStack_7ff,uStack_803._3_1_));
    pppuVar10 = (undefined8 ***)CONCAT44(uStack_7f4,CONCAT31(uStack_7f7,uStack_7fb._3_1_));
    uVar17 = CONCAT44(uStack_7ec,local_7f0);
    FUN_140085521(lVar16);
    FUN_1400855b0(param_1 + 0x970);
    *(undefined1 *)(param_1 + 0xd50) = 1;
    FUN_140177bf5(lVar16);
    uVar6 = local_808;
LAB_1401779a5:
    local_8af = (undefined4)uVar18;
    local_8a9 = (undefined1)(uVar18 >> 0x30);
    local_8ab = (undefined2)(uVar18 >> 0x20);
    local_8b8 = 1;
    local_8a8 = puVar19;
    local_8a0 = pppuVar10;
    local_898 = uVar17;
  }
  else {
    if (*(char *)(param_1 + 0xd50) != '\x03') {
      ppuVar11 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_140177af3;
    }
    if (*(char *)(param_1 + 0xd48) == '\0') goto LAB_140176f50;
    if (*(char *)(param_1 + 0xd48) != '\x03') {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404f2878;
      goto LAB_140177af3;
    }
LAB_140176f69:
    local_870 = param_1 + 0xc08;
    local_8c8 = param_1;
    local_878 = lVar16;
    if (*(char *)(param_1 + 0xd40) == '\0') {
      FUN_140469a10(param_1 + 0xca0,local_870,0x98);
      FUN_140083ac5(&local_2a8,param_1 + 0xca0);
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      uVar17 = (ulonglong)(DAT_1405c9530 != 2);
      lVar16 = (&DAT_1405c9528)[uVar17 * 8];
      do {
        lVar21 = DAT_1405c9628;
        LOCK();
        lVar8 = DAT_1405c9628 + 1;
        UNLOCK();
        bVar22 = DAT_1405c9628 == 0;
        DAT_1405c9628 = lVar8;
      } while (bVar22);
      lVar8 = lVar16 + 0x2c8;
      if ((&DAT_1405c9520)[uVar17 * 8] != 0) {
        lVar8 = lVar16 + 0x3c0;
      }
      uVar18 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar17 * 8] << 8);
      plVar2 = *(longlong **)(lVar16 + 0x210 + uVar18);
      if (plVar2 != (longlong *)0x0) {
        LOCK();
        lVar9 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) {
LAB_140177051:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        unaff_RBP = *(undefined8 *)(lVar16 + 8 + (uVar18 | 0x210));
        LOCK();
        lVar16 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar16,1) != *plVar2 < 0) goto LAB_140177051;
      }
      local_508 = (undefined8 *)0x0;
      uStack_500 = (undefined8 ***)0x0;
      local_4f8 = 0;
      FUN_140469a10((longlong)&local_778 + 4,&local_2a8,0x98);
      uVar18 = FUN_140361f10(0,0x200);
      if (uVar18 == 0) {
        FUN_14046a644(0x80,0x180);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar15 = uVar18 & 0xffffffffffffff80;
      lVar16 = uVar15 + 0x80;
      *(ulonglong *)(uVar15 + 0x78) = uVar18;
      *(undefined8 *)(uVar15 + 0x80) = 0xcc;
      *(undefined8 *)(uVar15 + 0x88) = 0;
      *(undefined ***)(uVar15 + 0x90) = &PTR_FUN_1404e83b0;
      *(undefined8 *)(uVar15 + 0x98) = 0;
      *(longlong **)(uVar15 + 0xa0) = plVar2;
      *(undefined8 *)(uVar15 + 0xa8) = unaff_RBP;
      *(longlong *)(uVar15 + 0xb0) = lVar21;
      *(undefined4 *)(uVar15 + 0xb8) = 0;
      FUN_140469a10(uVar15 + 0xbc,&local_778,0x9c);
      *(undefined4 *)(uVar15 + 0x158) = (undefined4)local_508;
      *(undefined4 *)(uVar15 + 0x15c) = local_508._4_4_;
      *(undefined4 *)(uVar15 + 0x160) = (undefined4)uStack_500;
      *(undefined4 *)(uVar15 + 0x164) = uStack_500._4_4_;
      *(undefined4 *)(uVar15 + 0x168) = (undefined4)local_4f8;
      *(undefined4 *)(uVar15 + 0x16c) = local_4f8._4_4_;
      *(undefined4 *)(uVar15 + 0x170) = uStack_4f0;
      *(undefined4 *)(uVar15 + 0x174) = uStack_4ec;
      *(longlong **)(uVar15 + 0x178) = plVar2;
      *(undefined8 *)(uVar15 + 0x180) = unaff_RBP;
      lVar21 = lVar16;
      bVar5 = FUN_1403f0365(lVar8,lVar16,&DAT_1405c9520 + uVar17 * 8);
      if ((lVar21 != 0 & bVar5) == 1) {
        local_778 = &local_508;
        uStack_770 = FUN_14001fa50;
        local_508 = (undefined8 *)lVar21;
        FUN_14046bfb0(&DAT_14056852d,&local_778,&PTR_s_src_ai_rs_1404f7b48);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *(longlong *)(local_8c8 + 0xd38) = lVar16;
    }
    else {
      if (*(char *)(param_1 + 0xd40) != '\x03') {
        ppuVar11 = &PTR_s_src_ai_rs_1404f7b60;
LAB_140177af3:
        FUN_14046c400(ppuVar11);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      lVar16 = *(longlong *)(param_1 + 0xd38);
    }
    param_1 = local_8c8;
    FUN_140177b0b(&local_778,lVar16,param_2);
    if (local_778 == (undefined8 *)0x2) {
      uVar6 = 3;
      *(undefined1 *)(param_1 + 0xd40) = 3;
      *(undefined1 *)(param_1 + 0xd48) = 3;
      *(undefined1 *)(param_1 + 0xd50) = 3;
      uVar13 = 1;
      goto LAB_140177a41;
    }
    if (local_778 == (undefined8 *)0x0) {
      local_848 = local_760;
      local_858 = (undefined4)uStack_770;
      uStack_854 = uStack_770._4_4_;
      uStack_850 = (undefined4)uStack_768;
      uStack_84c = uStack_768._4_4_;
      local_860 = (undefined8 **)0xffffffffffffffff;
      plVar2 = *(longlong **)(param_1 + 0xd38);
      LOCK();
      lVar16 = *plVar2;
      if (lVar16 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar16 != 0xcc) {
        (**(code **)(plVar2[2] + 0x20))();
      }
      local_8c0 = CONCAT44(uStack_854,local_858);
      lVar16 = CONCAT44(uStack_84c,uStack_850);
      pppuVar10 = local_848;
    }
    else {
      local_848 = local_760;
      local_858 = (undefined4)uStack_770;
      uStack_854 = uStack_770._4_4_;
      uStack_850 = (undefined4)uStack_768;
      uStack_84c = uStack_768._4_4_;
      local_860 = (undefined8 **)0x800000000000000c;
      plVar2 = *(longlong **)(param_1 + 0xd38);
      LOCK();
      lVar16 = *plVar2;
      if (lVar16 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar16 != 0xcc) {
        (**(code **)(plVar2[2] + 0x20))();
      }
      FUN_1400827b6(&local_860);
      lVar16 = 8;
      pppuVar10 = (undefined8 ***)0x0;
      local_8c0 = 0;
    }
    lVar8 = FUN_140361f10(0,0x60);
    if (lVar8 == 0) {
      uVar13 = 8;
      uVar14 = 0x60;
LAB_140177adc:
      FUN_14046a627(uVar13,uVar14);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_890 = param_1 + 0xca0;
    local_828 = 0;
    local_820 = 3;
    local_818[2] = 2;
    local_818[0] = '\0';
    local_818[1] = '\x01';
    local_8d0 = lVar16 + -0x20;
    local_868 = (longlong)pppuVar10 << 5;
    lVar21 = 0;
    local_888 = pppuVar10;
    local_880 = lVar16;
    do {
      cVar7 = local_818[lVar21];
      param_2 = CONCAT71((int7)(param_2 >> 8),cVar7);
      uVar6 = FUN_140177d1b(param_2 & 0xffffffff,
                            *(undefined8 *)(*(longlong *)(param_1 + 0xd28) + 0x14b8));
      local_8d8 = CONCAT71(local_8d8._1_7_,uVar6);
      FUN_140177dce(&local_2a8,*(undefined8 *)(*(longlong *)(param_1 + 0xd28) + 0x14b8));
      pppuVar10 = pppuStack_2a0;
      FUN_14037a780(&local_778,pppuStack_2a0,local_298);
      uVar17 = (ulonglong)uStack_770;
      lVar16 = (longlong)local_778;
      if (local_778 == (undefined8 *)0x2) {
        FUN_1400011d8(local_2a8,pppuVar10,1,1);
        puVar19 = (undefined8 *)0x0;
        if ((1 < ((uint)uVar17 & 3) - 2) && ((uVar17 & 3) != 0)) {
          (**(code **)(uVar17 + 0x17))(uVar17 - 1);
          puVar19 = (undefined8 *)0x0;
        }
      }
      else {
        FUN_140469a10(&local_508,&uStack_768,0x260);
        FUN_1400011d8(local_2a8,pppuVar10,1,1);
        local_778 = (undefined8 *)lVar16;
        FUN_140469a10(&uStack_768,&local_508,0x260);
        FUN_14037cba0(&local_2a8,&local_778);
        puVar19 = local_2a8;
        if (local_2a8 != (undefined8 *)0x0) {
          if (pppuStack_2a0 == (undefined8 ***)0x0) {
            if ((1 < ((uint)local_298 & 3) - 2) && ((local_298 & 3) != 0)) {
              (**(code **)(local_298 + 0x17))(local_298 - 1);
            }
          }
          else {
            LOCK();
            *pppuStack_2a0 = (undefined8 **)((longlong)*pppuStack_2a0 + -1);
            UNLOCK();
            if (*pppuStack_2a0 == (undefined8 **)0x0) {
              FUN_14002322d();
            }
          }
        }
        FUN_1403dd05d(&local_778);
      }
      lVar16 = lVar21 + 1;
      lVar9 = local_868;
      lVar4 = local_8d0;
      do {
        lVar12 = lVar4;
        if (lVar9 == 0) {
          local_778 = (undefined8 *)0xffffffffffffffff;
          goto LAB_14017753f;
        }
        lVar9 = lVar9 + -0x20;
        lVar4 = lVar12 + 0x20;
      } while (*(char *)(lVar12 + 0x20) != cVar7);
      FUN_140004610(&local_778,*(undefined8 *)(lVar12 + 0x30),*(undefined8 *)(lVar12 + 0x38));
LAB_14017753f:
      lVar4 = local_880;
      lVar9 = local_8c8;
      lVar21 = lVar21 * 0x20;
      *(undefined8 **)(lVar8 + 0x10 + lVar21) = uStack_768;
      puVar1 = (undefined4 *)(lVar8 + lVar21);
      *puVar1 = (undefined4)local_778;
      puVar1[1] = local_778._4_4_;
      puVar1[2] = (undefined4)uStack_770;
      puVar1[3] = uStack_770._4_4_;
      *(undefined1 *)(lVar8 + 0x18 + lVar21) = 1;
      *(undefined1 *)(lVar8 + 0x19 + lVar21) = (undefined1)local_8d8;
      *(char *)(lVar8 + 0x1a + lVar21) = (char)puVar19;
      *(char *)(lVar8 + 0x1b + lVar21) = cVar7;
      param_1 = local_8c8;
      lVar21 = lVar16;
    } while (lVar16 != 3);
    FUN_1400c3f42(local_880,local_888);
    FUN_1400011d8(local_8c0,lVar4,8,0x20);
    FUN_14007ea27(local_890);
    *(undefined1 *)(lVar9 + 0xd40) = 1;
    FUN_140177ba4(local_870);
    pppuStack_2a0 = (undefined8 ***)FUN_140361f10(0,0x80);
    if (pppuStack_2a0 == (undefined8 ***)0x0) {
      uVar13 = 1;
      uVar14 = 0x80;
      goto LAB_140177adc;
    }
    local_2a8 = (undefined8 *)&DAT_00000080;
    local_298 = 0;
    local_860 = &local_2a8;
    FUN_14004d488(&local_2a8,"[","KeyPurposeId(");
    bVar22 = true;
    puVar19 = (undefined8 *)0x0;
    do {
      if (!bVar22) {
        FUN_14004d488(local_860,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14004d488(local_860,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_508 = (undefined8 *)CONCAT62(local_508._2_6_,0x100);
      uStack_500 = &local_860;
      FUN_140177c54(&local_508,*(undefined1 *)(lVar8 + 0x1b + (longlong)puVar19));
      if ((char)local_508 != '\0') {
LAB_1401777d4:
        local_778 = (undefined8 *)0xa;
        pppuVar10 = (undefined8 ***)FUN_14047d22a(&local_778,0,0);
        FUN_1400011d8(local_2a8,pppuStack_2a0,1,1);
        goto LAB_140177811;
      }
      FUN_140175f8f(&local_508,"embeddable",10,*(undefined1 *)(lVar8 + 0x18 + (longlong)puVar19));
      if ((char)local_508 != '\0') goto LAB_1401777d4;
      FUN_140175f8f(&local_508,"embedded",8,*(undefined1 *)(lVar8 + 0x19 + (longlong)puVar19));
      if ((char)local_508 != '\0') goto LAB_1401777d4;
      FUN_140175f8f(&local_508,"hasProfile",10,*(undefined1 *)(lVar8 + 0x1a + (longlong)puVar19));
      if ((char)local_508 != '\0') goto LAB_1401777d4;
      FUN_1400defdf(&local_508,"appId",5,(undefined1 *)(lVar8 + (longlong)puVar19));
      if ((((ulonglong)local_508 & 1) == 0) && (local_508._1_1_ != '\0')) {
        FUN_14004d488(*uStack_500,"}","false");
      }
      puVar19 = puVar19 + 4;
      bVar22 = false;
    } while (puVar19 != (undefined8 *)&DAT_00000060);
    FUN_14004d488(local_860,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    pppuVar10 = pppuStack_2a0;
    puVar19 = local_2a8;
    if (local_2a8 == (undefined8 *)0xffffffffffffffff) {
LAB_140177811:
      uVar17 = (ulonglong)pppuVar10 >> 8;
      local_8d0 = -0x7ffffffffffffffb;
      bVar22 = false;
      uVar6 = SUB81(pppuVar10,0);
    }
    else {
      local_8d8 = local_298;
      local_8d0 = -1;
      bVar22 = true;
      uVar17 = 0;
      uVar6 = 0;
    }
    lVar16 = 8;
    do {
      lVar21 = *(longlong *)(lVar8 + -8 + lVar16);
      if (lVar21 != -1) {
        FUN_1400011d8(lVar21,*(undefined8 *)(lVar8 + lVar16),1,1);
      }
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffff708 >> 0x20);
      lVar16 = lVar16 + 0x20;
    } while (lVar16 != 0x68);
    FUN_1400011d8(3,lVar8,8,0x20);
    uVar18 = uVar17;
    if (!bVar22) {
      uStack_770 = (code *)((uVar17 & 0xffffffff) << 8);
      uVar18 = uVar17 >> 0x20;
      uStack_770 = (code *)CONCAT17((char)(uVar17 >> 0x30),
                                    CONCAT25((short)(uVar17 >> 0x20),(undefined5)uStack_770));
      local_758 = local_8d8;
      local_778 = (undefined8 *)local_8d0;
      uStack_770 = (code *)CONCAT71(uStack_770._1_7_,uVar6);
      local_508 = (undefined8 *)0x0;
      uStack_500 = (undefined8 ***)0x1;
      local_4f8 = 0;
      local_298 = 0x60000020;
      pppuStack_2a0 = (undefined8 ***)&PTR_DAT_140542088;
      uStack_768 = puVar19;
      local_760 = pppuVar10;
      local_2a8 = &local_508;
      cVar7 = FUN_1403be485();
      pppuVar10 = uStack_500;
      puVar19 = local_508;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_8d9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_8d8 = local_4f8;
      FUN_1400827b6(&local_778);
      uVar6 = 3;
    }
    lVar16 = local_878;
    param_1 = local_8c8;
    *(undefined1 *)(local_8c8 + 0xd48) = 1;
    FUN_140085521(local_878);
    FUN_1400855b0(param_1 + 0x970);
    *(undefined1 *)(param_1 + 0xd50) = 1;
    FUN_140177bf5(lVar16);
    if (!bVar22) {
      uVar17 = local_8d8;
      goto LAB_1401779a5;
    }
    local_8af = (undefined4)uVar18;
    local_8a9 = (undefined1)(uVar18 >> 0x30);
    local_8ab = (undefined2)(uVar18 >> 0x20);
    local_898 = local_8d8;
    local_8b8 = 0;
    local_8a8 = puVar19;
    local_8a0 = pppuVar10;
  }
  local_8b0 = uVar6;
  FUN_140469a10(&local_778,param_1,0x168);
  local_298 = *(undefined8 *)(param_1 + 0x178);
  local_2a8 = *(undefined8 **)(param_1 + 0x168);
  pppuStack_2a0 = *(undefined8 ****)(param_1 + 0x170);
  FUN_14009f6b9(&local_778,*(undefined8 *)(param_1 + 0x180),&local_8b8,&local_2a8,
                CONCAT44(uVar23,*(undefined4 *)(param_1 + 0xd58)),*(undefined4 *)(param_1 + 0xd5c));
  uVar6 = 1;
  uVar13 = 0;
LAB_140177a41:
  *(undefined1 *)(param_1 + 0xd60) = uVar6;
  return uVar13;
}


