// FUN_140380bfc @ 140380bfc size=1842

/* WARNING: Removing unreachable block (ram,0x000140380ee7) */
/* WARNING: Removing unreachable block (ram,0x000140380c45) */

void FUN_140380bfc(longlong *param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined4 **ppuVar16;
  longlong **pplVar17;
  DWORD DVar18;
  longlong lVar19;
  undefined **ppuVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  longlong *plVar26;
  longlong local_170;
  longlong local_160;
  undefined4 *local_158;
  longlong local_150;
  longlong *local_148;
  longlong local_140;
  ulonglong local_138;
  longlong local_130;
  longlong lStack_128;
  longlong local_120;
  undefined4 *local_118;
  undefined4 *local_110 [2];
  ulonglong local_100;
  longlong local_f8 [3];
  undefined1 local_e0 [24];
  longlong local_c8;
  longlong *local_c0;
  code *local_b8;
  ulonglong local_b0;
  _SYSTEM_INFO local_78;
  
  if (param_1[2] != 0) {
    return;
  }
  local_78.dwNumberOfProcessors = 0;
  local_78.dwProcessorType = 0;
  local_78.dwAllocationGranularity = 0;
  local_78.wProcessorLevel = 0;
  local_78.wProcessorRevision = 0;
  local_78.lpMaximumApplicationAddress = (LPVOID)0x0;
  local_78.dwActiveProcessorMask = 0;
  local_78.u.dwOemId = 0;
  local_78.dwPageSize = 0;
  local_78.lpMinimumApplicationAddress = (LPVOID)0x0;
  GetSystemInfo(&local_78);
  puVar1 = (uint *)cpuid(0x80000000);
  uVar2 = *puVar1;
  local_148 = param_1;
  if (0x80000003 < uVar2) {
    puVar8 = (undefined4 *)FUN_140361f10(0,0x50,puVar1[1]);
    if (puVar8 == (undefined4 *)0x0) {
      uVar12 = 4;
      uVar15 = 0x50;
    }
    else {
      local_160 = 5;
      local_150 = 0;
      lVar22 = 0;
      local_158 = puVar8;
      do {
        lVar21 = local_150;
        iVar7 = (int)local_150 + -0x80000000;
        if (iVar7 == 0) {
          puVar10 = (undefined4 *)cpuid_basic_info(0);
        }
        else if (iVar7 == 1) {
          puVar10 = (undefined4 *)cpuid_Version_info(1);
        }
        else if (iVar7 == 2) {
          puVar10 = (undefined4 *)cpuid_cache_tlb_info(2);
        }
        else if (iVar7 == 3) {
          puVar10 = (undefined4 *)cpuid_serial_info(3);
        }
        else if (iVar7 == 4) {
          puVar10 = (undefined4 *)cpuid_Deterministic_Cache_Parameters_info(4);
        }
        else if (iVar7 == 5) {
          puVar10 = (undefined4 *)cpuid_MONITOR_MWAIT_Features_info(5);
        }
        else if (iVar7 == 6) {
          puVar10 = (undefined4 *)cpuid_Thermal_Power_Management_info(6);
        }
        else if (iVar7 == 7) {
          puVar10 = (undefined4 *)cpuid_Extended_Feature_Enumeration_info(7);
        }
        else if (iVar7 == 9) {
          puVar10 = (undefined4 *)cpuid_Direct_Cache_Access_info(9);
        }
        else if (iVar7 == 10) {
          puVar10 = (undefined4 *)cpuid_Architectural_Performance_Monitoring_info(10);
        }
        else if (iVar7 == 0xb) {
          puVar10 = (undefined4 *)cpuid_Extended_Topology_info(0xb);
        }
        else if (iVar7 == 0xd) {
          puVar10 = (undefined4 *)cpuid_Processor_Extended_States_info(0xd);
        }
        else if (iVar7 == 0xf) {
          puVar10 = (undefined4 *)cpuid_Quality_of_Service_info(0xf);
        }
        else if (iVar7 == -0x7ffffffe) {
          puVar10 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
        }
        else if (iVar7 == -0x7ffffffd) {
          puVar10 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
        }
        else if (iVar7 == -0x7ffffffc) {
          puVar10 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
        }
        else {
          puVar10 = (undefined4 *)cpuid(iVar7);
        }
        uVar3 = *puVar10;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar6 = puVar10[3];
        if (local_150 == local_160) {
          FUN_1403807a2(&local_160);
          puVar8 = local_158;
        }
        *(undefined4 *)((longlong)puVar8 + lVar22) = uVar3;
        *(undefined4 *)((longlong)puVar8 + lVar22 + 4) = uVar4;
        *(undefined4 *)((longlong)puVar8 + lVar22 + 8) = uVar6;
        *(undefined4 *)((longlong)puVar8 + lVar22 + 0xc) = uVar5;
        lVar21 = lVar21 + 1;
        lVar22 = lVar22 + 0x10;
        local_150 = lVar21;
      } while (uVar2 + 0x80000001 != (int)lVar21);
      pcVar9 = (code *)FUN_140361f10(0);
      puVar8 = local_158;
      if (pcVar9 != (code *)0x0) {
        local_c0 = (longlong *)&DAT_00000030;
        local_b0 = 0;
        local_110[1] = local_158 + lVar21 * 4;
        local_110[0] = local_158;
        local_100 = 5;
        lVar22 = 2;
        local_b8 = pcVar9;
        do {
          if (lVar22 == 0) {
            if ((local_100 == 0) || (local_100 = local_100 - 1, local_110[0] == local_110[1]))
            goto LAB_140380dff;
            puVar10 = local_110[0];
            lVar22 = 0;
            local_110[0] = local_110[0] + 4;
          }
          else {
            local_f8[0] = 0;
            puVar10 = (undefined4 *)FUN_1403813e3(local_110);
            if (puVar10 == (undefined4 *)0x0) goto LAB_140380dff;
            lVar22 = local_f8[0];
          }
          FUN_14038132e(&local_c0,*puVar10);
          FUN_14038132e(&local_c0,puVar10[1]);
          FUN_14038132e(&local_c0,puVar10[2]);
          FUN_14038132e();
        } while( true );
      }
      uVar12 = 1;
      uVar15 = 0x30;
    }
    goto LAB_140380fc0;
  }
  local_170 = 1;
  uVar23 = 0;
  goto LAB_140380ee0;
LAB_140380dff:
  pcVar9 = local_b8;
  uVar15 = local_b0;
  if (local_b0 != 0) {
    uVar13 = 0;
    do {
      if (local_b8[uVar13] == (code)0x0) {
        if (local_b0 < uVar13) {
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14055c7d8;
          goto LAB_1403812d7;
        }
        uVar15 = uVar13;
        break;
      }
      uVar13 = uVar13 + 1;
    } while (local_b0 != uVar13);
  }
  FUN_140014410(local_110,local_b8,uVar15);
  uVar15 = local_100;
  puVar10 = local_110[1];
  if ((char)local_110[0] == '\0') {
    if ((longlong)local_100 < 0) {
      uVar12 = 0;
      goto LAB_140380fc0;
    }
    if (local_100 == 0) goto LAB_140380e4b;
    local_170 = FUN_140361f10(0,local_100);
    if (local_170 == 0) {
      uVar12 = 1;
      goto LAB_140380fc0;
    }
    FUN_140469a10(local_170,puVar10,uVar15);
  }
  else {
LAB_140380e4b:
    local_170 = 1;
    uVar15 = 0;
  }
  FUN_1400011d8(local_c0,pcVar9,1,1);
  FUN_1400011d8(local_160,puVar8,4,0x10);
  uVar23 = uVar15;
LAB_140380ee0:
  plVar26 = local_148;
  lVar22 = cpuid_basic_info(0);
  uVar3 = *(undefined4 *)(lVar22 + 4);
  uVar4 = *(undefined4 *)(lVar22 + 8);
  pcVar9 = (code *)FUN_140361f10(0,0xc);
  if (pcVar9 == (code *)0x0) {
    uVar12 = 1;
    uVar15 = 0xc;
    goto LAB_140380fc0;
  }
  local_c0 = (longlong *)&DAT_0000000c;
  local_b0 = 0;
  local_b8 = pcVar9;
  FUN_14038132e(&local_c0,uVar3);
  FUN_14038132e(&local_c0,uVar4);
  FUN_14038132e(&local_c0);
  pcVar9 = local_b8;
  uVar15 = local_b0;
  if (local_b0 != 0) {
    uVar13 = 0;
    do {
      if (local_b8[uVar13] == (code)0x0) {
        if (local_b0 < uVar13) {
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14055c7f0;
LAB_1403812d7:
          FUN_14046c060(0,uVar13,local_b0,ppuVar20);
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        uVar15 = uVar13;
        break;
      }
      uVar13 = uVar13 + 1;
    } while (local_b0 != uVar13);
  }
  FUN_140014410(local_110,local_b8,uVar15);
  if ((char)local_110[0] == '\0') {
    if ((longlong)local_100 < 0) {
      uVar12 = 0;
      uVar15 = local_100;
      goto LAB_140380fc0;
    }
    if (local_100 != 0) {
      puVar8 = local_110[1];
      uVar13 = local_100;
      goto LAB_140380fe4;
    }
    lVar22 = 1;
    uVar13 = 0;
  }
  else {
    if ((ulonglong)local_78.u < 0xf) {
      puVar8 = (undefined4 *)(&DAT_14057aea0 + *(int *)(&DAT_14057aea0 + (ulonglong)local_78.u * 4))
      ;
      uVar13 = (ulonglong)(byte)(&DAT_14057ae90)[local_78.u];
    }
    else {
      puVar8 = (undefined4 *)&DAT_14055c766;
      uVar13 = 7;
    }
LAB_140380fe4:
    lVar22 = FUN_140361f10(0,uVar13);
    if (lVar22 == 0) {
      uVar12 = 1;
      uVar15 = uVar13;
      goto LAB_140380fc0;
    }
    FUN_140469a10(lVar22,puVar8,uVar13);
  }
  FUN_1400011d8(local_c0,pcVar9,1,1);
  DVar18 = local_78.dwNumberOfProcessors;
  if (param_2 == '\0') {
    FUN_14037d5b3(&local_160,(ulonglong)DVar18);
  }
  else {
    FUN_140381465();
  }
  lVar19 = (ulonglong)DVar18 + 1;
  uVar15 = lVar19 * 0x70;
  lVar21 = FUN_140361f10(0,uVar15);
  if (lVar21 != 0) {
    local_120 = 0;
    local_130 = lVar19;
    lStack_128 = lVar21;
    if (local_150 != 0) {
      lVar24 = local_150 << 3;
      lVar19 = 0;
      local_118 = local_158;
      local_140 = lVar22;
      local_138 = uVar13;
      do {
        puVar8 = local_118;
        lVar22 = local_120;
        lVar25 = local_120 + 1;
        local_c0 = &local_c8;
        local_b8 = FUN_140021740;
        local_c8 = lVar25;
        FUN_140004220(local_110,&DAT_14055c881);
        FUN_140004610(local_f8,local_140,local_138);
        FUN_140004610(local_e0,local_170,uVar23);
        uVar12 = *(undefined8 *)(puVar8 + lVar22 * 2);
        ppuVar16 = local_110;
        pplVar17 = &local_c0;
        for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
          *pplVar17 = (longlong *)*ppuVar16;
          ppuVar16 = ppuVar16 + 1;
          pplVar17 = pplVar17 + 1;
        }
        if (lVar22 == local_130) {
          FUN_14031b5bc(&local_130);
          lVar21 = lStack_128;
        }
        pplVar17 = &local_c0;
        puVar14 = (undefined8 *)(lVar21 + lVar19);
        for (lVar22 = 9; lVar22 != 0; lVar22 = lVar22 + -1) {
          *puVar14 = *pplVar17;
          pplVar17 = pplVar17 + 1;
          puVar14 = puVar14 + 1;
        }
        *(undefined8 *)(lVar21 + 0x48 + lVar19) = 0xffffffffffffffff;
        *(undefined4 *)(lVar21 + 0x60 + lVar19) = 0;
        *(undefined8 *)(lVar21 + 0x68 + lVar19) = uVar12;
        lVar19 = lVar19 + 0x70;
        lVar24 = lVar24 + -8;
        local_120 = lVar25;
      } while (lVar24 != 0);
      lVar22 = local_140;
      uVar13 = local_138;
      plVar26 = local_148;
    }
    FUN_1400011d8(local_160,local_158,8,8);
    FUN_1400011d8(uVar23,local_170,1,1);
    FUN_1400011d8(uVar13,lVar22,1,1);
    lVar22 = plVar26[1];
    lVar21 = plVar26[2];
    if (lVar21 != 0) {
      puVar14 = (undefined8 *)(lVar22 + 0x50);
      do {
        FUN_1400011d8(puVar14[-10],puVar14[-9],1,1);
        FUN_1400011d8(puVar14[-7],puVar14[-6],1,1);
        if (puVar14[-1] != -1) {
          FUN_1400011d8(puVar14[-1],*puVar14,1,1);
        }
        FUN_1400011d8(puVar14[-4],puVar14[-3],1,1);
        puVar14 = puVar14 + 0xe;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
    }
    FUN_1400011d8(*plVar26,lVar22,8,0x70);
    plVar26[2] = local_120;
    *plVar26 = local_130;
    plVar26[1] = lStack_128;
    return;
  }
  uVar12 = 8;
LAB_140380fc0:
  FUN_14046a627(uVar12,uVar15);
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}


