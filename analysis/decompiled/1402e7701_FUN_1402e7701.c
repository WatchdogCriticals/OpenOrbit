// FUN_1402e7701 @ 1402e7701 size=8302

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402e7701(longlong *param_1,int *param_2,longlong *param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char cVar13;
  int iVar14;
  longlong lVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  HANDLE pvVar19;
  longlong *plVar20;
  longlong lVar21;
  longlong lVar22;
  char *pcVar23;
  undefined8 *puVar24;
  longlong **pplVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int *piVar28;
  undefined4 uVar29;
  undefined8 *puVar30;
  ulonglong uVar31;
  LPVOID pvVar32;
  ulonglong *puVar33;
  ulonglong *puVar34;
  longlong ***ppplVar35;
  undefined8 *puVar36;
  undefined ***pppuVar37;
  longlong *plVar38;
  undefined **ppuVar39;
  uint uVar40;
  undefined *puVar41;
  ushort uVar42;
  byte bVar43;
  undefined1 auVar44 [8];
  longlong *unaff_R15;
  ulonglong uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 local_961;
  longlong *local_960;
  longlong *local_958;
  longlong local_950;
  undefined8 local_948;
  undefined2 local_93c;
  undefined2 local_93a;
  LPVOID local_938;
  ulonglong local_930;
  longlong local_928;
  longlong *local_920;
  int local_918;
  undefined4 local_914;
  undefined4 local_910;
  undefined4 local_90c;
  uint local_908;
  undefined4 local_904;
  undefined4 local_900;
  int local_8fc;
  longlong *local_8f8;
  undefined4 local_8f0;
  undefined3 uStack_8ec;
  undefined4 uStack_8e8;
  undefined3 uStack_8e4;
  longlong *local_8e0;
  undefined **local_8d8;
  undefined *local_8d0;
  longlong *local_8c0;
  ulonglong local_8b8;
  undefined8 *local_8b0;
  ulonglong local_8a8;
  longlong lStack_8a0;
  undefined1 local_898;
  undefined *local_890;
  undefined8 uStack_888;
  longlong local_880;
  undefined8 uStack_878;
  longlong local_870;
  longlong **local_868;
  undefined **ppuStack_860;
  undefined1 local_858 [8];
  undefined8 uStack_850;
  ulonglong local_848;
  undefined2 uStack_840;
  undefined2 uStack_83e;
  int iStack_83c;
  undefined8 local_838;
  undefined2 local_830;
  undefined2 local_82e;
  uint local_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  int local_81c;
  ulonglong local_818;
  longlong lStack_810;
  undefined8 local_808;
  undefined2 local_800;
  longlong local_618;
  longlong **pplStack_610;
  ulonglong local_608;
  undefined4 uStack_600;
  int iStack_5fc;
  undefined8 local_5f8;
  undefined2 local_5f0;
  undefined2 local_5ee;
  uint local_5ec;
  undefined4 uStack_5e8;
  undefined8 uStack_5e4;
  int local_5dc;
  ulonglong local_5d8;
  longlong lStack_5d0;
  undefined1 local_5c8;
  longlong local_518;
  longlong *local_510;
  ulonglong local_508 [10];
  undefined8 *local_4b8;
  ushort local_4b0;
  undefined8 local_4a0;
  undefined1 local_498;
  longlong **local_490 [4];
  undefined8 local_470;
  longlong local_440;
  longlong *plStack_438;
  ulonglong local_430 [2];
  undefined2 local_420;
  undefined6 uStack_41e;
  undefined8 local_3b8;
  ulonglong local_360 [12];
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  longlong local_2e8;
  longlong *local_2e0;
  ulonglong local_2d8 [10];
  longlong *local_288;
  undefined8 *local_278;
  undefined **local_270;
  longlong local_268 [30];
  longlong local_178;
  longlong *local_170;
  longlong *local_168;
  longlong *local_160;
  longlong *local_158;
  longlong local_150;
  int local_148;
  int local_144;
  undefined8 local_140 [11];
  undefined2 local_e8;
  undefined **local_e0 [7];
  char *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined2 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int *local_78;
  undefined8 local_70;
  char local_68;
  undefined *local_60;
  undefined8 uStack_58;
  longlong local_50;
  undefined8 uStack_48;
  
  if (*param_2 == 1) {
    lVar15 = *(longlong *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
    if (lVar15 != 0) {
      *param_1 = -1;
      param_1[1] = lVar15;
      return;
    }
    pcVar23 = &DAT_14054c855;
    ppuVar39 = &PTR_s____cargo_registry_src_index_crat_14054c878;
    uVar26 = 0x23;
LAB_1402e86f6:
    FUN_14046c280(pcVar23,uVar26,ppuVar39);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  piVar4 = *(int **)(param_2 + 2);
  if (((*(longlong *)(piVar4 + 0x160) != 0) &&
      (cVar13 = FUN_1403f9019(*(longlong *)(piVar4 + 0x160),*param_3), cVar13 == '\0')) ||
     ((*(longlong *)(piVar4 + 0x162) != 0 &&
      (cVar13 = FUN_1403f9019(*(longlong *)(piVar4 + 0x162),*param_3), cVar13 == '\0')))) {
    local_858._0_2_ = 1;
    plVar18 = (longlong *)FUN_1402afba3();
    FUN_140004610(local_858,*(undefined8 *)(piVar4 + 0x140),*(undefined8 *)(piVar4 + 0x142));
    local_818 = *(undefined8 *)(piVar4 + 0x14e);
    lStack_810 = *(undefined8 *)(piVar4 + 0x150);
    local_808 = CONCAT71(local_808._1_7_,(char)piVar4[0x152]);
    local_82c = (uint)*(undefined8 *)(piVar4 + 0x149);
    uStack_828 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x149) >> 0x20);
    uStack_824 = (undefined4)*(undefined8 *)(piVar4 + 0x14b);
    uStack_820 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x14b) >> 0x20);
    local_830 = (short)piVar4[0x148];
    local_82e = *(undefined2 *)((longlong)piVar4 + 0x522);
    local_81c = piVar4[0x14d];
    uStack_840 = (undefined2)piVar4[0x144];
    uStack_83e = (undefined2)((uint)piVar4[0x144] >> 0x10);
    iStack_83c = piVar4[0x145];
    local_838 = *(undefined8 *)(piVar4 + 0x146);
    if (*plVar18 != -1) {
      FUN_1400011d8(*plVar18,plVar18[1],1,1);
    }
    plVar20 = (longlong *)local_858;
    plVar38 = plVar18;
    for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
      *plVar38 = *plVar20;
      plVar20 = plVar20 + 1;
      plVar38 = plVar38 + 1;
    }
    *param_1 = -1;
    param_1[1] = (longlong)plVar18;
    return;
  }
  puVar33 = (ulonglong *)(piVar4 + 2);
  if (*piVar4 == 1) {
    unaff_R15 = (longlong *)0x1;
    local_960 = param_1;
    local_8f8 = param_3;
    while( true ) {
      param_3 = local_8f8;
      lVar15 = *puVar33 - 2;
      if (*puVar33 < 2) {
        lVar15 = 1;
      }
      if (lVar15 != 0) {
        if (lVar15 != 1) {
          FUN_14047e299("polled after complete",0x15,&DAT_14054ba90);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        FUN_1402e7052(local_858,puVar33,local_8f8);
        param_1 = local_960;
        auVar44 = local_858;
        lVar15 = -2;
        if (local_858 != (undefined1  [8])0xfffffffffffffffe) {
          unaff_R15 = uStack_850;
          if (local_858._0_4_ == -1) {
            auVar44 = (undefined1  [8])0xffffffffffffffff;
          }
          else {
            puVar16 = &local_848;
            puVar34 = local_430;
            for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
              *puVar34 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar34 = puVar34 + 1;
            }
            FUN_1402e7512(puVar33);
            *puVar33 = 4;
          }
          local_440 = (longlong)auVar44;
          plStack_438 = unaff_R15;
          lVar15 = (longlong)auVar44;
        }
        goto LAB_1402e79cb;
      }
      lVar15 = *(longlong *)(piVar4 + 0x4e);
      piVar4[0x4e] = -1;
      piVar4[0x4f] = -1;
      if (lVar15 == -1) break;
      local_618 = lVar15;
      FUN_140469a10(&pplStack_610,piVar4 + 0x50,0xf8);
      FUN_1402e38fe(local_858,piVar4 + 4,&local_618);
      FUN_1402e7512(puVar33);
      FUN_140469a10(puVar33,local_858,0x240);
    }
    pcVar23 = 
    "already called~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tower-0.5.3\\src\\util\\oneshot.rs"
    ;
    ppuVar39 = (undefined **)&DAT_14054ba60;
    uVar26 = 0xe;
    goto LAB_1402e86f6;
  }
  FUN_1402e7052(&local_440,puVar33,param_3);
  lVar15 = local_440;
