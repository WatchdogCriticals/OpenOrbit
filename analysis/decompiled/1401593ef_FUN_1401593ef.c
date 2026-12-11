// FUN_1401593ef @ 1401593ef size=1600

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1401593ef(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined **ppuVar3;
  char cVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined1 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 in_stack_ffffffffffffe728;
  undefined4 uVar11;
  undefined1 local_18b9;
  undefined4 uStack_18b8;
  undefined4 uStack_18b4;
  undefined4 uStack_18b0;
  undefined4 uStack_18ac;
  undefined3 uStack_18a8;
  undefined4 uStack_18a5;
  undefined8 local_18a1;
  undefined4 local_1898;
  undefined4 uStack_1894;
  undefined4 uStack_1890;
  undefined4 uStack_188c;
  undefined4 local_1888;
  undefined4 uStack_1884;
  undefined4 uStack_1880;
  undefined4 uStack_187c;
  undefined4 local_1878;
  undefined4 uStack_1874;
  undefined4 uStack_1870;
  undefined4 uStack_186c;
  undefined **local_1860;
  undefined1 local_1858;
  undefined4 local_1857;
  undefined4 uStack_1853;
  undefined4 uStack_184f;
  undefined4 uStack_184b;
  undefined3 uStack_1847;
  undefined4 uStack_1844;
  undefined4 uStack_1840;
  undefined4 uStack_183c;
  longlong local_1838;
  undefined8 uStack_1830;
  undefined8 local_1828;
  undefined1 local_1820;
  undefined4 uStack_181f;
  undefined4 uStack_181b;
  undefined4 uStack_1817;
  undefined4 uStack_1813;
  undefined7 uStack_180f;
  undefined8 uStack_1808;
  undefined **local_1800;
  undefined1 local_17f8;
  undefined4 local_17f7;
  undefined4 uStack_17f3;
  undefined4 uStack_17ef;
  undefined4 uStack_17eb;
  undefined3 uStack_17e7;
  undefined4 uStack_17e4;
  undefined4 uStack_17e0;
  undefined4 uStack_17dc;
  longlong local_17d8 [14];
  undefined8 local_1768;
  undefined8 uStack_1760;
  undefined8 local_1758;
  undefined1 local_14a0 [152];
  undefined **local_1408;
  undefined4 local_1400;
  undefined4 uStack_13fc;
  undefined4 uStack_13f8;
  undefined4 uStack_13f4;
  undefined4 local_13f0;
  undefined4 uStack_13ec;
  undefined4 uStack_13e8;
  undefined4 uStack_13e4;
  longlong local_13e0 [2];
  undefined4 uStack_13d0;
  undefined4 uStack_13cc;
  undefined1 local_13c8 [1184];
  undefined8 *local_f28;
  undefined **local_f20;
  undefined8 local_f18;
  undefined4 uStack_f10;
  undefined4 uStack_f0c;
  undefined4 local_f08;
  undefined4 uStack_f04;
  undefined4 uStack_f00;
  undefined4 uStack_efc;
  undefined4 local_ef8;
  undefined4 uStack_ef4;
  undefined4 uStack_ef0;
  undefined4 uStack_eec;
  undefined1 local_ee8 [472];
  undefined1 local_d10 [360];
  undefined **local_ba8;
  undefined **ppuStack_ba0;
  undefined8 local_b98;
  undefined8 uStack_b90;
  undefined8 local_b88;
  undefined8 uStack_b80;
  undefined8 local_b78;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  undefined1 local_b68 [1192];
  undefined8 *local_6c0;
  undefined **local_6b8;
  undefined4 local_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 local_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 local_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined1 local_680 [832];
  longlong local_340;
  undefined1 local_338;
  undefined4 local_337;
  undefined4 uStack_333;
  undefined4 uStack_32f;
  undefined4 uStack_32b;
  undefined3 uStack_327;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 local_318 [720];
  undefined8 uStack_48;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffe728 >> 0x20);
  uStack_48 = 0x140159405;
  if (*(char *)(param_1 + 0x1a50) == '\0') {
    FUN_140469a10(param_1 + 0xde8,param_1 + 0x188,0xc60);
  }
  else if (*(char *)(param_1 + 0x1a50) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140159a28;
  }
  lVar1 = param_1 + 0xde8;
  if (*(char *)(param_1 + 0x1a40) == '\0') {
    FUN_1400b2983(&local_1800,lVar1);
    if (local_1800 == (undefined **)0xffffffffffffffff) {
      local_18a1 = CONCAT44(uStack_17dc,uStack_17e0);
      uStack_18a8 = uStack_17e7;
      uStack_18a5 = uStack_17e4;
      uStack_18b8 = local_17f7;
      uStack_18b4 = uStack_17f3;
      uStack_18b0 = uStack_17ef;
      uStack_18ac = uStack_17eb;
      uVar7 = local_17f8;
    }
    else {
      plVar8 = local_17d8;
      plVar9 = local_13e0;
      for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
        *plVar9 = *plVar8;
        plVar8 = plVar8 + 1;
        plVar9 = plVar9 + 1;
      }
      uStack_13ec = uStack_17e4;
      uStack_13e8 = uStack_17e0;
      uStack_13e4 = uStack_17dc;
      uStack_13fc._1_3_ = (undefined3)uStack_17f3;
      uStack_13fc = CONCAT31(uStack_13fc._1_3_,(char)((uint)local_17f7 >> 0x18));
      uStack_13f8._1_3_ = (undefined3)uStack_17ef;
      uStack_13f8 = CONCAT31(uStack_13f8._1_3_,(char)((uint)uStack_17f3 >> 0x18));
      uStack_13f4._1_3_ = (undefined3)uStack_17eb;
      uStack_13f4 = CONCAT31(uStack_13f4._1_3_,(char)((uint)uStack_17ef >> 0x18));
      local_13f0 = CONCAT31(uStack_17e7,(char)((uint)uStack_17eb >> 0x18));
      local_1408 = local_1800;
      local_1400 = CONCAT31((int3)local_17f7,local_17f8);
      local_b78 = 0;
      local_ba8 = (undefined **)0x1404f3828;
      ppuStack_ba0 = (undefined **)0x15;
      local_b98 = "options";
      uStack_b90 = 7;
      local_b88 = lVar1;
      uStack_b80 = param_1 + 0xfe8;
      FUN_14010d673(&local_340);
      if (local_340 != 2) {
        FUN_140469a10(param_1 + 0x12c8,&local_1408,0x98);
        *(longlong *)(param_1 + 0x1000) = local_340;
        *(undefined1 *)(param_1 + 0x1008) = local_338;
        *(undefined4 *)(param_1 + 0x1009) = local_337;
        *(undefined4 *)(param_1 + 0x100d) = uStack_333;
        *(undefined4 *)(param_1 + 0x1011) = uStack_32f;
        *(undefined4 *)(param_1 + 0x1015) = uStack_32b;
        *(uint *)(param_1 + 0x1018) = CONCAT31(uStack_327,uStack_32b._3_1_);
        *(undefined4 *)(param_1 + 0x101c) = uStack_324;
        *(undefined4 *)(param_1 + 0x1020) = uStack_320;
        *(undefined4 *)(param_1 + 0x1024) = uStack_31c;
        FUN_140469a10(param_1 + 0x1028,local_318,0x2a0);
        *(undefined1 *)(param_1 + 0x1360) = 0;
        FUN_140469a10(param_1 + 0x1368,param_1 + 0x1000,0x368);
        *(undefined1 *)(param_1 + 0x1a38) = 0;
        goto LAB_14015963d;
      }
      uStack_18a8 = uStack_327;
      uStack_18a5 = uStack_324;
      local_18a1 = CONCAT44(uStack_31c,uStack_320);
      uStack_18b8 = local_337;
      uStack_18b4 = uStack_333;
      uStack_18b0 = uStack_32f;
      uStack_18ac = uStack_32b;
      FUN_14007ea27(&local_1408);
      uVar7 = local_338;
    }
    FUN_140085521(lVar1);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1a40) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_140159a28;
    }
    if (*(char *)(param_1 + 0x1a38) == '\0') {
LAB_14015963d:
      FUN_140469a10(param_1 + 0x16d0,param_1 + 0x1368,0x368);
    }
    else if (*(char *)(param_1 + 0x1a38) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140159a28;
    }
    if ((*(byte *)(param_1 + 0x1a30) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f3810;
LAB_140159a28:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(local_14a0,param_1 + 0x1998,0x98);
    FUN_140469a10(&local_1768,param_1 + 0x16d0,0x2c8);
    FUN_140159a2f(&local_ba8,local_14a0,&local_1768);
    ppuVar3 = ppuStack_ba0;
    ppuVar5 = local_ba8;
    if (local_ba8 == (undefined **)0x2) {
      ppuVar5 = ppuStack_ba0;
      local_1898 = (undefined4)local_b98;
      uStack_1894 = local_b98._4_4_;
      uStack_1890 = (undefined4)uStack_b90;
      uStack_188c = uStack_b90._4_4_;
      local_1888 = (undefined4)local_b88;
      uStack_1884 = local_b88._4_4_;
      uStack_1880 = (undefined4)uStack_b80;
      uStack_187c = uStack_b80._4_4_;
      local_1878 = (undefined4)local_b78;
      uStack_1874 = local_b78._4_4_;
LAB_1401597ac:
      uStack_1870 = uStack_b70;
      uStack_186c = uStack_b6c;
    }
    else {
      FUN_140469a10(local_13c8,local_b68,0x4a0);
      local_1408 = ppuVar5;
      local_1400 = SUB84(ppuVar3,0);
      uStack_13fc = (undefined4)((ulonglong)ppuVar3 >> 0x20);
      uStack_13f8 = (undefined4)local_b98;
      uStack_13f4 = local_b98._4_4_;
      local_13f0 = (undefined4)uStack_b90;
      uStack_13ec = uStack_b90._4_4_;
      uStack_13e8 = (undefined4)local_b88;
      uStack_13e4 = local_b88._4_4_;
      local_13e0[0] = uStack_b80;
      local_13e0[1] = local_b78;
      uStack_13d0 = uStack_b70;
      uStack_13cc = uStack_b6c;
      FUN_1400889cc(&local_6c0,&local_1408);
      if (local_6c0 == (undefined8 *)0xffffffffffffffff) {
        ppuVar5 = local_6b8;
        local_1898 = local_6b0;
        uStack_1894 = uStack_6ac;
        uStack_1890 = uStack_6a8;
        uStack_188c = uStack_6a4;
        local_1888 = local_6a0;
        uStack_1884 = uStack_69c;
        uStack_1880 = uStack_698;
        uStack_187c = uStack_694;
        local_1878 = local_690;
        uStack_1874 = uStack_68c;
        uStack_b70 = uStack_688;
        uStack_b6c = uStack_684;
        goto LAB_1401597ac;
      }
      FUN_140469a10(local_ee8,local_680,0x340);
      local_f18 = CONCAT44(uStack_6ac,local_6b0);
      uStack_f10 = uStack_6a8;
      uStack_f0c = uStack_6a4;
      local_f08 = local_6a0;
      uStack_f04 = uStack_69c;
      uStack_f00 = uStack_698;
      uStack_efc = uStack_694;
      local_ef8 = local_690;
      uStack_ef4 = uStack_68c;
      uStack_ef0 = uStack_688;
      uStack_eec = uStack_684;
      local_f28 = local_6c0;
      local_f20 = local_6b8;
      FUN_1400849c3(&local_f28);
      FUN_140084d02(local_d10);
      ppuVar5 = (undefined **)0xffffffffffffffff;
    }
    FUN_14010f589(&local_1768);
    FUN_14007ea27(local_14a0);
    *(undefined1 *)(param_1 + 0x1a30) = 1;
    if (ppuVar5 == (undefined **)0xfffffffffffffffe) {
      uVar7 = 3;
      *(undefined1 *)(param_1 + 0x1a38) = 3;
      *(undefined1 *)(param_1 + 0x1a40) = 3;
      uVar10 = 1;
      goto LAB_1401599b9;
    }
    FUN_140159f93(param_1 + 0x16d0);
    if (ppuVar5 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_1860);
      if (local_1860 != (undefined **)0xffffffffffffffff) {
        local_13e0[0] = local_1838;
        local_13e0[1] = uStack_1830;
        local_13f0 = CONCAT31(uStack_1847,uStack_184b._3_1_);
        uStack_13fc._1_3_ = (undefined3)uStack_1853;
        uStack_13fc = CONCAT31(uStack_13fc._1_3_,(char)((uint)local_1857 >> 0x18));
        uStack_13f8._1_3_ = (undefined3)uStack_184f;
        uStack_13f8 = CONCAT31(uStack_13f8._1_3_,(char)((uint)uStack_1853 >> 0x18));
        uStack_13f4._1_3_ = (undefined3)uStack_184b;
        uStack_13f4 = CONCAT31(uStack_13f4._1_3_,(char)((uint)uStack_184f >> 0x18));
        uStack_13ec = uStack_1844;
        uStack_13e8 = uStack_1840;
        uStack_13e4 = uStack_183c;
        local_1408 = local_1860;
        local_1400 = CONCAT31((int3)local_1857,local_1858);
        goto LAB_140159892;
      }
      local_18a1 = CONCAT44(uStack_183c,uStack_1840);
      uStack_18a8 = uStack_1847;
      uStack_18a5 = uStack_1844;
      uStack_18b8 = local_1857;
      uStack_18b4 = uStack_1853;
      uStack_18b0 = uStack_184f;
      uStack_18ac = uStack_184b;
      uVar10 = 0;
      uVar7 = local_1858;
    }
    else {
      local_13e0[0] = CONCAT44(uStack_1874,local_1878);
      local_13e0[1] = CONCAT44(uStack_186c,uStack_1870);
      local_1400 = local_1898;
      uStack_13fc = uStack_1894;
      uStack_13f8 = uStack_1890;
      uStack_13f4 = uStack_188c;
      local_13f0 = local_1888;
      uStack_13ec = uStack_1884;
      uStack_13e8 = uStack_1880;
      uStack_13e4 = uStack_187c;
      local_1408 = ppuVar5;
LAB_140159892:
      local_1768 = 0;
      uStack_1760 = 1;
      local_1758 = 0;
      local_f18 = 0x60000020;
      local_f20 = &PTR_DAT_140542088;
      local_f28 = &local_1768;
      cVar4 = FUN_1403be485();
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_18b9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uStack_18b4._3_1_ = (undefined1)local_1768;
      uStack_18b0 = (undefined4)((ulonglong)local_1768 >> 8);
      uStack_18ac._0_3_ = (undefined3)((ulonglong)local_1768 >> 0x28);
      uStack_18ac._3_1_ = (undefined1)uStack_1760;
      uStack_18a8 = (undefined3)((ulonglong)uStack_1760 >> 8);
      uStack_18a5 = uStack_1760._4_4_;
      local_18a1 = local_1758;
      FUN_1400827b6(&local_1408);
      uVar10 = 1;
      uVar7 = 3;
    }
    *(undefined1 *)(param_1 + 0x1a38) = 1;
    FUN_140085521(param_1 + 0xde8);
  }
  FUN_1400855b0(param_1 + 0xfe8);
  *(undefined1 *)(param_1 + 0x1a40) = 1;
  FUN_140159fc3(param_1 + 0xde8);
  uStack_180f = CONCAT43(uStack_18a5,uStack_18a8);
  uStack_1808 = local_18a1;
  uStack_181f = uStack_18b8;
  uStack_181b = uStack_18b4;
  uStack_1817 = uStack_18b0;
  uStack_1813 = uStack_18ac;
  local_1828 = uVar10;
  local_1820 = uVar7;
  FUN_140469a10(&local_1408,param_1,0x168);
  local_b98 = *(char **)(param_1 + 0x178);
  local_ba8 = *(undefined ***)(param_1 + 0x168);
  ppuStack_ba0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1408,*(undefined8 *)(param_1 + 0x180),&local_1828,&local_ba8,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1a48)),*(undefined4 *)(param_1 + 0x1a4c)
               );
  uVar7 = 1;
  uVar10 = 0;
LAB_1401599b9:
  *(undefined1 *)(param_1 + 0x1a50) = uVar7;
  return uVar10;
}


