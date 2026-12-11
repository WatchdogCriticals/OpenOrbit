// FUN_14009dd56 @ 14009dd56 size=5562

/* WARNING: Type propagation algorithm not settling */

void FUN_14009dd56(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong ****pppplVar1;
  longlong *****ppppplVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  ushort uVar29;
  int iVar30;
  int iVar31;
  void *_Buf2;
  longlong ******pppppplVar32;
  void *pvVar33;
  ulonglong uVar34;
  undefined8 *puVar35;
  longlong *plVar36;
  longlong lVar37;
  longlong *****ppppplVar38;
  longlong *******ppppppplVar39;
  ulonglong uVar40;
  longlong lVar41;
  longlong lVar42;
  char *pcVar43;
  longlong *******_Buf2_00;
  longlong *******ppppppplVar44;
  longlong *******ppppppplVar45;
  undefined7 uVar50;
  longlong *******ppppppplVar46;
  undefined1 *puVar47;
  longlong *****ppppplVar48;
  undefined8 uVar49;
  uint uVar51;
  longlong *****ppppplVar52;
  undefined8 *puVar53;
  longlong ******pppppplVar54;
  undefined **ppuVar55;
  longlong ******pppppplVar56;
  undefined1 *puVar57;
  longlong *****ppppplVar58;
  undefined8 unaff_R14;
  longlong *****ppppplVar59;
  longlong ******pppppplVar60;
  longlong *****ppppplVar61;
  longlong ******pppppplVar62;
  bool bVar63;
  byte bVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar68 [16];
  undefined **ppuVar69;
  longlong *****local_f78;
  longlong local_f70;
  longlong local_f68;
  longlong ******local_f60;
  longlong *****local_f58;
  longlong ******local_f50;
  undefined8 local_f48;
  undefined8 local_f40;
  undefined8 local_f38;
  longlong ******local_f30;
  longlong local_f28;
  longlong local_f20;
  longlong *****local_f18;
  longlong ****local_f10;
  longlong *******local_f08;
  longlong *******ppppppplStack_f00;
  longlong *****local_ef8;
  undefined8 uStack_ef0;
  undefined8 local_ee8;
  undefined8 uStack_ee0;
  undefined8 local_ed8;
  undefined8 local_ec8;
  undefined8 uStack_ec0;
  undefined8 local_eb8;
  undefined8 uStack_eb0;
  longlong *******local_ea8;
  longlong *******ppppppplStack_ea0;
  longlong *****local_e98;
  undefined8 uStack_e90;
  undefined8 local_e88;
  undefined8 uStack_e80;
  undefined8 local_e78;
  longlong *****local_e70 [11];
  longlong ******local_e18;
  longlong *******local_e10;
  undefined8 *local_e08;
  undefined8 *local_e00;
  undefined4 local_df8;
  undefined4 local_df4;
  undefined2 local_df0;
  undefined2 local_dee;
  undefined8 local_dec;
  undefined8 uStack_de4;
  undefined4 local_ddc;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  undefined1 local_dc8;
  undefined1 local_a70 [360];
  undefined1 local_908 [8];
  undefined8 local_900;
  undefined8 local_8f8;
  longlong *local_8f0;
  undefined8 local_8e8;
  longlong *******local_8e0;
  undefined8 *local_8d8;
  undefined1 local_6e0 [400];
  undefined1 local_550 [24];
  undefined8 local_538 [16];
  undefined1 local_4b8 [160];
  undefined8 local_418;
  undefined8 local_410;
  undefined1 local_408 [152];
  undefined8 local_370;
  undefined8 local_368 [3];
  undefined1 local_350 [96];
  longlong local_2f0;
  longlong ******local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  longlong *****local_2b8 [45];
  undefined1 local_150 [24];
  longlong *local_138;
  undefined8 local_130;
  longlong ******local_128;
  longlong *****local_120;
  longlong ******local_118;
  undefined1 local_110 [208];
  
  ppppplVar2 = *(longlong ******)(param_1 + 0x150);
  LOCK();
  pppplVar1 = *ppppplVar2;
  *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + 1);
  UNLOCK();
  if (*ppppplVar2 == (longlong ****)0x0 ||
      SCARRY8((longlong)pppplVar1,1) != (longlong)*ppppplVar2 < 0) goto LAB_14009f2eb;
  uVar51 = *(uint *)((longlong)param_2 + 0xa4);
  pppppplVar62 = (longlong ******)(ulonglong)uVar51;
  ppppppplVar39 = (longlong *******)param_2[0x10];
  pppppplVar56 = (longlong ******)param_2[0x11];
  local_f78 = ppppplVar2;
  if (pppppplVar62 == (longlong ******)0x0) {
    uVar34 = 0;
    FUN_14009a645(&local_e18,0);
    goto LAB_14009de65;
  }
  if (pppppplVar62 < pppppplVar56) {
    if (-0x41 < *(char *)((longlong)ppppppplVar39 + (longlong)pppppplVar62)) goto LAB_14009de0e;
  }
  else if (pppppplVar56 == pppppplVar62) {
LAB_14009de0e:
    if (uVar51 == 5) {
      iVar30 = memcmp(ppppppplVar39,"http",5);
      uVar34 = CONCAT71((int7)((ulonglong)unaff_R14 >> 8),iVar30 == 0);
    }
    else {
      uVar34 = 0;
    }
    FUN_14009a645(&local_e18,uVar34 & 0xffffffff);
    if (pppppplVar62 < pppppplVar56) {
      if (-0x41 < *(char *)((longlong)ppppppplVar39 + (longlong)pppppplVar62)) goto LAB_14009de65;
    }
    else if (pppppplVar56 == pppppplVar62) {
LAB_14009de65:
      ppppppplVar46 = local_e10;
      pppppplVar60 = local_e18;
      ppppppplVar45 = &local_e18;
      if (local_e18 == (longlong ******)0xffffffffffffffff) {
        ppppppplVar45 = local_e10;
      }
      pppppplVar54 = (longlong ******)(ulonglong)*(uint *)((longlong)ppppppplVar45 + 0x2c);
      _Buf2_00 = (longlong *******)ppppppplVar45[1];
      if (pppppplVar54 != (longlong ******)0x0) {
        pppppplVar32 = ppppppplVar45[2];
        if (pppppplVar54 < pppppplVar32) {
          if (-0x41 < *(char *)((longlong)_Buf2_00 + (longlong)pppppplVar54)) goto LAB_14009dea9;
        }
        else if (pppppplVar32 == pppppplVar54) goto LAB_14009dea9;
        goto LAB_14009e0de;
      }
LAB_14009dea9:
      if ((uVar51 == *(uint *)((longlong)ppppppplVar45 + 0x2c)) &&
         (iVar30 = memcmp(ppppppplVar39,_Buf2_00,(size_t)pppppplVar62), iVar30 == 0)) {
        pvVar33 = (void *)FUN_14040982a(param_2 + 0xf);
        ppppppplVar44 = _Buf2_00;
        _Buf2 = (void *)FUN_14040982a(ppppppplVar45);
        if ((pvVar33 == (void *)0x0) || (_Buf2 == (void *)0x0)) {
          if (pppppplVar60 != (longlong ******)0xffffffffffffffff) {
            FUN_1400011d8(pppppplVar60,ppppppplVar46,1,1);
          }
          bVar63 = true;
          if (pvVar33 != (void *)0x0 || _Buf2 != (void *)0x0) goto LAB_14009deea;
        }
        else {
          if (_Buf2_00 != ppppppplVar44) goto LAB_14009dec8;
          iVar30 = memcmp(pvVar33,_Buf2,(size_t)_Buf2_00);
          if (pppppplVar60 != (longlong ******)0xffffffffffffffff) {
            FUN_1400011d8(pppppplVar60,ppppppplVar46,1,1);
          }
          if (iVar30 != 0) goto LAB_14009deea;
          bVar63 = true;
        }
LAB_14009e1a8:
        local_f18 = (longlong *****)ppppplVar2[0x264];
        local_f10 = ppppplVar2[0x265];
        if (((longlong ****)param_2[0x1c] != local_f10) ||
           (iVar30 = memcmp((void *)param_2[0x1b],local_f18,(size_t)local_f10), iVar30 != 0)) {
          local_e08 = param_2 + 0x1a;
          local_e18 = &local_f18;
          local_e10 = (longlong *******)&LAB_1402fc805;
          local_e00 = &DAT_1400058a5;
          FUN_140378160(&DAT_14054010d);
          LOCK();
          *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + -1);
          UNLOCK();
          if (*ppppplVar2 == (longlong ****)0x0) {
            FUN_1403b5f64(&local_f78);
          }
          if ((code *)*param_4 != (code *)0x0) {
            (*(code *)*param_4)(param_3);
          }
          if (param_4[1] != 0) {
            FUN_140006e1f(param_3,param_4[2]);
          }
          FUN_1400011d8(param_2[0xc],param_2[0xd],1,1);
          FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
          FUN_1400855f3(param_2 + 0x1d);
          FUN_14003022b(param_2);
          FUN_1400011d8(param_2[0x1a],param_2[0x1b],1,1);
          FUN_140084d02(param_1);
          return;
        }
        FUN_140084eba(&local_e18,param_1);
        puVar35 = (undefined8 *)FUN_140361f10(0,0x10);
        if (puVar35 == (undefined8 *)0x0) {
          uVar49 = 0x10;
LAB_14009f23b:
          FUN_14046a644(8,uVar49);
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        *puVar35 = param_3;
        puVar35[1] = param_4;
        plVar36 = (longlong *)FUN_140361f10(0,0x28);
        if (plVar36 == (longlong *)0x0) {
          uVar49 = 0x28;
          goto LAB_14009f23b;
        }
        pppppplVar56 = (longlong ******)0x1;
        *plVar36 = 1;
        plVar36[1] = 1;
        *(undefined2 *)(plVar36 + 2) = 0;
        plVar36[3] = (longlong)puVar35;
        plVar36[4] = (longlong)&PTR_FUN_1405400a0;
        FUN_140004610(local_908,param_2[0xd],param_2[0xe]);
        uVar49 = param_2[0x21];
        FUN_140469a10(local_a70,&local_e18,0x168);
        lVar41 = param_2[0xe];
        local_8f0 = plVar36;
        local_8e8 = uVar49;
        if (lVar41 < 0) {
          uVar49 = 0;
LAB_14009e3cf:
          FUN_14046a627(uVar49,lVar41);
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        uVar49 = *(undefined8 *)(param_1 + 0xa0);
        uVar3 = *(undefined8 *)(param_1 + 0xa8);
        uVar4 = *(undefined8 *)(param_1 + 0x148);
        local_f28 = lVar41;
        if (lVar41 == 0) {
          local_f68 = 0;
        }
        else {
          uVar5 = param_2[0xd];
          pppppplVar56 = (longlong ******)FUN_140361f10(0,lVar41);
          if (pppppplVar56 == (longlong ******)0x0) {
            uVar49 = 1;
            goto LAB_14009e3cf;
          }
          FUN_140469a10(pppppplVar56,uVar5,lVar41);
          local_f68 = lVar41;
        }
        local_ec8 = param_2[0x1d];
        uStack_ec0 = param_2[0x1e];
        local_eb8 = param_2[0x1f];
        uStack_eb0 = param_2[0x20];
        puVar35 = param_2;
        puVar53 = local_538 + 3;
        for (lVar41 = 0xc; lVar41 != 0; lVar41 = lVar41 + -1) {
          *puVar53 = *puVar35;
          puVar35 = puVar35 + 1;
          puVar53 = puVar53 + 1;
        }
        FUN_140469a10(local_110,param_1 + 0xb0,0x98);
        local_538[0] = *(undefined8 *)(param_1 + 0x150);
        local_538[1] = *(undefined8 *)(param_1 + 0x158);
        local_538[2] = *(undefined8 *)(param_1 + 0x160);
        if (bVar63 == false) {
          FUN_140004610(&local_e18,param_2[0x10],param_2[0x11]);
          local_dd8 = param_2[0x17];
          uStack_dd0 = param_2[0x18];
          local_dc8 = *(undefined1 *)(param_2 + 0x19);
          local_dec = *(undefined8 *)((longlong)param_2 + 0xa4);
          uStack_de4 = *(undefined8 *)((longlong)param_2 + 0xac);
          local_df0 = *(undefined2 *)(param_2 + 0x14);
          local_dee = *(undefined2 *)((longlong)param_2 + 0xa2);
          local_ddc = *(undefined4 *)((longlong)param_2 + 0xb4);
          local_e00 = (undefined8 *)param_2[0x12];
          local_df8 = *(undefined4 *)(param_2 + 0x13);
          local_df4 = *(undefined4 *)((longlong)param_2 + 0x9c);
          pppppplVar62 = (longlong ******)&local_e18;
          ppppplVar59 = (longlong *****)local_e70;
          for (lVar41 = 0xb; lVar41 != 0; lVar41 = lVar41 + -1) {
            *ppppplVar59 = (longlong ****)*pppppplVar62;
            pppppplVar62 = pppppplVar62 + 1;
            ppppplVar59 = ppppplVar59 + 1;
          }
        }
        else {
          local_e70[0] = (longlong *****)0xffffffffffffffff;
        }
        cVar28 = (char)ppppplVar2 + -0x18;
        local_f30 = pppppplVar56;
        FUN_140193de0(&local_e18);
        puVar35 = local_e08;
        ppppppplVar39 = local_e10;
        if ((int)local_e18 != 1) {
          uVar5 = param_2[0xd];
          uVar6 = param_2[0xe];
          lVar41 = FUN_14008b019(uVar4);
          local_f40 = *(undefined8 *)(lVar41 + 0x158);
          local_f48 = *(undefined8 *)(lVar41 + 0x160);
          pppppplVar62 = ppppppplVar39[8];
          local_f38 = uVar5;
          lVar37 = FUN_1403baa33(ppppppplVar39[7],pppppplVar62,uVar5,uVar6);
          ppppplVar59 = local_e70[0];
          ppppplVar58 = ppppplVar2;
          if ((lVar37 != 0) && (*(longlong *)(lVar37 + 0x10) != 0)) {
            lVar42 = *(longlong *)(lVar37 + 8);
            pppppplVar56 = (longlong ******)(*(longlong *)(lVar37 + 0x10) * 0x60);
            pppppplVar60 = (longlong ******)0x0;
            do {
              uVar34 = *(ulonglong *)((longlong)pppppplVar60 + lVar42 + 0x40);
              if ((ppppplVar59 == (longlong *****)0xffffffffffffffff) ||
                 (uVar34 == 0xffffffffffffffff)) {
                if ((uVar34 & (ulonglong)ppppplVar59) == 0xffffffffffffffff) goto LAB_14009e82b;
              }
              else {
                pppppplVar62 = local_e70;
                cVar27 = FUN_1403ec2eb(*(undefined8 *)((longlong)pppppplVar60 + lVar42 + 0x58),
                                       local_e70);
                if (cVar27 != '\0') goto LAB_14009e82b;
              }
              pppppplVar60 = pppppplVar60 + 0xc;
              ppppplVar58 = ppppplVar59;
            } while (pppppplVar56 != pppppplVar60);
          }
          pppppplVar62 = ppppppplVar39[5];
          lVar37 = FUN_1403baa33(ppppppplVar39[4],pppppplVar62,local_f38,uVar6);
          ppppplVar59 = ppppplVar58;
          if (lVar37 == 0) {
LAB_14009e82b:
            pppppplVar60 = (longlong ******)0xffffffffffffffff;
            uVar50 = (undefined7)((ulonglong)pppppplVar62 >> 8);
          }
          else {
            local_ea8 = *(longlong ********)(lVar37 + 8);
            ppppppplStack_ea0 = local_ea8 + *(longlong *)(lVar37 + 0x10) * 0xc;
            local_e98 = (longlong *****)local_e70;
            uStack_e80 = local_f40;
            local_e78 = local_f48;
            uStack_e90 = uVar49;
            local_e88 = uVar3;
            FUN_1403bad01(&local_8e0);
            if ((int)local_8e0 == 2) {
              pppppplVar56 = (longlong ******)0x0;
              ppppplVar59 = (longlong *****)&DAT_00000008;
              FUN_1403ed361(8,0);
              ppppppplVar46 = (longlong *******)0x0;
              FUN_1400011d8(0,8,8,0x60);
              pppppplVar60 = (longlong ******)0xffffffffffffffff;
            }
            else {
              ppppplVar59 = (longlong *****)FUN_140361f10(0,0x180);
              if (ppppplVar59 == (longlong *****)0x0) {
                uVar49 = 8;
                lVar41 = 0x180;
                goto LAB_14009e3cf;
              }
              ppppppplVar46 = (longlong *******)&local_8e0;
              ppppplVar58 = ppppplVar59;
              for (lVar37 = 0xc; lVar37 != 0; lVar37 = lVar37 + -1) {
                *ppppplVar58 = (longlong ****)*ppppppplVar46;
                ppppppplVar46 = ppppppplVar46 + 1;
                ppppplVar58 = ppppplVar58 + 1;
              }
              local_f60 = (longlong ******)&DAT_00000004;
              local_f50 = (longlong ******)0x1;
              local_ed8 = local_e78;
              local_ee8 = local_e88;
              uStack_ee0 = uStack_e80;
              local_ef8 = local_e98;
              uStack_ef0 = uStack_e90;
              local_f08 = local_ea8;
              ppppppplStack_f00 = ppppppplStack_ea0;
              lVar37 = 0;
              local_f58 = ppppplVar59;
              while( true ) {
                pppppplVar56 = local_f50;
                ppppppplVar46 = (longlong *******)&local_f08;
                FUN_1403bad01(&local_e18,&local_f08);
                if ((int)local_e18 == 2) break;
                if (pppppplVar56 == local_f60) {
                  FUN_14046c962(&local_f60,pppppplVar56,1,8,0x60);
                  ppppplVar59 = local_f58;
                }
                pppppplVar62 = (longlong ******)&local_e18;
                puVar53 = (undefined8 *)((longlong)ppppplVar59 + lVar37 + 0x60);
                for (lVar42 = 0xc; lVar42 != 0; lVar42 = lVar42 + -1) {
                  *puVar53 = *pppppplVar62;
                  pppppplVar62 = pppppplVar62 + 1;
                  puVar53 = puVar53 + 1;
                }
                local_f50 = (longlong ******)((longlong)pppppplVar56 + 1);
                lVar37 = lVar37 + 0x60;
              }
              pppppplVar60 = local_f60;
            }
            uVar50 = (undefined7)((ulonglong)ppppppplVar46 >> 8);
            plVar36 = local_8f0;
          }
          FUN_1400246e3(lVar41,CONCAT71(uVar50,cVar28) & 0xffffffffffffff01);
          bVar64 = *(byte *)(ppppppplVar39 + 0x18);
          FUN_1400246e3(ppppppplVar39,(ulonglong)puVar35 & 0xff);
          FUN_140469a10(local_4b8,param_1,0xa0);
          local_418 = uVar49;
          local_410 = uVar3;
          FUN_140469a10(local_408,local_110,0x98);
          local_370 = uVar4;
          puVar35 = local_538;
          puVar53 = local_368;
          for (lVar41 = 0xf; lVar41 != 0; lVar41 = lVar41 + -1) {
            *puVar53 = *puVar35;
            puVar35 = puVar35 + 1;
            puVar53 = puVar53 + 1;
          }
          local_2f0 = local_f68;
          local_2e8 = local_f30;
          local_2e0 = local_f28;
          local_2d8 = local_ec8;
          uStack_2d0 = uStack_ec0;
          local_2c8 = local_eb8;
          uStack_2c0 = uStack_eb0;
          FUN_140084eba(&local_e18,local_a70);
          LOCK();
          lVar41 = *plVar36;
          *plVar36 = *plVar36 + 1;
          UNLOCK();
          if (*plVar36 == 0 || SCARRY8(lVar41,1) != *plVar36 < 0) {
LAB_14009f2eb:
                    /* WARNING: Does not return */
            pcVar9 = (code *)invalidInstructionException();
            (*pcVar9)();
          }
          pppppplVar62 = local_2b8;
          FUN_140004610(local_150,local_900,local_8f8);
          uVar49 = local_8e8;
          FUN_140469a10(pppppplVar62,&local_e18,0x168);
          local_130 = uVar49;
          piVar7 = (int *)param_2[0xd];
          ppppplVar58 = (longlong *****)param_2[0xe];
          local_138 = plVar36;
          local_128 = pppppplVar60;
          local_120 = ppppplVar59;
          local_118 = pppppplVar56;
          if (&DAT_00000006 < ppppplVar58) {
            pppppplVar56 = (longlong ******)((longlong)piVar7 + 7);
            if (*(int *)((longlong)piVar7 + 3) == 0x3a6e6967 && *piVar7 == 0x67756c70) {
              ppppplVar59 = (longlong *****)((longlong)ppppplVar58 + -7);
              lVar41 = 0;
              pppppplVar62 = (longlong ******)0x1;
              ppppplVar61 = (longlong *****)0x0;
              do {
                puVar47 = (undefined1 *)((longlong)pppppplVar56 + (longlong)ppppplVar61);
                ppppplVar58 = ppppplVar59;
                if (&DAT_0000000f < (undefined1 *)((longlong)ppppplVar59 - (longlong)ppppplVar61)) {
                  uVar34 = FUN_140017b30(0x7c);
                  if ((uVar34 & 1) == 0) {
LAB_14009ebbd:
                    pppppplVar62 = (longlong ******)0x1;
                    goto LAB_14009ebc2;
                  }
                  puVar57 = puVar47;
                }
                else {
                  if (ppppplVar59 == ppppplVar61) goto LAB_14009ebc2;
                  puVar57 = (undefined1 *)0x0;
                  while (puVar47[(longlong)puVar57] != '|') {
                    puVar57 = puVar57 + 1;
                    if ((undefined1 *)((longlong)ppppplVar59 - (longlong)ppppplVar61) == puVar57)
                    goto LAB_14009ebbd;
                  }
                }
                ppppplVar52 = (longlong *****)
                              ((undefined1 *)((longlong)ppppplVar61 + (longlong)puVar57) + 1);
                ppppplVar58 = (longlong *****)(puVar57 + (longlong)ppppplVar61);
                if ((ppppplVar58 < ppppplVar59) &&
                   (*(char *)((longlong)pppppplVar56 + (longlong)ppppplVar58) == '|')) {
                  if (ppppplVar59 < ppppplVar52) goto LAB_14009f140;
                  ppppplVar61 = ppppplVar52;
                  goto LAB_14009f155;
                }
                ppppplVar61 = ppppplVar52;
              } while (ppppplVar52 <= ppppplVar59);
              pppppplVar62 = (longlong ******)0x1;
              ppppplVar58 = ppppplVar59;
              goto LAB_14009ebc2;
            }
            pppppplVar56 = (longlong ******)0x0;
            lVar41 = -1;
            plVar36 = &local_f70;
          }
          else {
            lVar41 = -1;
            plVar36 = &local_f70;
            pppppplVar56 = (longlong ******)0x0;
          }
          goto LAB_14009ebd5;
        }
        local_8d8 = (undefined8 *)CONCAT71(local_8d8._1_7_,local_e08._0_1_);
        ppuVar69 = &PTR_s____cargo_registry_src_index_crat_1405400c0;
        ppuVar55 = &PTR_LAB_14053eba8;
      }
      else {
LAB_14009dec8:
        if (pppppplVar60 != (longlong ******)0xffffffffffffffff) {
          FUN_1400011d8(pppppplVar60,ppppppplVar46,1,1);
        }
LAB_14009deea:
        if ((longlong)ppppplVar2[0x21c] < 0) {
          FUN_14009a645(&local_e18,uVar34 & 0xffffffff);
          ppppppplVar46 = &local_e18;
          if (local_e18 == (longlong ******)0xffffffffffffffff) {
            ppppppplVar46 = local_e10;
          }
        }
        else {
          local_e10 = (longlong *******)(ppppplVar2 + 0x21c);
          local_e18 = (longlong ******)0xffffffffffffffff;
          ppppppplVar46 = local_e10;
        }
        ppppppplVar45 = local_e10;
        pppppplVar60 = local_e18;
        FUN_140408d6c(&local_8e0,ppppppplVar46,param_2 + 0xf);
        ppppppplVar46 = local_8e0;
        if (local_8e0 != (longlong *******)0xffffffffffffffff) {
          FUN_1400011d8(local_8e0,local_8d8,1,1);
        }
        if (pppppplVar60 != (longlong ******)0xffffffffffffffff) {
          FUN_1400011d8(pppppplVar60,ppppppplVar45,1,1);
        }
        bVar63 = true;
        if (ppppppplVar46 != (longlong *******)0xffffffffffffffff) goto LAB_14009e1a8;
        if (uVar51 != 0) {
          if (pppppplVar62 < pppppplVar56) {
            if (-0x41 < *(char *)((longlong)ppppppplVar39 + (longlong)pppppplVar62))
            goto LAB_14009e066;
          }
          else if (pppppplVar56 == pppppplVar62) goto LAB_14009e066;
          goto LAB_14009dfdd;
        }
LAB_14009e066:
        FUN_140193de0(&local_e18,ppppplVar2 + 0x24e);
        puVar35 = local_e08;
        ppppppplVar46 = local_e10;
        if ((int)local_e18 != 1) {
          FUN_14009a645(&local_e18,uVar34 & 0xffffffff);
          ppppppplVar45 = local_e10;
          pppppplVar56 = local_e18;
          ppppppplVar44 = &local_e18;
          if (local_e18 == (longlong ******)0xffffffffffffffff) {
            ppppppplVar44 = local_e10;
          }
          pppppplVar54 = (longlong ******)(ulonglong)*(uint *)((longlong)ppppppplVar44 + 0x2c);
          _Buf2_00 = (longlong *******)ppppppplVar44[1];
          if (pppppplVar54 != (longlong ******)0x0) {
            pppppplVar32 = ppppppplVar44[2];
            if (pppppplVar54 < pppppplVar32) {
              if (*(char *)((longlong)_Buf2_00 + (longlong)pppppplVar54) < -0x40)
              goto LAB_14009e0de;
            }
            else if (pppppplVar32 != pppppplVar54) {
LAB_14009e0de:
              ppppppplVar39 = _Buf2_00;
              goto LAB_14009e0f3;
            }
          }
          if (uVar51 == *(uint *)((longlong)ppppppplVar44 + 0x2c)) {
            iVar30 = memcmp(ppppppplVar39,_Buf2_00,(size_t)pppppplVar62);
            bVar63 = iVar30 == 0;
          }
          else {
            bVar63 = false;
          }
          if (pppppplVar56 != (longlong ******)0xffffffffffffffff) {
            FUN_1400011d8(pppppplVar56,ppppppplVar45,1,1);
            _Buf2_00 = ppppppplVar45;
          }
          pvVar33 = (void *)FUN_14040982a(param_2 + 0xf);
          if ((pvVar33 != (void *)0x0) &&
             (ppppplVar59 = (longlong *****)((longlong)_Buf2_00 + -10), &DAT_00000009 < _Buf2_00)) {
            uVar34 = *(ulonglong *)((longlong)pvVar33 + (longlong)ppppplVar59);
            uVar34 = uVar34 >> 0x38 | (uVar34 & 0xff000000000000) >> 0x28 |
                     (uVar34 & 0xff0000000000) >> 0x18 | (uVar34 & 0xff00000000) >> 8 |
                     (uVar34 & 0xff000000) << 8 | (uVar34 & 0xff0000) << 0x18 |
                     (uVar34 & 0xff00) << 0x28 | uVar34 << 0x38;
            uVar40 = 0x2e6c6f63616c686f;
            if (uVar34 == 0x2e6c6f63616c686f) {
              uVar29 = *(ushort *)((longlong)pvVar33 + (longlong)((longlong)_Buf2_00 + -2));
              uVar29 = uVar29 << 8 | uVar29 >> 8;
              uVar34 = (ulonglong)uVar29;
              iVar30 = 0;
              if (uVar29 != 0x7374) {
                uVar40 = 0x7374;
                goto LAB_14009e17e;
              }
            }
            else {
LAB_14009e17e:
              iVar30 = (uint)(uVar34 <= uVar40) * 2 + -1;
            }
            if ((iVar30 == 0) && (ppppppplVar46[4] != (longlong ******)0x0)) {
              uVar34 = FUN_140269032(ppppppplVar46[5],ppppppplVar46[6],pvVar33,ppppplVar59);
              pppppplVar56 = ppppppplVar46[1];
              pppppplVar62 = ppppppplVar46[2];
              bVar64 = (byte)(uVar34 >> 0x39);
              auVar66 = ZEXT216(CONCAT11(bVar64,bVar64));
              auVar66 = pshuflw(auVar66,auVar66,0);
              lVar41 = 0;
              iVar30 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                        CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)
                                                )) ==
                              CONCAT13(unaff_XMM7_Bd,
                                       CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))
                                      ));
              iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                        CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)
                                                )) ==
                              CONCAT13(unaff_XMM7_Bh,
                                       CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))
                                      ));
              iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                        CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)
                                                )) ==
                              CONCAT13(unaff_XMM7_Bl,
                                       CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))
                                      ));
              iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                        CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)
                                                )) ==
                              CONCAT13(unaff_XMM7_Bp,
                                       CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))
                                      ));
              while( true ) {
                uVar34 = uVar34 & (ulonglong)pppppplVar62;
                pcVar43 = (char *)((longlong)pppppplVar56 + uVar34);
                cVar28 = *pcVar43;
                cVar27 = pcVar43[1];
                cVar13 = pcVar43[2];
                cVar14 = pcVar43[3];
                cVar15 = pcVar43[4];
                cVar16 = pcVar43[5];
                cVar17 = pcVar43[6];
                cVar18 = pcVar43[7];
                cVar19 = pcVar43[8];
                cVar20 = pcVar43[9];
                cVar21 = pcVar43[10];
                cVar22 = pcVar43[0xb];
                cVar23 = pcVar43[0xc];
                cVar24 = pcVar43[0xd];
                cVar25 = pcVar43[0xe];
                cVar26 = pcVar43[0xf];
                auVar65[0] = -(cVar28 == auVar66[0]);
                auVar65[1] = -(cVar27 == auVar66[1]);
                auVar65[2] = -(cVar13 == auVar66[2]);
                auVar65[3] = -(cVar14 == auVar66[3]);
                auVar65[4] = -(cVar15 == auVar66[4]);
                auVar65[5] = -(cVar16 == auVar66[5]);
                auVar65[6] = -(cVar17 == auVar66[6]);
                auVar65[7] = -(cVar18 == auVar66[7]);
                auVar65[8] = -(cVar19 == auVar66[0]);
                auVar65[9] = -(cVar20 == auVar66[1]);
                auVar65[10] = -(cVar21 == auVar66[2]);
                auVar65[0xb] = -(cVar22 == auVar66[3]);
                auVar65[0xc] = -(cVar23 == auVar66[4]);
                auVar65[0xd] = -(cVar24 == auVar66[5]);
                auVar65[0xe] = -(cVar25 == auVar66[6]);
                auVar65[0xf] = -(cVar26 == auVar66[7]);
                uVar29 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar65[0xf] >> 7) << 0xf;
                uVar51 = (uint)uVar29;
                if (uVar29 != 0) {
                  do {
                    uVar8 = 0;
                    if (uVar51 != 0) {
                      for (; (uVar51 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
                      }
                    }
                    uVar40 = uVar8 + uVar34 & (ulonglong)pppppplVar62;
                    if ((ppppplVar59 == pppppplVar56[uVar40 * -4 + -2]) &&
                       (iVar31 = memcmp(pvVar33,pppppplVar56[uVar40 * -4 + -3],(size_t)ppppplVar59),
                       iVar31 == 0)) goto LAB_14009e197;
                    uVar29 = (ushort)(uVar51 - 1) & (ushort)uVar51;
                    uVar51 = CONCAT22((short)(uVar51 - 1 >> 0x10),uVar29);
                  } while (uVar29 != 0);
                }
                auVar68[0] = -(cVar28 == (char)iVar30);
                auVar68[1] = -(cVar27 == (char)((uint)iVar30 >> 8));
                auVar68[2] = -(cVar13 == (char)((uint)iVar30 >> 0x10));
                auVar68[3] = -(cVar14 == (char)((uint)iVar30 >> 0x18));
                auVar68[4] = -(cVar15 == (char)iVar10);
                auVar68[5] = -(cVar16 == (char)((uint)iVar10 >> 8));
                auVar68[6] = -(cVar17 == (char)((uint)iVar10 >> 0x10));
                auVar68[7] = -(cVar18 == (char)((uint)iVar10 >> 0x18));
                auVar68[8] = -(cVar19 == (char)iVar11);
                auVar68[9] = -(cVar20 == (char)((uint)iVar11 >> 8));
                auVar68[10] = -(cVar21 == (char)((uint)iVar11 >> 0x10));
                auVar68[0xb] = -(cVar22 == (char)((uint)iVar11 >> 0x18));
                auVar68[0xc] = -(cVar23 == (char)iVar12);
                auVar68[0xd] = -(cVar24 == (char)((uint)iVar12 >> 8));
                auVar68[0xe] = -(cVar25 == (char)((uint)iVar12 >> 0x10));
                auVar68[0xf] = -(cVar26 == (char)((uint)iVar12 >> 0x18));
                if ((((((((((((((((SUB161(auVar68 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar68 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar68 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar68 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar68 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar68 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar68 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar68 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar68 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar68 >> 0x4f,0) & 1) != 0) ||
                        (SUB161(auVar68 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar68 >> 0x5f,0) & 1) != 0) || (SUB161(auVar68 >> 0x67,0) & 1) != 0
                      ) || (SUB161(auVar68 >> 0x6f,0) & 1) != 0) ||
                    (SUB161(auVar68 >> 0x77,0) & 1) != 0) || auVar68[0xf] < '\0') break;
                uVar34 = uVar34 + lVar41 + 0x10;
                lVar41 = lVar41 + 0x10;
              }
            }
          }
          bVar63 = false;
LAB_14009e197:
          FUN_1400246e3(ppppppplVar46,(ulonglong)puVar35 & 0xff);
          goto LAB_14009e1a8;
        }
        local_8d8 = (undefined8 *)CONCAT71(local_8d8._1_7_,local_e08._0_1_);
        ppuVar69 = &PTR_s____cargo_registry_src_index_crat_140540158;
        ppuVar55 = &PTR_LAB_14053e948;
      }
      ppppppplVar39 = (longlong *******)&local_8e0;
      pcVar43 = "called `Result::unwrap()` on an `Err` value";
      uVar49 = 0x2b;
      local_8e0 = local_e10;
      goto LAB_14009f299;
    }
  }
LAB_14009dfdd:
  pppppplVar32 = pppppplVar56;
  pppppplVar54 = pppppplVar62;
LAB_14009e0f3:
  FUN_14046c1c0(ppppppplVar39,pppppplVar32,0,pppppplVar54,
                &PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
  while (ppppplVar38 <= ppppplVar59) {
LAB_14009f155:
    puVar47 = (undefined1 *)((longlong)pppppplVar56 + (longlong)ppppplVar61);
    if (&DAT_0000000f < (undefined1 *)((longlong)ppppplVar59 - (longlong)ppppplVar61)) {
      uVar34 = FUN_140017b30(0x7c);
      puVar57 = puVar47;
      if ((uVar34 & 1) == 0) break;
    }
    else {
      if (ppppplVar59 == ppppplVar61) break;
      puVar57 = (undefined1 *)0x0;
      while (puVar47[(longlong)puVar57] != '|') {
        puVar57 = puVar57 + 1;
        if ((undefined1 *)((longlong)ppppplVar59 - (longlong)ppppplVar61) == puVar57)
        goto LAB_14009f140;
      }
    }
    ppppplVar38 = (longlong *****)(puVar57 + (longlong)ppppplVar61 + 1);
    ppppplVar48 = (longlong *****)(puVar57 + (longlong)ppppplVar61);
    ppppplVar61 = ppppplVar38;
    if (ppppplVar48 < ppppplVar59) {
      if ((ppppplVar59 < ppppplVar38) ||
         (*(char *)((longlong)pppppplVar56 + (longlong)ppppplVar48) == '|')) {
        if (*(char *)((longlong)pppppplVar56 + (longlong)ppppplVar48) == '|') {
          ppppplVar59 = ppppplVar48;
        }
        break;
      }
      goto LAB_14009f155;
    }
  }
LAB_14009f140:
  lVar41 = (longlong)ppppplVar59 - (longlong)ppppplVar52;
  if (lVar41 < 0) {
    uVar49 = 0;
    goto LAB_14009e3cf;
  }
  if (lVar41 == 0) {
    pppppplVar62 = (longlong ******)0x1;
    lVar41 = 0;
  }
  else {
    pppppplVar62 = (longlong ******)FUN_140361f10(0,lVar41);
    if (pppppplVar62 == (longlong ******)0x0) {
      uVar49 = 1;
      goto LAB_14009e3cf;
    }
    FUN_140469a10(pppppplVar62,(undefined1 *)((longlong)ppppplVar52 + (longlong)pppppplVar56),lVar41
                 );
  }
LAB_14009ebc2:
  plVar36 = &local_f20;
  local_f70 = lVar41;
LAB_14009ebd5:
  *plVar36 = lVar41;
  lVar41 = local_f70;
  if ((~(~bVar63 | bVar64) & local_f70 == -1) == 0) {
    if (param_2[0xe] == 0x1e) {
      pcVar43 = (char *)param_2[0xd];
      auVar67[0] = -(pcVar43[0xe] == '_');
      auVar67[1] = -(pcVar43[0xf] == 'C');
      auVar67[2] = -(pcVar43[0x10] == 'H');
      auVar67[3] = -(pcVar43[0x11] == 'A');
      auVar67[4] = -(pcVar43[0x12] == 'N');
      auVar67[5] = -(pcVar43[0x13] == 'N');
      auVar67[6] = -(pcVar43[0x14] == 'E');
      auVar67[7] = -(pcVar43[0x15] == 'L');
      auVar67[8] = -(pcVar43[0x16] == '_');
      auVar67[9] = -(pcVar43[0x17] == '_');
      auVar67[10] = -(pcVar43[0x18] == '|');
      auVar67[0xb] = -(pcVar43[0x19] == 'f');
      auVar67[0xc] = -(pcVar43[0x1a] == 'e');
      auVar67[0xd] = -(pcVar43[0x1b] == 't');
      auVar67[0xe] = -(pcVar43[0x1c] == 'c');
      auVar67[0xf] = -(pcVar43[0x1d] == 'h');
      auVar66[0] = -(*pcVar43 == 'p');
      auVar66[1] = -(pcVar43[1] == 'l');
      auVar66[2] = -(pcVar43[2] == 'u');
      auVar66[3] = -(pcVar43[3] == 'g');
      auVar66[4] = -(pcVar43[4] == 'i');
      auVar66[5] = -(pcVar43[5] == 'n');
      auVar66[6] = -(pcVar43[6] == ':');
      auVar66[7] = -(pcVar43[7] == '_');
      auVar66[8] = -(pcVar43[8] == '_');
      auVar66[9] = -(pcVar43[9] == 'T');
      auVar66[10] = -(pcVar43[10] == 'A');
      auVar66[0xb] = -(pcVar43[0xb] == 'U');
      auVar66[0xc] = -(pcVar43[0xc] == 'R');
      auVar66[0xd] = -(pcVar43[0xd] == 'I');
      auVar66[0xe] = -(pcVar43[0xe] == '_');
      auVar66[0xf] = -(pcVar43[0xf] == 'C');
      auVar66 = auVar66 & auVar67;
      if (!((ushort)((ushort)(SUB161(auVar66 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar66[0xf] >> 7) << 0xf) == 0xffff ||
           pppppplVar60 != (longlong ******)0xffffffffffffffff)) goto LAB_14009ec44;
LAB_14009ed0f:
      if (local_f70 == -1) goto LAB_14009eee1;
      FUN_1400011d8(local_2f0,local_2e8,1,1);
      local_2f0 = lVar41;
      local_2e0 = local_f20;
      local_2e8 = pppppplVar62;
      FUN_140004610(&local_f08,pppppplVar62);
      FUN_140469a10(&local_8e0,local_4b8,0x3a8);
      ppppplVar59 = ppppplVar2 + 0x2b6;
      FUN_140193de0(&local_e18);
      ppppppplVar39 = local_e10;
      if ((int)local_e18 == 1) {
        ppppppplVar39 = (longlong *******)&local_ea8;
        local_ea8 = local_e10;
        ppppppplStack_ea0 = (longlong *******)CONCAT71(ppppppplStack_ea0._1_7_,local_e08._0_1_);
        ppuVar69 = &PTR_s____cargo_registry_src_index_crat_14053f498;
        pcVar43 = "poisoned plugin store";
        ppuVar55 = &PTR_LAB_14053eb08;
        uVar49 = 0x15;
LAB_14009f299:
        FUN_14046c2c0(pcVar43,uVar49,ppppppplVar39,ppuVar55,ppuVar69);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      uVar34 = CONCAT71((int7)((ulonglong)ppppplVar2 >> 8),local_e08._0_1_);
      pppppplVar62 = local_e10[2];
      pppppplVar60 = local_e10[3];
      local_f60 = pppppplVar56;
      local_f58 = ppppplVar58;
      if (pppppplVar60 != (longlong ******)0x0) {
        lVar41 = 0;
        do {
          pvVar33 = (void *)(**(code **)(*(longlong *)((longlong)pppppplVar62 + lVar41 + 8) + 0x18))
                                      (*(undefined8 *)((longlong)pppppplVar62 + lVar41));
          if (ppppplVar59 == ppppplVar58) {
            ppppplVar59 = (longlong *****)((longlong)piVar7 + 7);
            iVar30 = memcmp(pvVar33,(longlong *****)((longlong)piVar7 + 7),(size_t)ppppplVar58);
            if (iVar30 == 0) {
              uVar49 = *(undefined8 *)((longlong)pppppplVar62 + lVar41);
              lVar41 = *(longlong *)((longlong)pppppplVar62 + lVar41 + 8);
              FUN_140469a10(&local_e18,local_4b8,0x3a8);
              cVar28 = (**(code **)(lVar41 + 0x60))(uVar49,&local_e18);
              FUN_1400246e3(ppppppplVar39,uVar34 & 0xffffffff);
              if (cVar28 != '\0') goto LAB_14009ee78;
              local_8e0 = (longlong *******)&local_f08;
              local_8d8 = &DAT_1400058a5;
              FUN_140004220(&local_e18,&DAT_1405400d8);
              FUN_14009f310(local_a70,&local_e18);
              FUN_1400011d8(local_f08,ppppppplStack_f00,1,1);
              goto LAB_14009eff0;
            }
          }
          lVar41 = lVar41 + 0x10;
        } while ((longlong)pppppplVar60 * 0x10 != lVar41);
      }
      local_ea8 = &local_f60;
      ppppppplStack_ea0 = (longlong *******)&LAB_1402fc805;
      FUN_140004220(&local_e18,&DAT_14053ff28);
      FUN_14009f310(local_6e0,&local_e18);
      FUN_140085521(local_4b8);
      FUN_1400855b0(local_550);
      FUN_1400246e3(ppppppplVar39,uVar34 & 0xffffffff);
LAB_14009ee78:
      FUN_1400011d8(local_f08,ppppppplStack_f00,1,1);
    }
    else {
      if (pppppplVar60 != (longlong ******)0xffffffffffffffff) goto LAB_14009ed0f;
LAB_14009ec44:
      local_8e0 = (longlong *******)(param_2 + 0xc);
      local_8d8 = &DAT_1400058a5;
      FUN_140004220(&local_e18,&DAT_1405400ee);
      FUN_14009f310(local_2b8,&local_e18);
      if (lVar41 != -1) {
        FUN_1400011d8(lVar41,pppppplVar62,1,1);
      }
      FUN_140084d02(local_4b8);
      FUN_1400011d8(local_2f0,local_2e8,1,1);
      FUN_1400855f3(&local_2d8);
      FUN_14003022b(local_350);
      FUN_1400855b0(&local_128);
    }
    if (local_e70[0] != (longlong *****)0xffffffffffffffff) {
      FUN_1400011d8(local_e70[0],local_e70[1],1,1);
    }
    FUN_14008556d(local_a70);
    LOCK();
    *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + -1);
    pppplVar1 = *ppppplVar2;
    UNLOCK();
  }
  else {
LAB_14009eee1:
    FUN_140004610(&local_8e0,local_2e8,local_2e0);
    FUN_140469a10(&local_e18,local_4b8,0x3a8);
    cVar28 = (*(code *)ppppplVar2[0x241][5])(ppppplVar2[0x240],&local_e18);
    if (cVar28 == '\0') {
      ppppppplStack_f00 = (longlong *******)&DAT_1400058a5;
      local_f08 = (longlong *******)&local_8e0;
      FUN_140004220(&local_e18,&DAT_1405400d8);
      FUN_14009f310(local_a70,&local_e18);
      FUN_1400011d8(local_8e0,local_8d8,1,1);
LAB_14009eff0:
      if (local_e70[0] != (longlong *****)0xffffffffffffffff) {
        FUN_1400011d8(local_e70[0],local_e70[1],1,1);
      }
    }
    else {
      FUN_1400011d8(local_8e0,local_8d8,1,1);
      if (local_e70[0] != (longlong *****)0xffffffffffffffff) {
        FUN_1400011d8(local_e70[0],local_e70[1],1,1);
      }
      FUN_14008556d(local_a70);
    }
    LOCK();
    *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + -1);
    pppplVar1 = *ppppplVar2;
    UNLOCK();
  }
  if (pppplVar1 == (longlong ****)0x0) {
    FUN_1403b5f64(&local_f78);
  }
  FUN_1400011d8(param_2[0xc],param_2[0xd],1,1);
  FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
  FUN_1400011d8(param_2[0x1a],param_2[0x1b],1,1);
  return;
}


