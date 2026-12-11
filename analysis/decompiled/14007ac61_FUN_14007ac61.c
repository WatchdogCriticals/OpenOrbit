// FUN_14007ac61 @ 14007ac61 size=805

undefined8 FUN_14007ac61(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 uVar15;
  char *pcVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  bool bVar20;
  undefined8 local_198;
  undefined8 uStack_190;
  longlong local_188;
  longlong local_180;
  longlong lStack_178;
  longlong local_170;
  longlong local_168;
  longlong local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 local_140;
  longlong local_d8 [4];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pcVar3 = (char *)param_2[1];
  lVar8 = param_2[2];
  lVar7 = 0xb;
  if (lVar8 != 0) {
    lVar7 = lVar8;
  }
  pcVar16 = "about:blank";
  if (lVar8 != 0) {
    pcVar16 = pcVar3;
  }
  local_140 = 0;
  local_160 = 0;
  uStack_150 = 0;
  FUN_14040337c(local_d8,&local_160,pcVar16,lVar7);
  if (local_d8[0] == -1) {
    (**(code **)(*(longlong *)param_3[6] + 0x10))();
    (**(code **)(*(longlong *)param_3[7] + 0x10))();
  }
  else {
    plVar12 = local_d8;
    plVar13 = &local_160;
    for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
      *plVar13 = *plVar12;
      plVar12 = plVar12 + 1;
      plVar13 = plVar13 + 1;
    }
    local_188 = param_3[2];
    lVar8 = *param_3;
    lVar7 = param_3[1];
    local_180 = param_3[3];
    lStack_178 = param_3[4];
    local_170 = param_3[5];
    lVar10 = param_3[6];
    uVar2 = *(undefined4 *)((longlong)param_3 + 0x34);
    lVar19 = param_3[7];
    uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
    plVar12 = local_d8;
    plVar13 = &local_160;
    plVar14 = plVar12;
    for (lVar9 = 0xb; lVar9 != 0; lVar9 = lVar9 + -1) {
      *plVar14 = *plVar13;
      plVar13 = plVar13 + 1;
      plVar14 = plVar14 + 1;
    }
    local_198._0_4_ = (undefined4)lVar8;
    local_198._4_4_ = (undefined4)((ulonglong)lVar8 >> 0x20);
    uStack_190._0_4_ = (undefined4)lVar7;
    uStack_190._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_80 = (undefined4)local_198;
    uStack_7c = local_198._4_4_;
    uStack_78 = (undefined4)uStack_190;
    uStack_74 = uStack_190._4_4_;
    local_198 = lVar8;
    uStack_190 = lVar7;
    local_70 = local_188;
    local_68 = local_180;
    local_60 = lStack_178;
    local_58 = local_170;
    local_50 = (int)lVar10;
    uStack_4c = uVar2;
    uStack_48 = (int)lVar19;
    uStack_44 = uVar5;
    iVar6 = (**(code **)(param_1[1] + 0x28))(*param_1);
    if (iVar6 == 0) {
      uVar15 = 0;
      goto LAB_14007af2b;
    }
    if (iVar6 == 1) {
      lVar8 = param_1[2];
      if (0x7ffffffffffffffe < *(ulonglong *)(lVar8 + 0x10)) {
        FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404f23a8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *(ulonglong *)(lVar8 + 0x10) = *(ulonglong *)(lVar8 + 0x10) + 1;
      lVar7 = *(longlong *)(lVar8 + 0x18);
      if (lVar7 == 0) {
LAB_14007af78:
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404f23c0);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      lVar10 = *(longlong *)(lVar8 + 0x20);
      do {
        uVar18 = (ulonglong)*(ushort *)(lVar7 + 0x3fe);
        lVar19 = (ulonglong)*(ushort *)(lVar7 + 0x3fe) << 2;
        uVar17 = 0xffffffffffffffff;
        do {
          if (lVar19 == 0) goto LAB_14007adf4;
          uVar1 = *(uint *)(lVar7 + 0x3d4 + uVar17 * 4);
          uVar11 = (uint)plVar12;
          uVar17 = uVar17 + 1;
          lVar19 = lVar19 + -4;
        } while ((char)((uVar1 < uVar11) - (uVar11 < uVar1)) == '\x01');
        uVar18 = uVar17;
        if (uVar1 < uVar11 == uVar11 < uVar1) {
          if (*(longlong *)(lVar7 + 0x30 + uVar17 * 0x58) == 0) {
            FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404f23d8);
          }
          else {
            lVar7 = *(longlong *)(lVar7 + 0x28 + uVar17 * 0x58);
            FUN_140004610(&local_198,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
            uVar2 = *(undefined4 *)(lVar7 + 0x58);
            local_a0 = *(longlong **)(lVar7 + 0x38);
            *local_a0 = *local_a0 + 1;
            if (*local_a0 != 0) {
              plVar12 = *(longlong **)(lVar7 + 0x40);
              LOCK();
              lVar10 = *plVar12;
              *plVar12 = *plVar12 + 1;
              UNLOCK();
              if (*plVar12 != 0 && SCARRY8(lVar10,1) == *plVar12 < 0) {
                plVar13 = *(longlong **)(lVar7 + 0x48);
                LOCK();
                lVar10 = *plVar13;
                *plVar13 = *plVar13 + 1;
                UNLOCK();
                if (*plVar13 != 0 && SCARRY8(lVar10,1) == *plVar13 < 0) {
                  if (*(longlong *)(lVar7 + 0x18) == -1) {
                    local_d8[3] = -1;
                  }
                  else {
                    local_168 = lVar8;
                    FUN_1403de402(&local_160,*(undefined8 *)(lVar7 + 0x20),
                                  *(undefined8 *)(lVar7 + 0x28));
                    local_148 = *(undefined1 *)(lVar7 + 0x30);
                    local_d8[3] = local_160;
                    lVar8 = local_168;
                  }
                  local_88 = *(longlong **)(lVar7 + 0x50);
                  LOCK();
                  lVar7 = *local_88;
                  *local_88 = *local_88 + 1;
                  UNLOCK();
                  if (*local_88 != 0 && SCARRY8(lVar7,1) == *local_88 < 0) {
                    local_d8[2] = local_188;
                    local_d8[0] = local_198;
                    local_d8[1] = uStack_190;
                    local_b8 = local_158;
                    uStack_b4 = uStack_154;
                    uStack_b0 = (undefined4)uStack_150;
                    uStack_ac = uStack_150._4_4_;
                    local_a8 = CONCAT71(uStack_147,local_148);
                    *(longlong *)(lVar8 + 0x10) = *(longlong *)(lVar8 + 0x10) + -1;
                    local_98 = plVar12;
                    local_90 = plVar13;
                    local_80 = uVar2;
                    (**(code **)(*(longlong *)local_a0[9] + 8))((longlong *)local_a0[9]);
                    FUN_14007af86(local_d8);
                    uVar15 = 1;
                    goto LAB_14007af2b;
                  }
                }
              }
            }
          }
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
LAB_14007adf4:
        bVar20 = lVar10 == 0;
        lVar10 = lVar10 + -1;
        if (bVar20) goto LAB_14007af78;
        lVar7 = *(longlong *)(lVar7 + 0x400 + uVar18 * 8);
      } while( true );
    }
  }
  uVar15 = 2;
LAB_14007af2b:
  FUN_1400011d8(*param_2,pcVar3,1,1);
  return uVar15;
}


