// FUN_14005a4b8 @ 14005a4b8 size=3281

/* WARNING: Type propagation algorithm not settling */

void FUN_14005a4b8(HWND param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *****ppppplVar2;
  longlong ***ppplVar3;
  byte bVar4;
  longlong *plVar5;
  longlong *****ppppplVar6;
  longlong ****pppplVar7;
  code *pcVar8;
  ulonglong uVar9;
  longlong ****pppplVar10;
  longlong lVar11;
  HANDLE pvVar12;
  uint *puVar13;
  undefined **ppuVar14;
  int nCmdShow;
  undefined *puVar15;
  longlong ****pppplVar16;
  longlong ******pppppplVar17;
  longlong *******local_318;
  longlong *plStack_310;
  longlong *******local_308;
  longlong ******local_2f8;
  undefined8 uStack_2f0;
  longlong *******local_2e8;
  longlong *******local_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 local_2d0;
  longlong ******local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  longlong *local_2b0;
  longlong ******local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  longlong *****local_270 [3];
  longlong ******local_258 [3];
  longlong local_240;
  undefined8 local_238;
  undefined8 local_230;
  longlong ******local_228 [3];
  longlong ******local_210 [3];
  longlong ******local_1f8 [3];
  longlong ******local_1e0 [3];
  longlong ******local_1c8 [6];
  longlong ****local_198;
  longlong ******local_190;
  longlong *******local_188;
  longlong *plStack_180;
  longlong *******local_178;
  longlong *******ppppppplStack_170;
  undefined8 local_168;
  undefined8 local_160;
  HWND pHStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  longlong *******local_118;
  longlong *plStack_110;
  longlong *******local_108;
  longlong *******ppppppplStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  HWND pHStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  longlong ******local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  longlong ******local_90;
  undefined8 uStack_88;
  longlong *******local_80;
  longlong *******local_78;
  undefined8 local_68;
  longlong *******local_60;
  longlong *plStack_58;
  longlong *******local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  pppplVar16 = (longlong ****)0x7fffffffffffffff;
  if (0x7ffffffffffffffe < *(ulonglong *)(param_2 + 0x10)) {
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404e2748;
    goto LAB_14005b160;
  }
  *(ulonglong *)(param_2 + 0x10) = *(ulonglong *)(param_2 + 0x10) + 1;
  uVar9 = 1;
  if ((longlong)*(ulonglong *)(param_2 + 0x58) < 0) {
    uVar9 = *(ulonglong *)(param_2 + 0x58) ^ 0x8000000000000000;
  }
  if (uVar9 != 0) {
    if (uVar9 != 1) {
      ppppplVar6 = *(longlong ******)(param_2 + 0x60);
      if (ppppplVar6 != (longlong *****)0xffffffffffffffff) {
        ppppplVar2 = ppppplVar6 + 1;
        *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + 1);
        if (*ppppplVar2 == (longlong ****)0x0) goto LAB_14005b167;
      }
      local_2c8 = (longlong ******)0x8000000000000002;
      uStack_2c0 = ppppplVar6;
      goto LAB_14005a5bb;
    }
    FUN_140004610(&local_288,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x68));
    plVar5 = *(longlong **)(param_2 + 0x70);
    if (plVar5 != (longlong *)0xffffffffffffffff) {
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + 1;
      if (*plVar1 == 0) goto LAB_14005b167;
    }
    local_2b8 = local_278;
    local_2c8 = local_288;
    uStack_2c0 = (longlong *****)CONCAT44(uStack_27c,uStack_280);
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -1;
    local_2b0 = plVar5;
    if ((longlong)local_288 < 0) {
      uVar9 = (ulonglong)local_288 ^ 0x8000000000000000;
      goto LAB_14005a5c7;
    }