LAB_1402e79cb:
  plVar18 = plStack_438;
  cVar13 = (char)unaff_R15;
  if ((int)lVar15 == -2) goto LAB_1402e82d6;
  if ((int)lVar15 == -1) {
    goto LAB_1402e8200;
  }
  puVar16 = local_430;
  puVar34 = local_508;
  for (lVar21 = 0xf; lVar21 != 0; lVar21 = lVar21 + -1) {
    *puVar34 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar34 = puVar34 + 1;
  }
  local_920 = plVar18;
  local_510 = plVar18;
  cVar2 = (char)piVar4[0x108];
  local_960 = param_1;
  local_928 = lVar15;
  local_518 = lVar15;
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      cVar13 = *(char *)((longlong)piVar4 + 0x421);
    }
    else {
      puVar16 = (ulonglong *)FUN_14003948f();
      puVar17 = *(undefined8 **)(piVar4 + 0x10a);
      (**(code **)*puVar17)(local_858,puVar17 + 3,puVar17[1],puVar17[2]);
      puVar16[2] = local_848;
      puVar16[3] = CONCAT44(iStack_83c,CONCAT22(uStack_83e,uStack_840));
      *puVar16 = (ulonglong)local_858;
      puVar16[1] = (ulonglong)uStack_850;
    }
  }
  (*(code *)**(undefined8 **)(piVar4 + 0x10c))
            (&local_848,piVar4 + 0x112,*(undefined8 *)(piVar4 + 0x10e),
             *(undefined8 *)(piVar4 + 0x110));
  (*(code *)**(undefined8 **)(piVar4 + 0x114))
            (&local_440,piVar4 + 0x11a,*(undefined8 *)(piVar4 + 0x116),
             *(undefined8 *)(piVar4 + 0x118));
  local_420 = (short)piVar4[0x11c];
  local_858[1] = cVar13;
  local_858[0] = cVar2;
  uStack_850 = (longlong *)puVar16;
  uStack_828 = (undefined4)local_440;
  uStack_824 = (undefined4)((ulonglong)local_440 >> 0x20);
  uStack_820 = SUB84(plStack_438,0);
  local_81c = (int)((ulonglong)plStack_438 >> 0x20);
  local_818 = local_430[0];
  lStack_810 = local_430[1];
  local_808 = CONCAT62(uStack_41e,(short)piVar4[0x11c]);
  plVar18 = (longlong *)local_858;
  plVar20 = &local_618;
  for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
    *plVar20 = *plVar18;
    plVar18 = plVar18 + 1;
    plVar20 = plVar20 + 1;
  }
  if (local_4b8 == (undefined8 *)0x0) {
    puVar17 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar17 == (undefined8 *)0x0) {
      uVar26 = 0x20;
      goto LAB_1402e96dd;
    }
    puVar17[2] = 0;
    puVar17[3] = 0;
    *puVar17 = &DAT_140576b30;
    puVar17[1] = 0;
    local_4b8 = puVar17;
  }
  puVar17 = local_4b8;
  plVar18 = (longlong *)FUN_140361f10(0,0x58);
  if (plVar18 != (longlong *)0x0) {
    plVar20 = &local_618;
    plVar38 = plVar18;
    for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
      *plVar38 = *plVar20;
      plVar20 = plVar20 + 1;
      plVar38 = plVar38 + 1;
    }
    puVar24 = &DAT_140547d38;
    lVar15 = FUN_140029e5b(puVar17,&DAT_140547d38,plVar18,&PTR_LAB_140547fc8);
    local_8f8 = param_3;
    local_8b0 = puVar17;
    if (lVar15 != 0) {
      pcVar23 = (char *)(*(code *)puVar24[7])(lVar15);
      (*(code *)puVar24[3])(local_858,pcVar23);
      auVar46[0] = -(local_858[0] == -0x3b);
      auVar46[1] = -(local_858[1] == -0x2c);
      auVar46[2] = -(local_858[2] == '@');
      auVar46[3] = -(local_858[3] == -0x67);
      auVar46[4] = -(local_858[4] == -0x59);
      auVar46[5] = -(local_858[5] == '/');
      auVar46[6] = -(local_858[6] == -0x49);
      auVar46[7] = -(local_858[7] == -0x7b);
      auVar46[8] = -((char)uStack_850 == -0x14);
      auVar46[9] = -(uStack_850._1_1_ == 'q');
      auVar46[10] = -(uStack_850._2_1_ == -0x42);
      auVar46[0xb] = -(uStack_850._3_1_ == -0xe);
      auVar46[0xc] = -(uStack_850._4_1_ == 'g');
      auVar46[0xd] = -(uStack_850._5_1_ == -0x10);
      auVar46[0xe] = -(uStack_850._6_1_ == '.');
      auVar46[0xf] = -(uStack_850._7_1_ == 'k');
      if ((ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar46[0xf] >> 7) << 0xf) == 0xffff) {
        cVar13 = *pcVar23;
        uVar26 = *(undefined8 *)(pcVar23 + 8);
        lVar15 = *(longlong *)(pcVar23 + 0x10);
        local_950 = *(longlong *)(pcVar23 + 0x18);
        local_958 = *(longlong **)(pcVar23 + 0x20);
        uVar27 = *(undefined8 *)(pcVar23 + 0x28);
        local_938 = *(LPVOID *)(pcVar23 + 0x30);
        local_930 = *(ulonglong *)(pcVar23 + 0x38);
        local_948 = *(undefined8 *)(pcVar23 + 0x40);
        uVar5 = *(undefined8 *)(pcVar23 + 0x48);
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,pcVar23);
        if (cVar13 != -1) {
          FUN_14002a189(CONCAT71((int7)((ulonglong)local_858 >> 8),cVar13) & 0xffffffff,uVar26);
          (**(code **)(lVar15 + 0x20))(uVar27,local_950,local_958);
          (**(code **)((longlong)local_938 + 0x20))(uVar5,local_930);
        }
      }
      else {
        if ((code *)*puVar24 != (code *)0x0) {
          (*(code *)*puVar24)(pcVar23);
        }
        if (puVar24[1] != 0) {
          FUN_140006e1f(pcVar23,puVar24[2]);
        }
      }
    }
    pbVar1 = (byte *)(piVar4 + 0x11e);
    bVar43 = *pbVar1;
    if (9 < bVar43) {
      if (bVar43 == 0xb) {
        uVar45 = *(ulonglong *)(piVar4 + 0x122);
        local_938 = (LPVOID)FUN_140034c93(*(undefined8 *)(piVar4 + 0x120));
        local_930 = uVar45;
      }
      else {
        local_938 = *(LPVOID *)(piVar4 + 0x120);
        local_930 = (ulonglong)*(byte *)(piVar4 + 0x122);
      }
    }
    if (local_4b0 - 0x12d < 2) {
      if (*pbVar1 == 2) {
        piVar4[0x122] = 0x1010101;
        piVar4[0x123] = 0x1010101;
        pbVar1[0] = 1;
        pbVar1[1] = 1;
        pbVar1[2] = 1;
        pbVar1[3] = 1;
        pbVar1[4] = 1;
        pbVar1[5] = 1;
        pbVar1[6] = 1;
        pbVar1[7] = 1;
        piVar4[0x120] = 0x1010101;
        piVar4[0x121] = 0x1010101;
        if (*(longlong *)(piVar4 + 0xf4) == 0) {
          FUN_1402c3e05(piVar4 + 0xf6);
        }
        piVar4[0xf4] = 1;
        piVar4[0xf5] = 0;
        lVar15 = 0;
        do {
          FUN_1402d42f6(local_858,piVar4 + 0xdc);
          if ((char)local_838 != '\x02') {
            (**(code **)((longlong)local_858 + 0x20))
                      (CONCAT44(iStack_83c,CONCAT22(uStack_83e,uStack_840)),uStack_850);
          }
          lVar15 = lVar15 + 0x20;
        } while (lVar15 != 0x80);
      }
LAB_1402e7e5e:
      lVar15 = *(longlong *)(piVar4 + 0xf4);
      piVar4[0xf4] = 2;
      piVar4[0xf5] = 0;
      if (lVar15 == 0) {
        local_890 = *(undefined **)(piVar4 + 0xf6);
        uStack_888 = *(undefined8 *)(piVar4 + 0xf8);
        _local_858 = *(undefined1 (*) [16])(piVar4 + 0xfa);
      }
      else {
        if (lVar15 != 1) goto LAB_1402e7ea1;
        piVar4[0xf4] = 1;
        piVar4[0xf5] = 0;
        _local_858 = (undefined1  [16])0x0;
        local_890 = &DAT_140549f78;
        uStack_888 = 1;
      }
      local_880 = (longlong)local_858;
      uStack_878 = uStack_850;
      FUN_1402d3f3c(local_858,&local_518);
      if (local_858[0] == '\0') {
LAB_1402e8191:
        puVar33 = local_508;
        puVar16 = local_360;
        for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar16 = *puVar33;
          puVar33 = puVar33 + 1;
          puVar16 = puVar16 + 1;
        }
        FUN_1402c3e05(&local_890);
        goto LAB_1402e81b6;
      }
      if (local_508[3] <= local_848) {
        FUN_14046c139(local_848,local_508[3],&PTR_s____cargo_registry_src_index_crat_14056b1f8);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      FUN_140014410(local_858,*(undefined8 *)(local_508[2] + 0x20 + local_848 * 0x68));
      uVar45 = local_848;
      if (local_858[0] != '\0') goto LAB_1402e8191;
      local_950 = CONCAT62(local_950._2_6_,local_4b0);
      local_948 = CONCAT44(local_948._4_4_,(uint)bVar43);
      uVar26 = uStack_850;
      local_8e0 = &local_870;
      local_870 = 0;
      local_868 = (longlong **)0x1;
      ppuStack_860 = (undefined **)0x0;
      local_8d0 = (undefined *)0x60000020;
      local_8d8 = &PTR_DAT_14056b330;
      cVar13 = FUN_14002e9a2(piVar4 + 0x108);
      pplVar25 = local_868;
      lVar15 = local_870;
      if (cVar13 != '\0') {
        puVar41 = &DAT_14056b310;
        goto LAB_1402e96fe;
      }
      local_8c0 = (longlong *)0x0;
      local_8e0 = (longlong *)0x0;
      local_8d0 = (undefined *)0x0;
      FUN_14040337c(local_858,&local_8e0,local_868,ppuStack_860);
      if (local_858 == (undefined1  [8])0xffffffffffffffff) {
LAB_1402e8187:
        FUN_1400011d8(lVar15,pplVar25,1,1);
        bVar43 = (byte)local_948;
        goto LAB_1402e8191;
      }
      puVar17 = &uStack_850;
      ppplVar35 = &pplStack_610;
      for (lVar21 = 10; lVar21 != 0; lVar21 = lVar21 + -1) {
        *ppplVar35 = (longlong **)*puVar17;
        puVar17 = puVar17 + 1;
        ppplVar35 = ppplVar35 + 1;
      }
      local_618 = (longlong)local_858;
      FUN_1400011d8(lVar15,pplVar25,1,1);
      local_8e0 = (longlong *)0x0;
      local_8d0 = (undefined *)0x0;
      local_8c0 = &local_618;
      FUN_14040337c(local_858,&local_8e0,uVar26,uVar45);
      if (local_858 == (undefined1  [8])0xffffffffffffffff) {
        lVar15 = local_618;
        pplVar25 = pplStack_610;
        goto LAB_1402e8187;
      }
      puVar17 = &uStack_850;
      ppplVar35 = local_490;
      for (lVar15 = 10; lVar15 != 0; lVar15 = lVar15 + -1) {
        *ppplVar35 = (longlong **)*puVar17;
        puVar17 = puVar17 + 1;
        ppplVar35 = ppplVar35 + 1;
      }
      local_870 = (longlong)local_858;
      local_868 = local_490[0];
      ppuStack_860 = (undefined **)local_490[1];
      FUN_1400113c5(&local_8e0);
      FUN_14002a1c8(local_858,&local_8e0);
      cVar13 = local_858[0];
      if (local_858[0] == -1) {
        cVar13 = -1;
      }
      else {
        FUN_140469a10(&local_440,local_858 + 1,0x57);
      }
      bVar43 = (byte)local_948;
      uVar10 = (undefined2)local_950;
      FUN_1400011d8(local_618,pplStack_610,1,1);
      if (cVar13 == -1) goto LAB_1402e8191;
      local_3b8._0_1_ = cVar13;
      FUN_140469a10((longlong)&local_3b8 + 1,&local_440,0x57);
      local_618 = 0;
      pplStack_610 = (longlong **)0x1;
      local_608 = 0;
      local_848 = 0x60000020;
      uStack_850 = (longlong *)&PTR_DAT_14054c100;
      local_858 = (undefined1  [8])&local_618;
      cVar13 = FUN_14002e9a2(piVar4 + 0x108);
      uVar45 = local_608;
      pplVar25 = pplStack_610;
      lVar15 = local_618;
      if (cVar13 != '\0') {
LAB_1402e96e4:
        puVar41 = &DAT_1405494a8;
LAB_1402e96fe:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_961,
                      puVar41,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      local_5f8 = 0;
      local_618 = 0;
      local_608 = 0;
      FUN_14040337c(local_858,&local_618,pplStack_610,uVar45);
      uVar12 = uStack_83e;
      uVar11 = uStack_840;
      local_950 = (longlong)local_858;
      if (local_858 == (undefined1  [8])0xffffffffffffffff) {
        local_618 = CONCAT71(local_618._1_7_,(char)uStack_850);
        FUN_14046c2c0("Previous URL must be valid",0x1a,&local_618,&DAT_140549468,&DAT_14054bfd0);
        goto LAB_1402e975f;
      }
      plVar20 = uStack_850;
      local_8b8 = local_848;
      uVar8 = CONCAT22(uStack_83e,uStack_840);
      local_8fc = iStack_83c;
      local_900 = (undefined4)local_838;
      local_904 = local_838._4_4_;
      local_93a = local_830;
      local_93c = local_82e;
      local_908 = local_82c;
      local_90c = uStack_828;
      local_910 = uStack_824;
      local_914 = uStack_820;
      local_918 = local_81c;
      local_8a8 = local_818;
      lStack_8a0 = lStack_810;
      local_898 = (undefined1)local_808;
      uStack_8e4 = (undefined3)((ulonglong)local_808 >> 0x28);
      uStack_8e8 = local_808._1_4_;
      FUN_1400011d8(lVar15,pplVar25,1,1);
      local_8e0 = (longlong *)0x0;
      local_8d8 = (undefined **)0x1;
      local_8d0 = (undefined *)0x0;
      local_490[2] = (longlong **)0x60000020;
      local_490[0] = &local_8e0;
      local_490[1] = (longlong **)&PTR_DAT_14054c100;
      cVar13 = FUN_14002e9a2(&local_3b8);
      ppuVar39 = local_8d8;
      if (cVar13 != '\0') goto LAB_1402e96e4;
      local_958 = local_8e0;
      local_470 = 0;
      local_490[0] = (longlong **)0x0;
      local_490[2] = (longlong **)0x0;
      FUN_14040337c(local_858,local_490,local_8d8,local_8d0);
      bVar43 = (byte)local_948;
      if (local_858 == (undefined1  [8])0xffffffffffffffff) {
        local_490[0] = (longlong **)((ulonglong)local_490[0] & 0xffffffffffff0000);
        plVar18 = (longlong *)FUN_1402afde5(local_490,(char)uStack_850);
        FUN_1400011d8(local_958,ppuVar39,1,1);
        FUN_1400011d8(local_950,plVar20,1,1);
        param_1 = local_960;
LAB_1402e8ea6:
        pvVar32 = local_938;
LAB_1402e8eab:
        FUN_1402b1a26(&local_3b8);
        FUN_1402c3e05(&local_890);
        if ((10 < bVar43) && (local_930 != 0)) {
          pvVar19 = GetProcessHeap();
          HeapFree(pvVar19,0,pvVar32);
        }
        FUN_14003022b(&local_518);
        FUN_1400302cb(local_8b0);
        FUN_1402c1d82(local_4a0,local_498);
        goto LAB_1402e8200;
      }
      plVar18 = (longlong *)local_858;
      plVar38 = &local_618;
      for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
        *plVar38 = *plVar18;
        plVar18 = plVar18 + 1;
        plVar38 = plVar38 + 1;
      }
      FUN_1400011d8(local_958,ppuVar39,1,1);
      local_958 = plVar20;
      FUN_140004610(local_858,plVar20,local_8b8);
      local_808 = CONCAT71(local_808._1_7_,local_898);
      local_818 = local_8a8;
      lStack_810 = lStack_8a0;
      local_82c = local_908;
      uStack_828 = local_90c;
      uStack_824 = local_910;
      uStack_820 = local_914;
      local_830 = local_93a;
      local_82e = local_93c;
      local_81c = local_918;
      iStack_83c = local_8fc;
      local_838 = CONCAT44(local_904,local_900);
      lVar15 = *(longlong *)(piVar4 + 0x102);
      uStack_840 = uVar11;
      uStack_83e = uVar12;
      if (lVar15 == *(longlong *)(piVar4 + 0xfe)) {
        FUN_14004401d(piVar4 + 0xfe);
      }
      lVar21 = *(longlong *)(piVar4 + 0x100);
      puVar17 = (undefined8 *)local_858;
      puVar24 = (undefined8 *)(lVar15 * 0x58 + lVar21);
      for (lVar22 = 0xb; lVar22 != 0; lVar22 = lVar22 + -1) {
        *puVar24 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar24 = puVar24 + 1;
      }
      uVar45 = lVar15 + 1;
      *(ulonglong *)(piVar4 + 0x102) = uVar45;
      lVar15 = *(longlong *)(piVar4 + 0x104);
      if (*(longlong *)(lVar15 + 0x10) == 0) {
        uStack_850 = (longlong *)lVar21;
        local_858 = (undefined1  [8])&local_618;
        uStack_840 = uVar10;
        local_848 = uVar45;
        (**(code **)(*(longlong *)(lVar15 + 0x20) + 0x28))
                  (&local_8e0,*(undefined8 *)(lVar15 + 0x18));
        if (local_8e0 == (longlong *)0x0) {
LAB_1402e8d86:
          uVar40 = local_5ec;
          uVar45 = local_608;
          pplVar25 = pplStack_610;
          plVar18 = local_958;
          param_1 = local_960;
          uVar31 = (ulonglong)local_5ec;
          if (uVar31 == 0) {
LAB_1402e8e2d:
            plVar18 = &local_618;
            plVar20 = (longlong *)local_858;
            for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
              *plVar20 = *plVar18;
              plVar18 = plVar18 + 1;
              plVar20 = plVar20 + 1;
            }
            local_490[0] = (longlong **)((ulonglong)local_490[0] & 0xffffffffffff0000);
            plVar18 = (longlong *)FUN_1402afc6a();
            if (*plVar18 != -1) {
              FUN_1400011d8(*plVar18,plVar18[1],1,1);
            }
            lVar15 = 0xb;
            plVar20 = (longlong *)local_858;
            plVar38 = plVar18;
            while( true ) {
              if (lVar15 == 0) break;
              *plVar38 = *plVar20;
              lVar15 = lVar15 + -1;
              plVar20 = plVar20 + 1;
              plVar38 = plVar38 + 1;
            }
          }
          else {
            if (uVar31 < local_608) {
              if (*(char *)((longlong)pplStack_610 + uVar31) < -0x40) goto LAB_1402e8f34;
            }
            else if (local_608 != uVar31) goto LAB_1402e8f34;
            if ((local_5ec != 4) || (iVar14 = memcmp(pplStack_610,"http",4), iVar14 != 0)) {
              if (uVar31 < uVar45) {
                if (*(char *)((longlong)pplVar25 + uVar31) < -0x40) goto LAB_1402e8f34;
              }
              else if (uVar45 != uVar31) goto LAB_1402e8f34;
              if ((uVar40 != 5) || (iVar14 = memcmp(pplVar25,"http",5), iVar14 != 0))
              goto LAB_1402e8e2d;
            }
            if (*(char *)((longlong)piVar4 + 0x419) == '\0') {
              uVar29 = 0;
              goto LAB_1402e8f64;
            }
            if (uVar31 < uVar45) {
              if (*(char *)((longlong)pplVar25 + uVar31) < -0x40) goto LAB_1402e8f34;
            }
            else if (uVar45 != uVar31) {
LAB_1402e8f34:
              FUN_14046c1c0(pplVar25,uVar45,0,uVar31,
                            &PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            if ((uVar40 == 5) && (iVar14 = memcmp(pplVar25,"http",5), iVar14 == 0)) {
              uVar29 = 0;
              bVar43 = (byte)local_948;
              goto LAB_1402e8ad9;
            }
            FUN_140004610(local_858,pplVar25,uVar45);
            local_818 = local_5d8;
            lStack_810 = lStack_5d0;
            local_808 = CONCAT71(local_808._1_7_,local_5c8);
            local_82c = local_5ec;
            uStack_828 = uStack_5e8;
            uStack_824 = (undefined4)uStack_5e4;
            uStack_820 = (undefined4)((ulonglong)uStack_5e4 >> 0x20);
            local_830 = local_5f0;
            local_82e = local_5ee;
            local_81c = local_5dc;
            uStack_840 = (undefined2)uStack_600;
            uStack_83e = (undefined2)((uint)uStack_600 >> 0x10);
            iStack_83c = iStack_5fc;
            local_838 = local_5f8;
            local_490[0] = (longlong **)((ulonglong)local_490[0] & 0xffffffffffff0000);
            plVar18 = (longlong *)FUN_1402afc6a();
            if (*plVar18 != -1) {
              FUN_1400011d8(*plVar18,plVar18[1],1,1);
            }
            plVar20 = (longlong *)local_858;
            plVar38 = plVar18;
            for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
              *plVar38 = *plVar20;
              plVar20 = plVar20 + 1;
              plVar38 = plVar38 + 1;
            }
            plVar20 = &local_618;
            plVar38 = (longlong *)local_858;
            for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
              *plVar38 = *plVar20;
              plVar20 = plVar20 + 1;
              plVar38 = plVar38 + 1;
            }
            local_490[0] = (longlong **)CONCAT62(local_490[0]._2_6_,2);
            plVar18 = (longlong *)FUN_1402afa84(local_490,plVar18);
            if (*plVar18 != -1) {
              FUN_1400011d8(*plVar18,plVar18[1],1,1);
            }
            plVar20 = (longlong *)local_858;
            plVar38 = plVar18;
            for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
              *plVar38 = *plVar20;
              plVar20 = plVar20 + 1;
              plVar38 = plVar38 + 1;
            }
            param_1 = local_960;
            bVar43 = (byte)local_948;
          }
          FUN_1400011d8(local_950,local_958,1,1);
          goto LAB_1402e8ea6;
        }
        uVar29 = (undefined4)CONCAT71((int7)((ulonglong)&local_8e0 >> 8),1);
        param_1 = local_960;
        plVar18 = local_958;
        if (local_8e0 != (longlong *)0x1) goto LAB_1402e8c64;
      }
      else {
        if ((int)*(longlong *)(lVar15 + 0x10) != 2) {
          if (uVar45 <= *(ulonglong *)(lVar15 + 0x18)) {
            local_8e0 = (longlong *)0x0;
            goto LAB_1402e8d86;
          }
          local_8e0 = (longlong *)0x2;
          local_8d8 = (undefined **)0x1;
          local_8d0 = &DAT_14054ca18;
LAB_1402e8c64:
          pvVar32 = local_938;
          lVar15 = local_950;
          param_1 = local_960;
          local_858._0_2_ = 2;
          plVar18 = (longlong *)FUN_1402afb19(local_858,local_8d8,local_8d0);
          if (*plVar18 != -1) {
            FUN_1400011d8(*plVar18,plVar18[1],1,1);
          }
          *plVar18 = lVar15;
          plVar18[1] = (longlong)local_958;
          plVar18[2] = local_8b8;
          *(undefined4 *)(plVar18 + 3) = uVar8;
          *(int *)((longlong)plVar18 + 0x1c) = local_8fc;
          *(undefined4 *)(plVar18 + 4) = local_900;
          *(undefined4 *)((longlong)plVar18 + 0x24) = local_904;
          *(undefined2 *)(plVar18 + 5) = local_93a;
          *(undefined2 *)((longlong)plVar18 + 0x2a) = local_93c;
          *(uint *)((longlong)plVar18 + 0x2c) = local_908;
          *(undefined4 *)(plVar18 + 6) = local_90c;
          *(undefined4 *)((longlong)plVar18 + 0x34) = local_910;
          *(undefined4 *)(plVar18 + 7) = local_914;
          *(int *)((longlong)plVar18 + 0x3c) = local_918;
          *(undefined1 *)(plVar18 + 10) = local_898;
          plVar18[8] = local_8a8;
          plVar18[9] = lStack_8a0;
          *(undefined4 *)((longlong)plVar18 + 0x51) = uStack_8e8;
          *(uint *)((longlong)plVar18 + 0x54) = CONCAT31(uStack_8e4,uStack_8e8._3_1_);
          FUN_1400011d8(local_618,pplStack_610,1,1);
          goto LAB_1402e8eab;
        }
        local_8e0 = (longlong *)0x1;
        uVar29 = (undefined4)CONCAT71((int7)((ulonglong)puVar17 >> 8),1);
LAB_1402e8ad9:
        param_1 = local_960;
        plVar18 = local_958;
      }
