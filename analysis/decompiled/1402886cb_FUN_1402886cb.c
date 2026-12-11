// FUN_1402886cb @ 1402886cb size=1971

void FUN_1402886cb(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined3 uVar8;
  bool bVar9;
  char cVar10;
  char *pcVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  char *pcVar19;
  undefined8 *puVar20;
  longlong lVar21;
  char *pcVar22;
  longlong lVar23;
  char *pcVar24;
  undefined1 local_601;
  char *local_600;
  undefined8 local_5f8;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 local_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  longlong local_5c8;
  undefined4 local_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined3 local_5b0;
  undefined4 uStack_5ad;
  undefined1 uStack_5a9;
  undefined7 uStack_5a8;
  undefined1 uStack_5a1;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  longlong local_580;
  char *pcStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined1 local_550;
  undefined1 local_54f;
  undefined1 local_548 [24];
  undefined1 local_530 [24];
  undefined8 local_518;
  undefined1 local_510;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  longlong local_4f8;
  char *local_4e8;
  longlong lStack_4e0;
  char *local_4d8;
  longlong local_4d0 [3];
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined1 local_480 [8];
  char *pcStack_478;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  char local_258 [536];
  
  FUN_140469a10(local_258,param_1,0x200);
  puVar15 = (undefined1 *)(param_1 + 0x200);
  FUN_140469a10(local_3e8,puVar15,400);
  local_4a8 = *(undefined8 *)(param_1 + 0x3a0);
  local_570 = &local_4b8;
  local_4b8 = *(undefined4 *)(param_1 + 0x390);
  uStack_4b4 = *(undefined4 *)(param_1 + 0x394);
  uStack_4b0 = *(undefined4 *)(param_1 + 0x398);
  uStack_4ac = *(undefined4 *)(param_1 + 0x39c);
  uStack_568 = 0;
  local_598 = "monitor_snapshot";
  uStack_590 = (char *)0x10;
  uStack_588 = "mon";
  local_580 = 7;
  pcStack_578 = local_258;
  FUN_14028e83e(&local_5c0);
  if ((char)local_5c0 != -1) {
    local_580 = CONCAT17(uStack_5a9,CONCAT43(uStack_5ad,local_5b0));
    pcStack_578 = (char *)CONCAT17(uStack_5a1,uStack_5a8);
    puVar20 = &local_598;
    uStack_590 = (char *)CONCAT44(uStack_5bc,local_5c0);
    uStack_588 = (char *)CONCAT44(uStack_5b4,uStack_5b8);
    local_598 = (char *)0x1;
    goto LAB_140288dba;
  }
  FUN_140193de0();
  lVar13 = (longlong)uStack_590;
  uVar18 = *(ulonglong *)((longlong)uStack_590 + 0x20);
  if (uVar18 == 0) {
    pcVar24 = (char *)0x0;
    pcVar11 = (char *)0x0;
    lVar21 = 0;
  }
  else {
    pcVar11 = *(char **)((longlong)uStack_590 + 8);
    pcVar24 = (char *)0x0;
    if (pcVar11 <= *(char **)((longlong)uStack_590 + 0x18)) {
      pcVar24 = pcVar11;
    }
    pcVar24 = *(char **)((longlong)uStack_590 + 0x18) + -(longlong)pcVar24;
    lVar21 = uVar18 - ((longlong)pcVar11 - (longlong)pcVar24);
    if (uVar18 < (ulonglong)((longlong)pcVar11 - (longlong)pcVar24) || lVar21 == 0) {
      pcVar11 = pcVar24 + uVar18;
      lVar21 = 0;
    }
  }
  lVar17 = ((ulonglong)(((longlong)pcVar11 - (longlong)pcVar24) * 0x68) >> 3) * 0x4ec4ec4ec4ec4ec5;
  uVar18 = lVar21 + lVar17;
  lVar23 = (((longlong)pcVar11 - (longlong)pcVar24) + lVar21) * 0x68;
  if (0x13b13b13b13b13b < uVar18) {
    uVar14 = 0;
LAB_14028886a:
    FUN_14046a627(uVar14,lVar23);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_600 = (char *)CONCAT71(local_600._1_7_,(undefined1)uStack_588);
  lVar16 = *(longlong *)((longlong)uStack_590 + 0x10);
  if (lVar23 == 0) {
    lVar12 = 8;
    uVar18 = 0;
  }
  else {
    lVar12 = FUN_140361f10(0);
    if (lVar12 == 0) {
      uVar14 = 8;
      goto LAB_14028886a;
    }
  }
  local_598 = (char *)&local_5e8;
  uStack_5f0 = (undefined4)lVar12;
  uStack_5ec = (undefined4)((ulonglong)lVar12 >> 0x20);
  local_5e8 = 0;
  uStack_5e4 = 0;
  uStack_590 = (char *)0x0;
  local_5f8 = (undefined8 *)uVar18;
  uStack_588 = (char *)lVar12;
  if (pcVar11 != pcVar24) {
    lVar23 = (longlong)pcVar24 * 0x68 + lVar16;
    pcVar24 = (char *)&local_598;
    do {
      FUN_14028e88d(pcVar24,lVar23);
      lVar23 = lVar23 + 0x68;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  if (lVar21 != 0) {
    do {
      FUN_14028e88d(&local_598,lVar16);
      lVar16 = lVar16 + 0x68;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  *(char **)local_598 = uStack_590;
  local_508 = (undefined4)local_5f8;
  uStack_504 = local_5f8._4_4_;
  uStack_500 = uStack_5f0;
  uStack_4fc = uStack_5ec;
  local_4f8 = CONCAT44(uStack_5e4,local_5e8);
  FUN_1402005d9(&local_4e8,*(undefined8 *)(lVar13 + 0x30),*(undefined8 *)(lVar13 + 0x38));
  uVar1 = *(undefined1 *)(lVar13 + 0x70);
  uVar2 = *(undefined1 *)(lVar13 + 0x71);
  FUN_140004610(local_4d0,*(undefined8 *)(lVar13 + 0x48),*(undefined8 *)(lVar13 + 0x50));
  if (*(longlong *)(lVar13 + 0x58) == -1) {
    local_598 = (char *)0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_598,*(undefined8 *)(lVar13 + 0x60),*(undefined8 *)(lVar13 + 0x68));
  }
  local_5e8 = (undefined4)local_4d0[2];
  uStack_5e4 = (undefined4)((ulonglong)local_4d0[2] >> 0x20);
  local_5f8 = (undefined8 *)local_4d0[0];
  uStack_5f0 = (undefined4)local_4d0[1];
  uStack_5ec = (undefined4)((ulonglong)local_4d0[1] >> 0x20);
  uStack_5e0 = (undefined4)local_598;
  uStack_5dc = local_598._4_4_;
  uStack_5d8 = uStack_590;
  uStack_5d0 = (longlong)uStack_588;
  uVar3 = *(undefined1 *)(lVar13 + 0xb0);
  FUN_1402006f8(local_548,*(undefined8 *)(lVar13 + 0x80),*(undefined8 *)(lVar13 + 0x88));
  FUN_140004610(local_530,*(undefined8 *)(lVar13 + 0x98),*(undefined8 *)(lVar13 + 0xa0));
  local_518 = *(undefined8 *)(lVar13 + 0xa8);
  uStack_588 = local_4d8;
  local_598 = local_4e8;
  uStack_590 = (char *)lStack_4e0;
  pcStack_578 = (char *)CONCAT44(uStack_5ec,uStack_5f0);
  local_580 = (longlong)local_5f8;
  local_570 = (undefined4 *)CONCAT44(uStack_5e4,local_5e8);
  uStack_568 = CONCAT44(uStack_5dc,uStack_5e0);
  local_560 = (undefined4)uStack_5d8;
  uStack_55c = uStack_5d8._4_4_;
  uStack_558 = (undefined4)uStack_5d0;
  uStack_554 = uStack_5d0._4_4_;
  local_498 = local_508;
  uStack_494 = uStack_504;
  uStack_490 = uStack_500;
  uStack_48c = uStack_4fc;
  local_488 = local_4f8;
  local_550 = uVar1;
  local_54f = uVar2;
  local_510 = uVar3;
  FUN_140469a10(local_480,&local_598,0x90);
  FUN_1400246e3(lVar13,(ulonglong)local_600 & 0xff);
  if (CONCAT44(uStack_494,local_498) == -1) {
    uStack_5e0 = local_480._0_4_;
    uStack_5dc = local_480._4_4_;
    uStack_5d8 = pcStack_478;
    uStack_5f0 = uStack_490;
    uStack_5ec = uStack_48c;
    local_5e8 = (undefined4)local_488;
    uStack_5e4 = local_488._4_4_;
    local_5f8 = (undefined8 *)0x1;
  }
  else {
    local_5a0 = local_268;
    local_5c8 = CONCAT44(uStack_494,local_498);
    lVar13 = FUN_140361f10(0,0x80);
    if (lVar13 == 0) {
      uVar14 = 1;
      lVar23 = 0x80;
      goto LAB_14028886a;
    }
    local_598 = &DAT_00000080;
    uStack_588 = (char *)0x0;
    local_5f8 = &local_598;
    uStack_590 = (char *)lVar13;
    FUN_14004d488(&local_598,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    lVar13 = local_488;
    local_600 = (char *)CONCAT44(uStack_48c,uStack_490);
    FUN_14017dccc(&local_598,"hi",7);
    FUN_14004d488(&local_598,&DAT_140572bc5,&DAT_140572bc6);
    FUN_14004d488(&local_598,"[","KeyPurposeId(");
    pcVar11 = local_600;
    puVar20 = &local_598;
    if (lVar13 != 0) {
      lVar13 = lVar13 * 0x68;
      bVar9 = true;
      pcVar19 = "0123456789abcdefhjV@\x01";
      pcVar24 = local_600;
      do {
        if (!bVar9) {
          FUN_14004d488(local_5f8,&DAT_140566f3f,&DAT_140566f40);
        }
        lVar21 = FUN_140201544(pcVar24,&local_5f8);
        if (lVar21 != 0) goto LAB_140288c66;
        pcVar24 = pcVar24 + 0x68;
        bVar9 = false;
        lVar13 = lVar13 + -0x68;
      } while (lVar13 != 0);
      puVar20 = local_5f8;
    }
    FUN_14004d488(puVar20,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    pcVar19 = (char *)&local_5f8;
    FUN_14004d488(local_5f8,&DAT_140566f3f,&DAT_140566f40);
    FUN_14017dccc(local_5f8,"info",4);
    FUN_14004d488(local_5f8,&DAT_140572bc5,&DAT_140572bc6);
    lVar21 = FUN_14020084b(local_480,pcVar19);
    if (lVar21 == 0) {
      FUN_14004d488(local_5f8,"}","false");
      pcVar11 = local_600;
      pcVar19 = local_598;
      lVar21 = (longlong)uStack_590;
      if (local_598 == (char *)0xffffffffffffffff) goto LAB_140288c87;
      pcVar22 = (char *)0xffffffffffffffff;
      bVar9 = true;
      lVar21 = 0;
      lVar13 = (longlong)uStack_590;
      pcVar24 = uStack_588;
    }
    else {
      pcVar11 = local_600;
LAB_140288c66:
      FUN_1400011d8(local_598,uStack_590,1,1);
LAB_140288c87:
      pcVar22 = (char *)0x8000000000000005;
      bVar9 = false;
      lVar13 = lVar21;
    }
    FUN_1400011d8(local_5c8,pcVar11,8,0x68);
    FUN_140200de3(local_480);
    if (bVar9) {
      uStack_5f0 = (undefined4)lVar21;
      uStack_5ec = (undefined4)((ulonglong)lVar21 >> 0x20);
      local_5e8 = SUB84(pcVar19,0);
      uStack_5e4 = (undefined4)((ulonglong)pcVar19 >> 0x20);
      uStack_5e0 = (undefined4)lVar13;
      uStack_5dc = (undefined4)((ulonglong)lVar13 >> 0x20);
      local_5f8 = (undefined8 *)0x0;
      uStack_5d8 = pcVar24;
    }
    else {
      local_5c0 = 0;
      uStack_5bc = 0;
      uStack_5b8 = 1;
      uStack_5b4 = 0;
      local_5b0 = 0;
      uStack_5ad = 0;
      uStack_5a9 = 0;
      local_5e8 = 0x60000020;
      uStack_5e4 = 0;
      local_5f8 = (undefined8 *)&local_5c0;
      uStack_5f0 = 0x40542088;
      uStack_5ec = 1;
      local_598 = pcVar22;
      uStack_590 = (char *)lVar21;
      uStack_588 = pcVar19;
      local_580 = lVar13;
      pcStack_578 = pcVar24;
      cVar10 = FUN_1403be485();
      uVar8 = local_5b0;
      uVar7 = uStack_5b4;
      uVar6 = uStack_5b8;
      uVar5 = uStack_5bc;
      if (cVar10 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_601,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      uVar14 = CONCAT17(uStack_5a9,CONCAT43(uStack_5ad,local_5b0));
      uStack_5bc._3_1_ = (undefined1)local_5c0;
      uStack_5b8._3_1_ = (undefined1)uVar5;
      uStack_5b8 = CONCAT13(uStack_5b8._3_1_,(int3)((uint)local_5c0 >> 8));
      uStack_5b4._3_1_ = (undefined1)uVar6;
      uStack_5b4 = CONCAT13(uStack_5b4._3_1_,(int3)((uint)uVar5 >> 8));
      local_5b0 = (undefined3)((uint)uVar6 >> 8);
      uStack_5ad = uVar7;
      uStack_5a9 = (undefined1)uVar8;
      uStack_5a8 = (undefined7)((ulonglong)uVar14 >> 8);
      FUN_1400827b6(&local_598);
      uStack_5e0 = CONCAT31(local_5b0,uStack_5b4._3_1_);
      uStack_5d8 = (char *)CONCAT71(uStack_5a8,uStack_5a9);
      uStack_5f0 = CONCAT31((int3)local_5c0,3);
      uStack_5ec._1_3_ = (undefined3)uStack_5bc;
      uStack_5ec = CONCAT31(uStack_5ec._1_3_,(char)((uint)local_5c0 >> 0x18));
      local_5e8._1_3_ = (undefined3)uStack_5b8;
      local_5e8 = CONCAT31(local_5e8._1_3_,(char)((uint)uStack_5bc >> 0x18));
      uStack_5e4._1_3_ = (undefined3)uStack_5b4;
      uStack_5e4 = CONCAT31(uStack_5e4._1_3_,(char)((uint)uStack_5b8 >> 0x18));
      uStack_5dc = uStack_5ad;
      local_5f8 = (undefined8 *)0x1;
    }
    local_268 = local_5a0;
  }
  puVar15 = local_3e8;
  puVar20 = &local_5f8;
LAB_140288dba:
  FUN_14009f6b9(puVar15,local_268,puVar20,local_280,local_260,local_25c);
  FUN_1400855b0(&local_4b8);
  FUN_140085521(local_258);
  return;
}