LAB_14005a662:
    plVar5 = local_2b0;
    if (local_2b0 == (longlong *)0xffffffffffffffff) {
      pppppplVar17 = (longlong ******)&local_2c8;
LAB_14005a702:
      FUN_14005b74c(pppppplVar17);
      return;
    }
    if (*local_2b0 == 0) {
LAB_14005a6c8:
      FUN_14005b74c(&local_2c8);
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        pvVar12 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014005a6f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        HeapFree(pvVar12,0,plVar5);
        return;
      }
      return;
    }
    lVar11 = *local_2b0 + 1;
    *local_2b0 = lVar11;
    if (lVar11 == 0) {
LAB_14005b167:
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    if (local_2b0[2] == 0) {
      bVar4 = *(byte *)((longlong)local_2b0 + 0x69);
      *(byte *)((longlong)local_2b0 + 0x69) = bVar4 ^ 1;
      if (*(longlong *)(param_2 + 0x10) == 0) {
        *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
        FUN_14005c038(param_2 + 0x18,bVar4 == 0);
        *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
        *plVar5 = *plVar5 + -1;
        if (*plVar5 == 0) {
          FUN_14005c0ae(plVar5);
        }
        goto LAB_14005a6c8;
      }
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404e2760;
    }
    else {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14053f530;
    }
    FUN_14046c200(ppuVar14);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  FUN_140004610(&uStack_2c0,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70));
  local_2c8 = (longlong ******)0x8000000000000000;
LAB_14005a5bb:
  *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -1;
  uVar9 = (ulonglong)local_2c8 & 0xffffffff;