LAB_1402e8f64:
      FUN_1400011d8(local_618,pplStack_610,1,1);
      FUN_1400011d8(local_950,plVar18,1,1);
      local_950 = CONCAT44(local_950._4_4_,uVar29);
      if ((char)uVar29 == '\0') {
        FUN_1402b1a26(piVar4 + 0x108);
        plVar20 = &local_3b8;
        plVar38 = (longlong *)(piVar4 + 0x108);
        for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
          *plVar38 = *plVar20;
          plVar20 = plVar20 + 1;
          plVar38 = plVar38 + 1;
        }
        if (piVar4[0xf4] == 2) {
          plVar20 = (longlong *)local_858;
          FUN_1402da1b8(plVar20,&local_890);
          if (local_858._0_4_ == 1) {
            piVar4[0xf4] = 0;
            piVar4[0xf5] = 0;
            *(longlong **)(piVar4 + 0xf6) = uStack_850;
            *(ulonglong *)(piVar4 + 0xf8) = local_848;
            *(ulonglong *)(piVar4 + 0xfa) = CONCAT44(iStack_83c,CONCAT22(uStack_83e,uStack_840));
            *(undefined8 *)(piVar4 + 0xfc) = local_838;
          }
        }
        local_60 = local_890;
        uStack_58 = uStack_888;
        local_50 = local_880;
        uStack_48 = uStack_878;
        local_88 = 0x101010101010101;
        uStack_80 = 0x101010101010101;
        local_78 = (int *)0x101010101010101;
        local_e0[4] = (undefined **)0x0;
        local_e0[5] = (undefined **)0x0;
        local_140[5] = 0;
        local_140[6] = 0;
        local_e0[0]._0_1_ = 0;
        local_e0[2] = &PTR_LAB_1404bfa38;
        local_e0[3] = (undefined **)0x1;
        local_e0[6] = &PTR_LAB_1404bfa38;
        local_a8 = "/";
        local_a0 = 1;
        local_98 = 0;
        local_90 = 0xffff;
        local_68 = 2;
        local_140[0] = 0;
        local_140[3] = 0;
        local_140[4] = 8;
        local_140[7] = 8;
        local_140[8] = 0;
        local_140[9] = 2;
        local_140[10] = 0;
        local_e8 = 0;
        local_70 = 0;
        cVar13 = (char)piVar4[0x108];
        if (cVar13 != '\0') {
          if (cVar13 == '\x02') {
            plVar20 = (longlong *)FUN_14003948f();
            puVar17 = *(undefined8 **)(piVar4 + 0x10a);
            (**(code **)*puVar17)(local_858,puVar17 + 3,puVar17[1],puVar17[2]);
            plVar20[2] = local_848;
            plVar20[3] = CONCAT44(iStack_83c,CONCAT22(uStack_83e,uStack_840));
            *plVar20 = (longlong)local_858;
            plVar20[1] = (longlong)uStack_850;
          }
          else {
            plVar18 = (longlong *)(ulonglong)*(byte *)((longlong)piVar4 + 0x421);
          }
        }
        (*(code *)**(undefined8 **)(piVar4 + 0x10c))
                  (&local_848,piVar4 + 0x112,*(undefined8 *)(piVar4 + 0x10e),
                   *(undefined8 *)(piVar4 + 0x110));
        piVar28 = piVar4 + 0x11a;
        (*(code *)**(undefined8 **)(piVar4 + 0x114))
                  (&local_618,piVar28,*(undefined8 *)(piVar4 + 0x116),
                   *(undefined8 *)(piVar4 + 0x118));
        local_5f8 = CONCAT62(local_5f8._2_6_,(short)piVar4[0x11c]);
        local_858[1] = (char)plVar18;
        local_858[0] = cVar13;
        uStack_850 = plVar20;
        uStack_828 = (undefined4)local_618;
        uStack_824 = (undefined4)((ulonglong)local_618 >> 0x20);
        uStack_820 = SUB84(pplStack_610,0);
        local_81c = (int)((ulonglong)pplStack_610 >> 0x20);
        local_818 = local_608;
        local_808 = local_5f8;
        uVar26 = FUN_1402b1a26(local_e0);
        puVar17 = (undefined8 *)local_858;
        pppuVar37 = local_e0;
        for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
          *pppuVar37 = (undefined **)*puVar17;
          puVar17 = puVar17 + 1;
          pppuVar37 = pppuVar37 + 1;
        }
        bVar43 = *(byte *)(piVar4 + 0x11e);
        if (9 < bVar43) {
          if (bVar43 == 0xb) {
            piVar28 = *(int **)(piVar4 + 0x122);
            uVar26 = FUN_140034c93(*(undefined8 *)(piVar4 + 0x120));
          }
          else {
            local_8f0 = *(undefined4 *)((longlong)piVar4 + 0x479);
            uStack_8ec = (undefined3)((uint)piVar4[0x11f] >> 8);
            uVar26 = *(undefined8 *)(piVar4 + 0x120);
            piVar28 = (int *)(ulonglong)*(byte *)(piVar4 + 0x122);
          }
        }
        local_88._0_5_ = CONCAT41(local_8f0,bVar43);
        local_88 = CONCAT44(CONCAT31(uStack_8ec,local_8f0._3_1_),(undefined4)local_88);
        local_68 = (char)piVar4[0x124];
        iVar14 = piVar4[0xf2];
        uVar27 = *(undefined8 *)(piVar4 + 0xf0);
        uStack_80 = uVar26;
        local_78 = piVar28;
        lVar15 = FUN_140032c6f(*(undefined8 *)(piVar4 + 0xee));
        FUN_1402ba2e0(&uStack_840,*(undefined8 *)(piVar4 + 0xe4),*(undefined8 *)(piVar4 + 0xe6));
        FUN_1402ba4b7(&uStack_828,*(undefined8 *)(piVar4 + 0xea),*(undefined8 *)(piVar4 + 0xec));
        _local_858 = *(undefined1 (*) [16])(piVar4 + 0xdc);
        local_848 = *(ulonglong *)(piVar4 + 0xe0);
        lStack_810 = lVar15;
        local_808 = uVar27;
        local_800 = (short)iVar14;
        FUN_14003022b(local_140);
        puVar17 = (undefined8 *)local_858;
        puVar24 = local_140;
        for (lVar15 = 0xc; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar24 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar24 = puVar24 + 1;
        }
        FUN_1402e31f1(piVar4 + 0xfe,local_140);
        plVar20 = *(longlong **)(piVar4 + 0xd4);
        if (plVar20 != (longlong *)0x0) {
          LOCK();
          lVar15 = *plVar20;
          *plVar20 = *plVar20 + 1;
          UNLOCK();
          if (*plVar20 == 0 || SCARRY8(lVar15,1) != *plVar20 < 0) goto LAB_1402e975f;
        }
        lVar15 = *(longlong *)(piVar4 + 0xce);
        if (lVar15 == 2) {
          local_920 = *(longlong **)(piVar4 + 0xd0);
          LOCK();
          lVar21 = *local_920;
          *local_920 = *local_920 + 1;
          UNLOCK();
          if (*local_920 == 0 || SCARRY8(lVar21,1) != *local_920 < 0) goto LAB_1402e975f;
          local_958 = *(longlong **)(piVar4 + 0xd2);
        }
        iVar14 = piVar4[0xda];
        iVar3 = piVar4[0xdb];
        plVar18 = *(longlong **)(piVar4 + 0xd6);
        if (plVar18 != (longlong *)0x0) {
          LOCK();
          lVar21 = *plVar18;
          *plVar18 = *plVar18 + 1;
          UNLOCK();
          if (*plVar18 == 0 || SCARRY8(lVar21,1) != *plVar18 < 0) {
LAB_1402e975f:
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          local_928 = *(longlong *)(piVar4 + 0xd8);
        }
        FUN_1402e2df0(local_268,piVar4 + 0x92);
        local_170 = local_920;
        local_168 = local_958;
        local_150 = local_928;
        local_178 = lVar15;
        local_160 = plVar20;
        local_158 = plVar18;
        local_148 = iVar14;
        local_144 = iVar3;
        if ((char)*piVar4 == '\0') {
          FUN_1402e7578(puVar33);
        }
        else {
          FUN_1402e7512(puVar33);
        }
        plVar20 = local_8f8;
        param_1 = local_960;
        bVar43 = (byte)local_948;
        piVar4[0] = 1;
        piVar4[1] = 0;
        piVar4[2] = 2;
        piVar4[3] = 0;
        FUN_140469a10(piVar4 + 4,local_268,0x128);
        FUN_140469a10(piVar4 + 0x4e,local_140);
        (**(code **)(*(longlong *)*plVar20 + 0x10))(((longlong *)*plVar20)[1]);
        lVar15 = -2;
      }
      else {
        puVar33 = local_508;
        puVar16 = local_360;
        for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar16 = *puVar33;
          puVar33 = puVar33 + 1;
          puVar16 = puVar16 + 1;
        }
        FUN_1402b1a26(&local_3b8);
        FUN_1402c3e05(&local_890);
        lVar15 = local_928;
        plVar18 = local_920;
      }
      pvVar32 = local_938;
      if ((10 < bVar43) && (local_930 != 0)) {
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,pvVar32);
      }
      if ((char)local_950 == '\0') {
        FUN_14003022b(&local_518);
        FUN_1400302cb(local_8b0);
        FUN_1402c1d82(local_4a0,local_498);
      }
    }
    else {
      if (local_4b0 - 0x133 < 2) goto LAB_1402e7e5e;
      if (local_4b0 == 0x12f) {
        if (*pbVar1 != 5) {
          if ((10 < *pbVar1) && (*(longlong *)(piVar4 + 0x122) != 0)) {
            pvVar32 = *(LPVOID *)(piVar4 + 0x120);
            pvVar19 = GetProcessHeap();
            HeapFree(pvVar19,0,pvVar32);
          }
          piVar4[0x122] = 0x1010101;
          piVar4[0x123] = 0x1010101;
          pbVar1[0] = 1;
          pbVar1[1] = 1;
          pbVar1[2] = 1;
          pbVar1[3] = 1;
          pbVar1[4] = 1;
          pbVar1[5] = 1;
          pbVar1[6] = 1;
          pbVar1[7] = 1;
          piVar4[0x120] = 0x1010101;
          piVar4[0x121] = 0x1010101;
        }
        if (*(longlong *)(piVar4 + 0xf4) == 0) {
          FUN_1402c3e05(piVar4 + 0xf6);
        }
        piVar4[0xf4] = 1;
        piVar4[0xf5] = 0;
        lVar15 = 0;
        do {
          FUN_1402d42f6(local_858,piVar4 + 0xdc);
          if ((char)local_838 != '\x02') {
            (**(code **)((longlong)local_858 + 0x20))
                      (CONCAT44(iStack_83c,CONCAT22(uStack_83e,uStack_840)),uStack_850);
          }
          lVar15 = lVar15 + 0x20;
        } while (lVar15 != 0x80);
        goto LAB_1402e7e5e;
      }
LAB_1402e7ea1:
      puVar33 = local_508;
      puVar16 = local_360;
      for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar16 = *puVar33;
        puVar33 = puVar33 + 1;
        puVar16 = puVar16 + 1;
      }
