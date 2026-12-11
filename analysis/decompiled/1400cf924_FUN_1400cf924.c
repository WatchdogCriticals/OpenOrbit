// FUN_1400cf924 @ 1400cf924 size=1285

void FUN_1400cf924(undefined1 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  char *pcVar5;
  undefined **ppuVar6;
  longlong lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong unaff_RDI;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 local_131;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_110;
  longlong local_108;
  undefined7 local_100;
  undefined4 uStack_f9;
  undefined4 uStack_f5;
  undefined4 uStack_f1;
  undefined4 uStack_ed;
  undefined1 uStack_e9;
  undefined7 uStack_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined **local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  longlong local_b8;
  char *local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar12 = *param_2;
  uVar14 = param_2[1];
  puVar15 = (undefined8 *)param_2[2];
  uVar16 = param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_98 = param_2 + 2;
    local_a0 = &LAB_1402fc805;
    local_90 = (undefined8 *)&LAB_1402fc805;
    local_a8 = param_2;
    FUN_140004220(&local_100,&DAT_1404efe8f);
    local_80 = FUN_140487876(&local_100);
LAB_1400cfc16:
    puVar10 = param_1;
    local_88 = uVar16;
    local_98 = (undefined8 *)uVar14;
    local_90 = puVar15;
    local_a0 = (undefined1 *)uVar12;
LAB_1400cfcc8:
    local_a8 = (undefined8 *)0x8000000000000008;
    local_d8 = &local_70;
    local_70 = 0;
    uStack_68 = 1;
    local_60 = 0;
    local_c8 = (undefined8 *)0x60000020;
    local_d0 = &PTR_DAT_140542088;
    cVar4 = FUN_1403be485();
    if (cVar4 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_131,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uStack_f9 = (undefined4)local_70;
    uStack_f5 = local_70._4_4_;
    uStack_f1 = (undefined4)uStack_68;
    uStack_ed = uStack_68._4_4_;
    uStack_e9 = (undefined1)local_60;
    uStack_e8 = (undefined7)((ulonglong)local_60 >> 8);
    FUN_1400827b6(&local_a8);
    *puVar10 = 3;
    *(ulonglong *)(puVar10 + 1) = CONCAT17((undefined1)uStack_f9,local_100);
    *(ulonglong *)(puVar10 + 9) =
         CONCAT17((undefined1)uStack_f1,CONCAT43(uStack_f5,uStack_f9._1_3_));
    *(ulonglong *)(puVar10 + 0x10) = CONCAT44(uStack_ed,uStack_f1);
    *(ulonglong *)(puVar10 + 0x18) = CONCAT71(uStack_e8,uStack_e9);
    return;
  }
  puVar8 = puVar15;
  pcVar5 = (char *)FUN_140354015(puVar15,uVar16);
  if (pcVar5 != (char *)0x0) {
    cVar4 = *pcVar5;
    puVar8 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar8 >> 8),cVar4);
    if (cVar4 != '\0') {
      if (cVar4 == '\x04') {
        pcVar9 = *(char **)(pcVar5 + 0x10);
        local_e0 = *(undefined8 **)(pcVar5 + 0x18);
        puVar8 = (undefined8 *)0x5555;
        if (local_e0 < (undefined8 *)0x5555) {
          puVar8 = local_e0;
        }
        local_130 = uVar16;
        local_128 = puVar15;
        local_120 = uVar14;
        local_118 = uVar12;
        if (local_e0 == (undefined8 *)0x0) {
          ppuVar6 = (undefined **)0x8;
          puVar8 = (undefined8 *)0x0;
          local_110 = param_1;
        }
        else {
          lVar13 = (ulonglong)(uint)((int)puVar8 << 4) * 3;
          local_110 = param_1;
          ppuVar6 = (undefined **)FUN_140361f10(0,lVar13);
          if (ppuVar6 == (undefined **)0x0) {
            FUN_14046a627(8,lVar13);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
        }
        local_c8 = (undefined8 *)0x0;
        lVar13 = 0;
        lVar11 = (longlong)local_e0 << 5;
        local_d8 = puVar8;
        local_d0 = ppuVar6;
        while( true ) {
          puVar15 = local_c8;
          if (lVar11 == 0) break;
          if (*pcVar9 != '\x04') {
            lVar7 = FUN_14047d3ed(pcVar9,&local_131,&DAT_1404efdb8);
            puVar10 = local_110;
            uVar12 = local_130;
            uVar14 = local_120;
            puVar15 = local_128;
            uVar16 = local_118;
LAB_1400cfcbb:
            FUN_1400cffaa(&local_d8);
            local_88 = uVar12;
            local_98 = (undefined8 *)uVar14;
            local_80 = lVar7;
            local_90 = puVar15;
            local_a0 = (undefined1 *)uVar16;
            goto LAB_1400cfcc8;
          }
          lVar1 = *(longlong *)(pcVar9 + 0x18);
          if (lVar1 == 0) {
            lVar7 = FUN_140487eb4(0,&local_131,&DAT_1404efdb8);
LAB_1400cfc4f:
            puVar10 = local_110;
            uVar12 = local_130;
            uVar14 = local_120;
            puVar15 = local_128;
            uVar16 = local_118;
LAB_1400cfcb8:
            goto LAB_1400cfcbb;
          }
          lVar2 = *(longlong *)(pcVar9 + 0x10);
          local_c0 = (longlong)ppuVar6;
          local_b8 = lVar13;
          local_b0 = pcVar9;
          FUN_1400b6528(&local_100,lVar2);
          puVar8 = (undefined8 *)CONCAT17((undefined1)uStack_f9,local_100);
          lVar7 = CONCAT17((undefined1)uStack_f1,CONCAT43(uStack_f5,uStack_f9._1_3_));
          if (puVar8 == (undefined8 *)0xffffffffffffffff) goto LAB_1400cfc4f;
          local_108 = lVar7;
          if (lVar1 == 1) {
            lVar7 = FUN_140487eb4(1,&local_131,&DAT_1404efdb8);
LAB_1400cfc83:
            puVar10 = local_110;
            uVar16 = local_118;
            uVar14 = local_120;
            puVar15 = local_128;
            uVar12 = local_130;
            FUN_1400011d8(puVar8,local_108,1,1);
            goto LAB_1400cfcb8;
          }
          uVar12 = CONCAT17(uStack_e9,CONCAT43(uStack_ed,uStack_f1._1_3_));
          FUN_1400b6528(&local_100,lVar2 + 0x20);
          lVar13 = local_b8;
          lVar2 = CONCAT17((undefined1)uStack_f9,local_100);
          lVar7 = CONCAT17((undefined1)uStack_f1,CONCAT43(uStack_f5,uStack_f9._1_3_));
          if (lVar2 == -1) goto LAB_1400cfc83;
          uVar14 = CONCAT17(uStack_e9,CONCAT43(uStack_ed,uStack_f1._1_3_));
          local_a0 = (undefined1 *)local_108;
          local_88 = lVar7;
          local_98 = (undefined8 *)uVar12;
          local_80 = uVar14;
          local_90 = (undefined8 *)lVar2;
          local_a8 = puVar8;
          if (lVar1 != 2) {
            lVar7 = FUN_140487eb4(lVar1,&PTR_s_fewer_elements_in_array_140566d90,&DAT_1405669e0);
            FUN_1401e025d(&local_a8);
            goto LAB_1400cfc4f;
          }
          ppuVar6 = (undefined **)local_c0;
          if (puVar15 == local_d8) {
            FUN_1400d2d39(&local_d8);
            ppuVar6 = local_d0;
          }
          pcVar9 = local_b0 + 0x20;
          *(undefined8 **)((longlong)ppuVar6 + lVar13) = puVar8;
          *(longlong *)((longlong)ppuVar6 + 8 + lVar13) = local_108;
          *(undefined8 *)((longlong)ppuVar6 + 0x10 + lVar13) = uVar12;
          *(longlong *)((longlong)ppuVar6 + 0x18 + lVar13) = lVar2;
          *(longlong *)((longlong)ppuVar6 + 0x20 + lVar13) = lVar7;
          *(undefined8 *)((longlong)ppuVar6 + 0x28 + lVar13) = uVar14;
          local_c8 = (undefined8 *)((longlong)puVar15 + 1);
          lVar13 = lVar13 + 0x30;
          lVar11 = lVar11 + -0x20;
        }
        puVar10 = local_110;
        local_88 = local_130;
        local_98 = (undefined8 *)local_120;
        local_80 = (longlong)local_d0;
        local_90 = local_128;
        local_a0 = (undefined1 *)local_118;
        if ((local_d8 == (undefined8 *)0xffffffffffffffff) ||
           (local_d8 == (undefined8 *)0xfffffffffffffffe)) goto LAB_1400cfcc8;
        goto LAB_1400cf9ef;
      }
      local_80 = FUN_14047d3ed(pcVar5,&local_131,&DAT_1404f0e98);
      goto LAB_1400cfc16;
    }
  }
  local_e0 = puVar8;
  local_d8 = (undefined8 *)0xffffffffffffffff;
  local_110 = param_1;
  local_d0 = (undefined **)unaff_RDI;
LAB_1400cf9ef:
  *(undefined8 **)(local_110 + 8) = local_d8;
  *(undefined ***)(local_110 + 0x10) = local_d0;
  *(undefined8 **)(local_110 + 0x18) = local_e0;
  *local_110 = 0xff;
  return;
}