LAB_14005a5c7:
  ppppplVar6 = uStack_2c0;
  if (uVar9 == 0) {
    pppppplVar17 = (longlong ******)&uStack_2c0;
    goto LAB_14005a702;
  }
  if (uVar9 != 2) goto LAB_14005a662;
  if (uStack_2c0 == (longlong *****)0xffffffffffffffff) {
    return;
  }
  if (*uStack_2c0 == (longlong ****)0x0) goto LAB_14005aa49;
  pppplVar10 = (longlong ****)((longlong)*uStack_2c0 + 1);
  *uStack_2c0 = pppplVar10;
  if (pppplVar10 == (longlong ****)0x0) goto LAB_14005b167;
  pppplVar10 = uStack_2c0[2];
  if ((longlong ****)0x7ffffffffffffffe < pppplVar10) {
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404e1788;
LAB_14005b160:
    FUN_14046c240(ppuVar14);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uStack_2c0[2] = (longlong ****)((longlong)pppplVar10 + 1);
  pppplVar7 = uStack_2c0[6];
  switch((ulonglong)pppplVar7 ^ 0x8000000000000000) {
  case 0:
    pppppplVar17 = (longlong ******)0x8000000000000000;
    break;
  case 1:
    pppppplVar17 = (longlong ******)0x8000000000000001;
    break;
  case 2:
    pppppplVar17 = (longlong ******)0x8000000000000002;
    break;
  case 3:
    pppppplVar17 = (longlong ******)0x8000000000000003;
    break;
  case 4:
    pppppplVar17 = (longlong ******)0x8000000000000004;
    break;
  case 5:
    pppppplVar17 = (longlong ******)0x8000000000000005;
    break;
  case 6:
    pppppplVar17 = (longlong ******)0x8000000000000006;
    break;
  case 7:
    pppppplVar17 = (longlong ******)0x8000000000000007;
    break;
  case 8:
    pppppplVar17 = (longlong ******)0x8000000000000008;
    break;
  case 9:
    pppppplVar17 = (longlong ******)0x8000000000000009;
    break;
  case 10:
    pppppplVar17 = (longlong ******)0x800000000000000a;
    break;
  case 0xb:
    pppppplVar17 = (longlong ******)0x800000000000000b;
    break;
  case 0xc:
    pppppplVar17 = (longlong ******)0x800000000000000c;
    break;
  case 0xd:
    pppppplVar17 = (longlong ******)0x800000000000000d;
    break;
  case 0xe:
    pppppplVar17 = (longlong ******)&DAT_800000000000000e;
    break;
  case 0xf:
    pppppplVar17 = (longlong ******)0x800000000000000f;
    break;
  case 0x10:
    pppppplVar17 = (longlong ******)0x8000000000000010;
    break;
  case 0x11:
    pppppplVar17 = (longlong ******)0x8000000000000011;
    break;
  case 0x12:
    pppppplVar17 = (longlong ******)0x8000000000000012;
    break;
  case 0x13:
    pppppplVar17 = (longlong ******)0x8000000000000013;
    break;
  case 0x14:
    pppppplVar17 = (longlong ******)0x8000000000000014;
    break;
  default:
    if (pppplVar7 == (longlong ****)0xfffffffffffffffe) {
      pppppplVar17 = (longlong ******)0xfffffffffffffffe;
    }
    else {
      if (pppplVar7 == (longlong ****)0xffffffffffffffff) {
        local_190 = (longlong ******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_190,uStack_2c0[7],uStack_2c0[8]);
      }
      if (ppppplVar6[9] == (longlong ****)0xffffffffffffffff) {
        local_178 = (longlong *******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_178,ppppplVar6[10],ppppplVar6[0xb]);
      }
      if (ppppplVar6[0xc] == (longlong ****)0xffffffffffffffff) {
        local_160 = 0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_160,ppppplVar6[0xd],ppppplVar6[0xe]);
      }
      if (ppppplVar6[0xf] == (longlong ****)0xffffffffffffffff) {
        local_148 = 0xffffffffffffffff;
      }
      else {
        FUN_1403eb968(&local_148,ppppplVar6[0x10],ppppplVar6[0x11]);
      }
      if (ppppplVar6[0x12] == (longlong ****)0xffffffffffffffff) {
        local_130 = 0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_130,ppppplVar6[0x13],ppppplVar6[0x14]);
      }
      if (ppppplVar6[0x15] == (longlong ****)0xffffffffffffffff) {
        local_2a0 = (longlong ******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_2a0,ppppplVar6[0x16],ppppplVar6[0x17]);
      }
      if (ppppplVar6[0x18] == (longlong ****)0xffffffffffffffff) {
        local_2f8 = (longlong ******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_2f8,ppppplVar6[0x19],ppppplVar6[0x1a]);
      }
      if (ppppplVar6[0x1b] == (longlong ****)0xffffffffffffffff) {
        local_2e0 = (longlong *******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_2e0,ppppplVar6[0x1c],ppppplVar6[0x1d]);
      }
      if (ppppplVar6[0x1e] == (longlong ****)0xffffffffffffffff) {
        local_318 = (longlong *******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_318,ppppplVar6[0x1f],ppppplVar6[0x20]);
      }
      if (ppppplVar6[0x21] == (longlong ****)0xffffffffffffffff) {
        local_288 = (longlong ******)0xffffffffffffffff;
      }
      else {
        FUN_140004610(&local_288,ppppplVar6[0x22],ppppplVar6[0x23]);
      }
      pppplVar16 = ppppplVar6[0x24];
      if (pppplVar16 != (longlong ****)0x0) {
        LOCK();
        ppplVar3 = *pppplVar16;
        *pppplVar16 = (longlong ***)((longlong)*pppplVar16 + 1);
        UNLOCK();
        if (*pppplVar16 == (longlong ***)0x0 ||
            SCARRY8((longlong)ppplVar3,1) != (longlong)*pppplVar16 < 0) goto LAB_14005b167;
      }
      local_118 = local_188;
      plStack_110 = plStack_180;
      local_108 = local_178;
      ppppppplStack_100 = ppppppplStack_170;
      uStack_f8 = local_168;
      local_f0 = local_160;
      pHStack_e8 = pHStack_158;
      local_e0 = local_150;
      local_d8 = local_148;
      uStack_d0 = uStack_140;
      local_c8 = local_138;
      local_b0 = local_120;
      local_c0 = local_130;
      uStack_b8 = uStack_128;
      local_98 = local_290;
      local_a8 = local_2a0;
      uStack_a0 = uStack_298;
      local_80 = local_2e8;
      local_90 = local_2f8;
      uStack_88 = uStack_2f0;
      local_68 = local_2d0;
      local_78 = local_2e0;
      local_50 = local_308;
      local_60 = local_318;
      plStack_58 = plStack_310;
      local_38 = local_278;
      local_48 = (undefined4)local_288;
      uStack_44 = local_288._4_4_;
      uStack_40 = uStack_280;
      uStack_3c = uStack_27c;
      pppppplVar17 = local_190;
    }
    local_288 = pppppplVar17;
    FUN_140469a10(&uStack_280,&local_118,0xe8);
    pppplVar10 = (longlong ****)((longlong)ppppplVar6[2] - 1);
    local_198 = pppplVar16;
    goto LAB_14005a8a0;
  case 0x16:
    pppppplVar17 = (longlong ******)0x8000000000000016;
    break;
  case 0x17:
    pppppplVar17 = (longlong ******)0x8000000000000017;
    break;
  case 0x18:
    pppppplVar17 = (longlong ******)0x8000000000000018;
    break;
  case 0x19:
    pppppplVar17 = (longlong ******)0x8000000000000019;
    break;
  case 0x1a:
    pppppplVar17 = (longlong ******)0x800000000000001a;
    break;
  case 0x1b:
    pppppplVar17 = (longlong ******)0x800000000000001b;
  }
  local_288 = pppppplVar17;