LAB_1402e81b6:
      plVar18 = local_920;
      lVar15 = local_928;
      pvVar32 = local_938;
      param_1 = local_960;
      if ((10 < bVar43) && (local_930 != 0)) {
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,pvVar32);
      }
    }
    if ((int)lVar15 == -2) {
LAB_1402e82d6:
      *param_1 = -2;
                    /* WARNING: Read-only address (ram,0x00014048e6d0) is written */
                    /* WARNING: Read-only address (ram,0x00014048e6e0) is written */
      return;
    }
    if ((int)lVar15 == -1) {
LAB_1402e8200:
      if (*plVar18 == -1) {
        FUN_140004610(local_858,*(undefined8 *)(piVar4 + 0x140),*(undefined8 *)(piVar4 + 0x142));
        local_818 = *(undefined8 *)(piVar4 + 0x14e);
        lStack_810 = *(undefined8 *)(piVar4 + 0x150);
        local_808 = CONCAT71(local_808._1_7_,(char)piVar4[0x152]);
        local_82c = (uint)*(undefined8 *)(piVar4 + 0x149);
        uStack_828 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x149) >> 0x20);
        uStack_824 = (undefined4)*(undefined8 *)(piVar4 + 0x14b);
        uStack_820 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x14b) >> 0x20);
        local_830 = (short)piVar4[0x148];
        local_82e = *(undefined2 *)((longlong)piVar4 + 0x522);
        local_81c = piVar4[0x14d];
        uStack_840 = (undefined2)piVar4[0x144];
        uStack_83e = (undefined2)((uint)piVar4[0x144] >> 0x10);
        iStack_83c = piVar4[0x145];
        local_838 = *(undefined8 *)(piVar4 + 0x146);
        if (*plVar18 != -1) {
          FUN_1400011d8(*plVar18,plVar18[1],1,1);
        }
        plVar20 = (longlong *)local_858;
        plVar38 = plVar18;
        for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
          *plVar38 = *plVar20;
          plVar20 = plVar20 + 1;
          plVar38 = plVar38 + 1;
        }
      }
      *param_1 = -1;
      param_1[1] = (longlong)plVar18;
      return;
    }
    puVar17 = (undefined8 *)FUN_140361f10(0,0x18);
    if (puVar17 == (undefined8 *)0x0) {
LAB_1402e9516:
      uVar26 = 0x18;
      goto LAB_1402e96dd;
    }
    puVar17[2] = local_2f0;
    *puVar17 = local_300;
    puVar17[1] = uStack_2f8;
    local_2e8 = lVar15;
    local_2e0 = plVar18;
    puVar33 = local_360;
    puVar16 = local_2d8;
    for (lVar15 = 0xc; lVar15 != 0; lVar15 = lVar15 + -1) {
      *puVar16 = *puVar33;
      puVar33 = puVar33 + 1;
      puVar16 = puVar16 + 1;
    }
    local_270 = &PTR_LAB_140546de0;
    local_278 = puVar17;
    if ((local_288 != (longlong *)0x0) && (local_288[3] != 0)) {
      uVar45 = 0x6b2ef067f2be71ec;
      lVar15 = 0;
      do {
        uVar45 = uVar45 & local_288[1];
        auVar46 = *(undefined1 (*) [16])(*local_288 + uVar45);
        auVar49[0] = -(auVar46[0] == DAT_14048e6e0);
        auVar49[1] = -(auVar46[1] == DAT_14048e6e0._1_1_);
        auVar49[2] = -(auVar46[2] == DAT_14048e6e0._2_1_);
        auVar49[3] = -(auVar46[3] == DAT_14048e6e0._3_1_);
        auVar49[4] = -(auVar46[4] == DAT_14048e6e0._4_1_);
        auVar49[5] = -(auVar46[5] == DAT_14048e6e0._5_1_);
        auVar49[6] = -(auVar46[6] == DAT_14048e6e0._6_1_);
        auVar49[7] = -(auVar46[7] == DAT_14048e6e0._7_1_);
        auVar49[8] = -(auVar46[8] == DAT_14048e6e0._8_1_);
        auVar49[9] = -(auVar46[9] == DAT_14048e6e0._9_1_);
        auVar49[10] = -(auVar46[10] == DAT_14048e6e0._10_1_);
        auVar49[0xb] = -(auVar46[0xb] == DAT_14048e6e0._11_1_);
        auVar49[0xc] = -(auVar46[0xc] == DAT_14048e6e0._12_1_);
        auVar49[0xd] = -(auVar46[0xd] == DAT_14048e6e0._13_1_);
        auVar49[0xe] = -(auVar46[0xe] == DAT_14048e6e0._14_1_);
        auVar49[0xf] = -(auVar46[0xf] == DAT_14048e6e0._15_1_);
        uVar42 = (ushort)(SUB161(auVar49 >> 7,0) & 1) | (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe | (ushort)(auVar49[0xf] >> 7) << 0xf
        ;
        uVar40 = (uint)uVar42;
        if (uVar42 != 0) {
LAB_1402e83a8:
          uVar6 = 0;
          if (uVar40 != 0) {
            for (; (uVar40 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          lVar21 = *local_288 + (uVar6 + uVar45 & local_288[1]) * -0x20;
          auVar50[0] = -(*(char *)(lVar21 + -0x20) == DAT_14048e6d0);
          auVar50[1] = -(*(char *)(lVar21 + -0x1f) == DAT_14048e6d0._1_1_);
          auVar50[2] = -(*(char *)(lVar21 + -0x1e) == DAT_14048e6d0._2_1_);
          auVar50[3] = -(*(char *)(lVar21 + -0x1d) == DAT_14048e6d0._3_1_);
          auVar50[4] = -(*(char *)(lVar21 + -0x1c) == DAT_14048e6d0._4_1_);
          auVar50[5] = -(*(char *)(lVar21 + -0x1b) == DAT_14048e6d0._5_1_);
          auVar50[6] = -(*(char *)(lVar21 + -0x1a) == DAT_14048e6d0._6_1_);
          auVar50[7] = -(*(char *)(lVar21 + -0x19) == DAT_14048e6d0._7_1_);
          auVar50[8] = -(*(char *)(lVar21 + -0x18) == DAT_14048e6d0._8_1_);
          auVar50[9] = -(*(char *)(lVar21 + -0x17) == DAT_14048e6d0._9_1_);
          auVar50[10] = -(*(char *)(lVar21 + -0x16) == DAT_14048e6d0._10_1_);
          auVar50[0xb] = -(*(char *)(lVar21 + -0x15) == DAT_14048e6d0._11_1_);
          auVar50[0xc] = -(*(char *)(lVar21 + -0x14) == DAT_14048e6d0._12_1_);
          auVar50[0xd] = -(*(char *)(lVar21 + -0x13) == DAT_14048e6d0._13_1_);
          auVar50[0xe] = -(*(char *)(lVar21 + -0x12) == DAT_14048e6d0._14_1_);
          auVar50[0xf] = -(*(char *)(lVar21 + -0x11) == DAT_14048e6d0._15_1_);
          if ((ushort)((ushort)(SUB161(auVar50 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar50[0xf] >> 7) << 0xf) != 0xffff) goto code_r0x0001402e83d4;
          uVar26 = (**(code **)(*(longlong *)(lVar21 + -8) + 0x28))(*(undefined8 *)(lVar21 + -0x10))
          ;
          (**(code **)(uVar45 + 0x18))(local_858,uVar26);
          auVar47[0] = -(local_858[0] == -0x3b);
          auVar47[1] = -(local_858[1] == -0x2c);
          auVar47[2] = -(local_858[2] == '@');
          auVar47[3] = -(local_858[3] == -0x67);
          auVar47[4] = -(local_858[4] == -0x59);
          auVar47[5] = -(local_858[5] == '/');
          auVar47[6] = -(local_858[6] == -0x49);
          auVar47[7] = -(local_858[7] == -0x7b);
          auVar47[8] = -((char)uStack_850 == -0x14);
          auVar47[9] = -(uStack_850._1_1_ == 'q');
          auVar47[10] = -(uStack_850._2_1_ == -0x42);
          auVar47[0xb] = -(uStack_850._3_1_ == -0xe);
          auVar47[0xc] = -(uStack_850._4_1_ == 'g');
          auVar47[0xd] = -(uStack_850._5_1_ == -0x10);
          auVar47[0xe] = -(uStack_850._6_1_ == '.');
          auVar47[0xf] = -(uStack_850._7_1_ == 'k');
          if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar47[0xf] >> 7) << 0xf) != 0xffff) break;
          local_268[0] = 0;
          local_268[1] = 1;
          local_268[2] = 0;
          local_848 = 0x60000020;
          uStack_850 = (longlong *)&PTR_DAT_14054c100;
          local_858 = (undefined1  [8])local_268;
          cVar13 = FUN_14002e9a2(uVar26);
          lVar21 = local_268[1];
          lVar15 = local_268[0];
          if (cVar13 == '\0') {
            local_838 = 0;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = uStack_850;
            _local_858 = auVar9 << 0x40;
            local_848 = 0;
            FUN_14040337c(local_268,local_858,local_268[1],local_268[2]);
            if (local_268[0] == -1) {
              local_858._0_2_ = 5;
              lVar22 = FUN_1402afde5(local_858,local_268[1] & 0xff);
              *local_960 = -1;
              local_960[1] = lVar22;
              FUN_1400011d8(lVar15,lVar21,1,1);
              FUN_14003022b(&local_2e8);
              FUN_1400302cb(local_288);
              FUN_1402c1d82(puVar17[1],*(undefined1 *)(puVar17 + 2));
              pvVar19 = GetProcessHeap();
              HeapFree(pvVar19,0,puVar17);
              return;
            }
            FUN_1400011d8(*(undefined8 *)(piVar4 + 0x13e),*(undefined8 *)(piVar4 + 0x140),1,1);
            plVar18 = local_268;
            plVar20 = (longlong *)(piVar4 + 0x13e);
            for (lVar22 = 0xb; lVar22 != 0; lVar22 = lVar22 + -1) {
              *plVar20 = *plVar18;
              plVar18 = plVar18 + 1;
              plVar20 = plVar20 + 1;
            }
            FUN_1400011d8(lVar15,lVar21,1,1);
            break;
          }
          goto LAB_1402e96e4;
        }
LAB_1402e83e1:
        auVar48[0] = -(auVar46[0] == -1);
        auVar48[1] = -(auVar46[1] == -1);
        auVar48[2] = -(auVar46[2] == -1);
        auVar48[3] = -(auVar46[3] == -1);
        auVar48[4] = -(auVar46[4] == -1);
        auVar48[5] = -(auVar46[5] == -1);
        auVar48[6] = -(auVar46[6] == -1);
        auVar48[7] = -(auVar46[7] == -1);
        auVar48[8] = -(auVar46[8] == -1);
        auVar48[9] = -(auVar46[9] == -1);
        auVar48[10] = -(auVar46[10] == -1);
        auVar48[0xb] = -(auVar46[0xb] == -1);
        auVar48[0xc] = -(auVar46[0xc] == -1);
        auVar48[0xd] = -(auVar46[0xd] == -1);
        auVar48[0xe] = -(auVar46[0xe] == -1);
        auVar48[0xf] = -(auVar46[0xf] == -1);
        if ((((((((((((((((SUB161(auVar48 >> 7,0) & 1) != 0 || (SUB161(auVar48 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar48 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar48 >> 0x1f,0) & 1) != 0) || (SUB161(auVar48 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar48 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar48 >> 0x37,0) & 1) != 0) || (SUB161(auVar48 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar48 >> 0x47,0) & 1) != 0) || (SUB161(auVar48 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar48 >> 0x57,0) & 1) != 0) || (SUB161(auVar48 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar48 >> 0x67,0) & 1) != 0) || (SUB161(auVar48 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar48 >> 0x77,0) & 1) != 0) || auVar48[0xf] < '\0') break;
        uVar45 = uVar45 + lVar15 + 0x10;
        lVar15 = lVar15 + 0x10;
      } while( true );
    }
    FUN_140004610(local_858,*(undefined8 *)(piVar4 + 0x140),*(undefined8 *)(piVar4 + 0x142));
    local_818 = *(ulonglong *)(piVar4 + 0x14e);
    lStack_810 = *(longlong *)(piVar4 + 0x150);
    local_808 = CONCAT71(local_808._1_7_,(char)piVar4[0x152]);
    local_830 = (undefined2)piVar4[0x148];
    local_82e = *(undefined2 *)((longlong)piVar4 + 0x522);
    local_81c = piVar4[0x14d];
    iStack_83c = piVar4[0x145];
    local_838 = *(undefined8 *)(piVar4 + 0x146);
    local_82c = (uint)*(undefined8 *)(piVar4 + 0x149);
    uStack_828 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x149) >> 0x20);
    uStack_824 = (undefined4)*(undefined8 *)(piVar4 + 0x14b);
    uStack_820 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x14b) >> 0x20);
    uStack_840 = (undefined2)piVar4[0x144];
    uStack_83e = (undefined2)((uint)piVar4[0x144] >> 0x10);
    lVar15 = *(longlong *)(piVar4 + 0x160);
    piVar4[0x160] = 0;
    piVar4[0x161] = 0;
    uVar26 = *(undefined8 *)(piVar4 + 0x154);
    iVar14 = piVar4[0x156];
    if (lVar15 == 0) {
      if (iVar14 == -1) {
        puVar24 = (undefined8 *)FUN_1402c1412(puVar17);
        ppuVar39 = &PTR_FUN_140546d20;
      }
      else {
        puVar24 = (undefined8 *)FUN_140361f10(0,0x90);
        if (puVar24 == (undefined8 *)0x0) {
          uVar26 = 0x90;
          goto LAB_1402e96dd;
        }
        *puVar24 = 2;
        puVar24[0xe] = uVar26;
        *(int *)(puVar24 + 0xf) = iVar14;
        puVar24[0x10] = puVar17;
        puVar24[0x11] = &PTR_LAB_140546de0;
        ppuVar39 = &PTR_FUN_140546d50;
      }
    }
    else if (iVar14 == -1) {
      puVar24 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar24 == (undefined8 *)0x0) goto LAB_1402e9516;
      *puVar24 = puVar17;
      puVar24[1] = &PTR_LAB_140546de0;
      puVar24[2] = lVar15;
      ppuVar39 = &PTR_FUN_140546d80;
    }
    else {
      puVar24 = (undefined8 *)FUN_140361f10(0,0x98);
      if (puVar24 == (undefined8 *)0x0) {
        uVar26 = 0x98;
        goto LAB_1402e96dd;
      }
      *puVar24 = 2;
      puVar24[0xe] = uVar26;
      *(int *)(puVar24 + 0xf) = iVar14;
      puVar24[0x10] = puVar17;
      puVar24[0x11] = &PTR_LAB_140546de0;
      puVar24[0x12] = lVar15;
      ppuVar39 = &PTR_FUN_140546db0;
    }
    plVar18 = local_960;
    puVar17 = (undefined8 *)FUN_140361f10(0,0x58);
    if (puVar17 != (undefined8 *)0x0) {
      puVar30 = (undefined8 *)local_858;
      puVar36 = puVar17;
      for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar36 = *puVar30;
        puVar30 = puVar30 + 1;
        puVar36 = puVar36 + 1;
      }
      plVar20 = &local_2e8;
      plVar38 = plVar18;
      for (lVar15 = 0xe; lVar15 != 0; lVar15 = lVar15 + -1) {
        *plVar38 = *plVar20;
        plVar20 = plVar20 + 1;
        plVar38 = plVar38 + 1;
      }
      plVar18[0xe] = (longlong)puVar24;
      plVar18[0xf] = (longlong)ppuVar39;
      plVar18[0x10] = (longlong)puVar17;
      return;
    }
  }
  uVar26 = 0x58;
LAB_1402e96dd:
  FUN_14046a644(8,uVar26);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
code_r0x0001402e83d4:
  uVar42 = (ushort)(uVar40 - 1) & (ushort)uVar40;
  uVar40 = CONCAT22((short)(uVar40 - 1 >> 0x10),uVar42);
  if (uVar42 == 0) goto LAB_1402e83e1;
  goto LAB_1402e83a8;
}


