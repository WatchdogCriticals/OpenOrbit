// FUN_140004fa3 @ 140004fa3 size=1933

ulonglong FUN_140004fa3(longlong *param_1,longlong ****param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong ***ppplVar3;
  undefined8 uVar4;
  code *pcVar5;
  LPVOID pvVar6;
  char cVar7;
  longlong ***ppplVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  undefined8 ****ppppuVar11;
  ulonglong uVar12;
  HANDLE pvVar13;
  longlong ***ppplVar14;
  longlong ****pppplVar15;
  char *pcVar16;
  undefined1 uVar17;
  undefined8 uVar18;
  longlong ****pppplVar19;
  undefined8 ****ppppuVar20;
  undefined1 auVar21 [16];
  undefined **in_stack_fffffffffffffdc8;
  undefined4 uVar22;
  longlong local_218;
  LPVOID pvStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  longlong local_1f8;
  LPVOID pvStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8;
  longlong ****local_1c8;
  longlong *local_1c0;
  undefined **local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8;
  longlong ***local_1a0;
  longlong ****local_198;
  longlong ****local_190;
  undefined8 ****local_188;
  longlong ****pppplStack_180;
  ulonglong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  longlong ****local_140;
  undefined **local_138;
  ulonglong local_130;
  longlong ****local_128;
  char *pcStack_120;
  ulonglong local_118;
  longlong ****local_110;
  longlong ****local_108;
  undefined8 ****local_100;
  longlong ****pppplStack_f8;
  ulonglong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 ****local_c8;
  longlong ****pppplStack_c0;
  ulonglong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 ****local_88;
  undefined8 local_80;
  longlong ****local_78;
  char *pcStack_70;
  ulonglong local_68;
  longlong ****local_60;
  longlong ****local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  pppplVar19 = param_2;
  ppplVar8 = (longlong ***)(**(code **)(*param_1 + 8))();
  local_1a0 = ppplVar8;
  local_198 = pppplVar19;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140005144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar12 = (*(code *)pppplVar19[3])(ppplVar8,param_2);
    return uVar12;
  }
  local_190 = &local_1a0;
  local_188 = (undefined8 ****)&LAB_14000582f;
  ppplVar14 = *param_2;
  pppplVar15 = (longlong ****)param_2[1];
  cVar7 = FUN_1400131a0(ppplVar14,pppplVar15,&DAT_140574e6c);
  uVar12 = CONCAT71((int7)((ulonglong)ppplVar14 >> 8),1);
  if (cVar7 != '\0') goto LAB_140005645;
  ppppuVar9 = (undefined8 ****)(*(code *)pppplVar19[6])(ppplVar8);
  if (ppppuVar9 == (undefined8 ****)0x0) {
LAB_14000511b:
    lVar10 = param_1[1];
    if (lVar10 == -1) {
      param_1 = (longlong *)(**(code **)(*param_1 + 0x30))(param_1);
      if (param_1 == (longlong *)0x0) {
        FUN_14046c280("backtrace capture failed",0x18,
                      &PTR_s____cargo_registry_src_index_crat_14048f050);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      lVar10 = *param_1;
    }
    else {
      param_1 = param_1 + 1;
    }
    if (lVar10 != 2) {
LAB_140005643:
      uVar12 = 0;
      goto LAB_140005645;
    }
    local_140 = (longlong ****)&local_128;
    local_128 = (longlong ****)0x0;
    pcStack_120 = (char *)0x1;
    local_118 = 0;
    local_130 = 0x60000020;
    local_138 = &PTR_DAT_14048f068;
    if (*param_1 == 0) {
      pcVar16 = "unsupported backtrace";
      uVar18 = 0x15;
LAB_1400051cf:
      cVar7 = FUN_1400058b8(local_140,pcVar16,uVar18);
      if (cVar7 != '\0') {
LAB_140005703:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_49,
                      &DAT_14048ef70,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    else {
      if ((int)*param_1 == 1) {
        pcVar16 = "disabled backtrace";
        uVar18 = 0x12;
        goto LAB_1400051cf;
      }
      if ((int)param_1[5] != 0) {
        local_108 = (longlong ****)(param_1 + 1);
        local_190 = (longlong ****)&local_108;
        in_stack_fffffffffffffdc8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8;
        FUN_14047eb60(param_1 + 5,CONCAT71((int7)((ulonglong)local_190 >> 8),1),&local_190,
                      &DAT_1405598b8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      uVar12 = param_1[3];
      if ((local_130 & 0x800000) == 0) {
        uVar2 = param_1[4];
        if (uVar12 < uVar2) {
          FUN_14046c060(uVar2,uVar12,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c210);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        pppplVar19 = (longlong ****)(uVar2 * 0x38 + param_1[2]);
        uVar17 = 0;
        uVar12 = uVar12 - uVar2;
      }
      else {
        pppplVar19 = (longlong ****)param_1[2];
        uVar17 = 1;
      }
      FUN_14035ccc0(&local_218);
      local_1c0 = &local_1f8;
      local_1f8 = local_218;
      pvStack_1f0 = pvStack_210;
      local_1e8 = local_208;
      uStack_1e0 = uStack_200;
      local_1c8 = (longlong ****)&local_140;
      local_1b0 = 0;
      local_1b8 = &PTR_FUN_14055c228;
      local_1d8 = uVar17;
      local_1a8 = uVar17;
      if (uVar12 != 0) {
        local_110 = pppplVar19 + uVar12 * 7;
        local_60 = param_2;
        do {
          ppplVar8 = pppplVar19[2];
          local_58 = pppplVar19;
          if (ppplVar8 == (longlong ***)0x0) {
            local_c8 = &local_1c8;
            pppplStack_c0 = (longlong ****)0x0;
            local_190 = (longlong ****)0xffffffffffffffff;
            local_108 = (longlong ****)0x2;
            in_stack_fffffffffffffdc8 =
                 (undefined **)((ulonglong)in_stack_fffffffffffffdc8 & 0xffffffff00000000);
            cVar7 = FUN_14035d990(&local_c8,pppplVar19[5],&local_190,&local_108,
                                  in_stack_fffffffffffffdc8);
            local_c8[3] = (undefined8 ***)((longlong)local_c8[3] + 1);
            if (cVar7 != '\0') {
LAB_1400056ad:
              pvVar6 = pvStack_1f0;
              if (local_1f8 == -1) {
                if ((1 < ((uint)pvStack_1f0 & 3) - 2) && (((ulonglong)pvStack_1f0 & 3) != 0)) {
                  (**(code **)((longlong)pvStack_1f0 + 0x17))((longlong)pvStack_1f0 + -1);
                }
              }
              else if (local_1f8 != 0) {
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pvVar6);
              }
              goto LAB_140005703;
            }
          }
          else {
            ppplVar14 = pppplVar19[1];
            lVar10 = 0;
            do {
              uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
              local_88 = &local_1c8;
              local_80 = 0;
              ppplVar3 = local_58[5];
              if (*(longlong *)((longlong)ppplVar14 + lVar10 + 0x20) == -1) {
                local_190 = (longlong ****)0xffffffffffffffff;
              }
              else {
                uVar18 = *(undefined8 *)((longlong)ppplVar14 + lVar10 + 0x28);
                uVar4 = *(undefined8 *)((longlong)ppplVar14 + lVar10 + 0x30);
                FUN_140014410(&local_108,uVar18,uVar4);
                if ((int)local_108 == 1) {
                  local_108 = (longlong ****)0x2;
                }
                else {
                  FUN_1402f724b(&local_108,local_100,pppplStack_f8);
                  if (local_108 != (longlong ****)0x2) {
                    local_98 = local_d0;
                    local_a8 = local_e0;
                    uStack_a0 = uStack_d8;
                    local_b8 = local_f0;
                    uStack_b0 = uStack_e8;
                    local_c8 = local_100;
                    pppplStack_c0 = pppplStack_f8;
                  }
                }
                local_158 = local_98;
                local_168 = local_a8;
                uStack_160 = uStack_a0;
                local_178 = local_b8;
                uStack_170 = uStack_b0;
                local_188 = local_c8;
                pppplStack_180 = pppplStack_c0;
                local_190 = local_108;
                local_150 = uVar18;
                local_148 = uVar4;
              }
              if (*(longlong *)((longlong)ppplVar14 + lVar10) == 0) {
                local_108 = (longlong ****)0x0;
LAB_140005458:
                puVar1 = (undefined8 *)((longlong)ppplVar14 + lVar10 + 0x10);
                local_100 = (undefined8 ****)*puVar1;
                pppplStack_f8 = (longlong ****)puVar1[1];
              }
              else {
                local_108 = (longlong ****)0x1;
                if ((int)*(longlong *)((longlong)ppplVar14 + lVar10) != 2) goto LAB_140005458;
                local_108 = (longlong ****)0x2;
              }
              in_stack_fffffffffffffdc8 =
                   (undefined **)
                   CONCAT44(uVar22,*(undefined4 *)((longlong)ppplVar14 + lVar10 + 0x38));
              cVar7 = FUN_14035d990(&local_88,ppplVar3,&local_190,&local_108,
                                    in_stack_fffffffffffffdc8,
                                    *(undefined4 *)((longlong)ppplVar14 + lVar10 + 0x3c),
                                    *(undefined4 *)((longlong)ppplVar14 + lVar10 + 0x40),
                                    *(undefined4 *)((longlong)ppplVar14 + lVar10 + 0x44));
              local_88[3] = (undefined8 ***)((longlong)local_88[3] + 1);
              if (cVar7 != '\0') goto LAB_1400056ad;
              lVar10 = lVar10 + 0x48;
            } while ((longlong)ppplVar8 * 0x48 != lVar10);
          }
          pppplVar19 = local_58 + 7;
          param_2 = local_60;
        } while (pppplVar19 != local_110);
      }
      pvVar6 = pvStack_1f0;
      if (local_1f8 == -1) {
        if ((1 < ((uint)pvStack_1f0 & 3) - 2) && (((ulonglong)pvStack_1f0 & 3) != 0)) {
          (**(code **)((longlong)pvStack_1f0 + 0x17))((longlong)pvStack_1f0 + -1);
        }
      }
      else if (local_1f8 != 0) {
        pvVar13 = GetProcessHeap();
        HeapFree(pvVar13,0,pvVar6);
      }
    }
    local_68 = local_118;
    local_78 = local_128;
    pcStack_70 = pcStack_120;
    cVar7 = (*(code *)param_2[1][3])(*param_2,&DAT_14048efed,2);
    if (cVar7 == '\0') {
      if ((local_68 < 0x10) ||
         (auVar21[0] = -(*pcStack_70 == 's'), auVar21[1] = -(pcStack_70[1] == 't'),
         auVar21[2] = -(pcStack_70[2] == 'a'), auVar21[3] = -(pcStack_70[3] == 'c'),
         auVar21[4] = -(pcStack_70[4] == 'k'), auVar21[5] = -(pcStack_70[5] == ' '),
         auVar21[6] = -(pcStack_70[6] == 'b'), auVar21[7] = -(pcStack_70[7] == 'a'),
         auVar21[8] = -(pcStack_70[8] == 'c'), auVar21[9] = -(pcStack_70[9] == 'k'),
         auVar21[10] = -(pcStack_70[10] == 't'), auVar21[0xb] = -(pcStack_70[0xb] == 'r'),
         auVar21[0xc] = -(pcStack_70[0xc] == 'a'), auVar21[0xd] = -(pcStack_70[0xd] == 'c'),
         auVar21[0xe] = -(pcStack_70[0xe] == 'e'), auVar21[0xf] = -(pcStack_70[0xf] == ':'),
         (ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                 (ushort)(auVar21[0xf] >> 7) << 0xf) != 0xffff)) {
        cVar7 = (*(code *)param_2[1][3])(*param_2,&DAT_14048efef,0x11);
        if (cVar7 != '\0') goto LAB_140005601;
      }
      else {
        FUN_140004a82(&local_78);
      }
      uVar18 = FUN_140004981(pcStack_70,local_68);
      FUN_140005859(&local_78,uVar18);
      local_188 = (undefined8 ****)&DAT_1400058a5;
      local_190 = (longlong ****)&local_78;
      cVar7 = FUN_1400131a0(*param_2,param_2[1],&DAT_140574e6c);
      if (cVar7 == '\0') {
        FUN_1400011d8(local_78,pcStack_70,1,1);
        goto LAB_140005643;
      }
    }
LAB_140005601:
    FUN_1400011d8(local_78,pcStack_70,1,1);
  }
  else {
    pppplVar19 = (longlong ****)*param_2;
    pcVar16 = "\n\nCaused by:";
    cVar7 = (*(code *)param_2[1][3])(pppplVar19,"\n\nCaused by:",0xc);
    local_78 = pppplVar19;
    if (cVar7 == '\0') {
      lVar10 = (*(code *)pppplVar15[6])(ppppuVar9);
      local_60 = (longlong ****)(ulonglong)(lVar10 != 0);
      ppppuVar20 = (undefined8 ****)0x0;
      do {
        ppppuVar11 = (undefined8 ****)(*(code *)pppplVar15[6])(ppppuVar9);
        pppplVar19 = (longlong ****)*param_2;
        local_c8 = ppppuVar9;
        pppplStack_c0 = pppplVar15;
        local_58 = (longlong ****)pcVar16;
        cVar7 = (*(code *)param_2[1][3])(pppplVar19,&DAT_14055abc8,1);
        local_78 = pppplVar19;
        if (cVar7 != '\0') goto LAB_140005620;
        local_190 = local_60;
        local_178 = local_178 & 0xffffffffffffff00;
        local_108 = (longlong ****)&local_c8;
        local_100 = (undefined8 ****)&LAB_14000582f;
        pppplVar19 = (longlong ****)&local_190;
        pcVar16 = &DAT_14048f0b0;
        local_188 = ppppuVar20;
        pppplStack_180 = param_2;
        cVar7 = FUN_1400131a0(pppplVar19,&DAT_14048f0b0,&DAT_140574e6c,&local_108);
        local_78 = pppplVar19;
        if (cVar7 != '\0') goto LAB_140005620;
        ppppuVar20 = (undefined8 ****)((longlong)ppppuVar20 + 1);
        ppppuVar9 = ppppuVar11;
        pppplVar15 = local_58;
      } while (ppppuVar11 != (undefined8 ****)0x0);
      goto LAB_14000511b;
    }
  }
LAB_140005620:
  uVar12 = CONCAT71((int7)((ulonglong)local_78 >> 8),1);
LAB_140005645:
  return uVar12 & 0xffffffff;
}