LAB_14005a8a0:
  ppppplVar6[2] = pppplVar10;
  uVar9 = 0x15;
  if (((ulonglong)pppppplVar17 ^ 0x8000000000000000) < 0x1c) {
    uVar9 = (ulonglong)pppppplVar17 ^ 0x8000000000000000;
  }
  switch(uVar9) {
  case 2:
    puVar13 = (uint *)0x0;
    break;
  case 3:
    puVar13 = (uint *)((longlong)&UINT_14057d100 + 1);
    break;
  case 4:
    puVar13 = (uint *)((longlong)&UINT_14057d100 + 2);
    break;
  default:
    goto switchD_14005a8d5_caseD_5;
  case 7:
    puVar13 = (uint *)((longlong)&UINT_14057d100 + 3);
    break;
  case 8:
    puVar13 = &UINT_14057d104;
    break;
  case 9:
    puVar13 = (uint *)((longlong)&UINT_14057d104 + 1);
    break;
  case 10:
    nCmdShow = 6;
    goto LAB_14005aa29;
  case 0xb:
    nCmdShow = 3;
    goto LAB_14005aa29;
  case 0x10:
    nCmdShow = 0;
LAB_14005aa29:
    ShowWindow(param_1,nCmdShow);
    goto switchD_14005a8d5_caseD_5;
  case 0x13:
    SendMessageW(param_1,0x10,0,0);
    goto switchD_14005a8d5_caseD_5;
  case 0x14:
    PostQuitMessage(0);
    goto switchD_14005a8d5_caseD_5;
  case 0x15:
    if (pppppplVar17 != (longlong ******)0xfffffffffffffffe) {
      local_2f8 = (longlong ******)0x0;
      uStack_2f0 = 1;
      local_2e8 = (longlong *******)0x0;
      if (pppppplVar17 != (longlong ******)0xffffffffffffffff) {
        local_318 = (longlong *******)&local_288;
        local_118 = (longlong *******)&local_318;
        plStack_110 = (longlong *)&LAB_1403eea69;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e2638);
      }
      if (local_270[0] != (longlong *****)0xffffffffffffffff) {
        local_2a0 = local_270;
        if (local_258[0] == (longlong ******)0xffffffffffffffff) {
LAB_14005aa90:
          local_318 = (longlong *******)0x0;
          plStack_310 = (longlong *)0x1;
          local_308 = (longlong *******)0x0;
        }
        else {
          local_2e0 = local_258;
          local_318 = (longlong *******)&local_2e0;
          plStack_310 = (longlong *)&LAB_1403eea69;
          FUN_140004220(&local_118,&DAT_1404e16c8);
          if (local_118 == (longlong *******)0xffffffffffffffff) goto LAB_14005aa90;
          local_308 = local_108;
          local_318 = local_118;
          plStack_310 = plStack_110;
        }
        local_118 = &local_2a0;
        plStack_110 = (longlong *)&LAB_1403eea69;
        ppppppplStack_100 = (longlong *******)&DAT_1400058a5;
        local_108 = (longlong *******)&local_318;
        FUN_140004220(&local_2e0,&DAT_140571dc0);
        FUN_1400011d8(local_318,plStack_310,1,1);
        if (local_2e0 != (longlong *******)0xffffffffffffffff) {
          plStack_110 = (longlong *)&LAB_1403eea69;
          local_318 = (longlong *******)&local_2e0;
          local_118 = (longlong *******)&local_318;
          FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e2643);
          if (local_2e0 != (longlong *******)0xffffffffffffffff) {
            FUN_1400011d8(local_2e0,CONCAT44(uStack_2d4,uStack_2d8),1,1);
          }
        }
      }
      if (local_240 != -1) {
        FUN_1400561d8(&local_118,local_238,local_230);
        plStack_310 = &DAT_1400058a5;
        local_318 = (longlong *******)&local_118;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e2651);
        FUN_1400011d8(local_118,plStack_110,1,1);
      }
      if (local_1f8[0] != (longlong ******)0xffffffffffffffff) {
        local_318 = local_1f8;
        local_118 = (longlong *******)&local_318;
        plStack_110 = (longlong *)&LAB_1403eea69;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e265f);
      }
      if (local_1c8[0] == (longlong ******)0xffffffffffffffff) {
        if (local_1e0[0] != (longlong ******)0xffffffffffffffff) {
          local_318 = local_1e0;
          goto LAB_14005ac9b;
        }
      }
      else {
        if (local_1e0[0] == (longlong ******)0xffffffffffffffff) {
          local_318 = local_1c8;
LAB_14005ac9b:
          local_118 = (longlong *******)&local_318;
          puVar15 = &DAT_1404e266d;
        }
        else {
          local_118 = (longlong *******)&local_2e0;
          local_108 = (longlong *******)&local_318;
          ppppppplStack_100 = (longlong *******)&LAB_1403eea69;
          puVar15 = &DAT_1404e267b;
          local_318 = local_1e0;
          local_2e0 = local_1c8;
        }
        plStack_110 = (longlong *)&LAB_1403eea69;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,puVar15);
      }
      if (local_228[0] != (longlong ******)0xffffffffffffffff) {
        local_318 = local_228;
        local_118 = (longlong *******)&local_318;
        plStack_110 = (longlong *)&LAB_1403eea69;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e268c);
      }
      if (local_210[0] != (longlong ******)0xffffffffffffffff) {
        local_318 = local_210;
        local_118 = (longlong *******)&local_318;
        plStack_110 = (longlong *)&LAB_1403eea69;
        FUN_1400131a0(&local_2f8,&PTR_DAT_1404e37b0,&DAT_1404e268c);
      }
      local_108 = local_2e8;
      local_118 = (longlong *******)local_2f8;
      plStack_110 = (longlong *)uStack_2f0;
      FUN_1400578f8(&local_2e0,&local_118);
      uStack_298 = 0;
      local_2a0 = (longlong ******)0x1;
      if (pppppplVar17 != (longlong ******)0xffffffffffffffff) {
        uStack_298 = local_278;
        local_2a0 = (longlong ******)CONCAT44(uStack_27c,uStack_280);
      }
      local_118 = &local_2a0;
      plStack_110 = (longlong *)&LAB_1402fc805;
      FUN_140004220(&local_318,&DAT_1404e2692,&local_118);
      FUN_1400578f8(&local_118,&local_318);
      ppppppplStack_100 = local_2e0;
      uStack_f8 = CONCAT44(uStack_2d4,uStack_2d8);
      local_f0 = local_2d0;
      pHStack_e8 = param_1;
      FUN_14005c1a2(&local_318,&local_118);
      CloseHandle(local_308);
      LOCK();
      *local_318 = (longlong ******)((longlong)*local_318 + -1);
      UNLOCK();
      if (*local_318 == (longlong ******)0x0) {
        FUN_140362120();
      }
      LOCK();
      *plStack_310 = *plStack_310 + -1;
      UNLOCK();
      if (*plStack_310 == 0) {
        FUN_14005651f();
      }
    }
    goto switchD_14005a8d5_caseD_5;
  }
  FUN_14005c122(puVar13);
switchD_14005a8d5_caseD_5:
  FUN_14005c500(&local_288);
  *ppppplVar6 = (longlong ****)((longlong)*ppppplVar6 + -1);
  if (*ppppplVar6 == (longlong ****)0x0) {
    FUN_14005c6e3(ppppplVar6);
  }
LAB_14005aa49:
  ppppplVar2 = ppppplVar6 + 1;
  *ppppplVar2 = (longlong ****)((longlong)*ppppplVar2 + -1);
  if (*ppppplVar2 == (longlong ****)0x0) {
    pvVar12 = GetProcessHeap();
    HeapFree(pvVar12,0,ppppplVar6);
  }
  return;
}


