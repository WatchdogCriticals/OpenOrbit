// FUN_140427e77 @ 140427e77 size=1462

void FUN_140427e77(undefined1 *param_1,longlong param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  IErrorInfo *This;
  int iVar7;
  longlong lVar8;
  ushort *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  ushort *puVar13;
  ulonglong uVar14;
  ushort uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  byte *pbVar21;
  longlong lVar22;
  ulonglong uVar23;
  bool bVar24;
  ulonglong local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ushort *local_80;
  undefined8 local_78;
  undefined1 *local_70;
  ushort *local_68;
  ulonglong local_60;
  longlong local_58;
  longlong local_50;
  IErrorInfo *local_48;
  
  local_70 = param_1;
  if (param_3 != 0) {
    local_68 = (ushort *)(param_3 * 8);
    puVar13 = (ushort *)(param_3 * 0x18);
    lVar8 = FUN_140361f10(0,puVar13);
    if (lVar8 != 0) {
      uStack_90 = (undefined4)lVar8;
      uStack_8c = (undefined4)((ulonglong)lVar8 >> 0x20);
      uStack_88 = 0;
      uStack_84 = 0;
      local_78 = 0;
      uVar19 = 0;
      local_98 = param_3;
      local_58 = lVar8;
      local_50 = param_2;
LAB_140427ef4:
      pbVar3 = *(byte **)(local_50 + 8 + uVar19 * 0x18);
      lVar8 = *(longlong *)(local_50 + 0x10 + uVar19 * 0x18);
      pbVar1 = pbVar3 + lVar8;
      if (lVar8 == 0) {
        lVar8 = 1;
        uVar20 = 4;
        uVar15 = 0;
        uVar16 = 0;
        pbVar21 = (byte *)0x0;
LAB_140427ff3:
        local_60 = param_3;
        puVar9 = (ushort *)FUN_140361f10(0,(ushort *)(uVar20 * 2));
        if (puVar9 != (ushort *)0x0) {
          *puVar9 = uVar15;
          local_a8 = 1;
          lVar22 = lVar8;
          local_b8 = uVar20;
          uStack_b0 = puVar9;
          local_80 = puVar9;
          do {
            uVar14 = local_60;
            puVar13 = local_68;
            uVar23 = local_98;
            uVar20 = local_a8;
            uVar15 = (ushort)uVar16;
            if (pbVar21 == (byte *)0x0) {
LAB_140428065:
              if (lVar8 == 1) goto LAB_1404281b1;
              lVar22 = 1;
              pbVar21 = (byte *)0x0;
              lVar8 = 1;
              uVar15 = 0;
              lVar17 = 1;
              if (local_a8 == local_b8) goto LAB_140428165;
            }
            else {
              if (uVar15 == 0) {
                if (pbVar21 == pbVar1) goto LAB_140428065;
                bVar2 = *pbVar21;
                uVar16 = (uint)bVar2;
                if ((char)bVar2 < '\0') {
                  uVar11 = bVar2 & 0x1f;
                  pbVar3 = pbVar21 + 1;
                  if (bVar2 < 0xe0) {
                    pbVar21 = pbVar21 + 2;
                    uVar16 = uVar11 << 6 | *pbVar3 & 0x3f;
                  }
                  else {
                    uVar16 = pbVar21[2] & 0x3f | (*pbVar3 & 0x3f) << 6;
                    if (bVar2 < 0xf0) {
                      pbVar21 = pbVar21 + 3;
                      uVar16 = uVar16 | uVar11 << 0xc;
                    }
                    else {
                      pbVar3 = pbVar21 + 3;
                      pbVar21 = pbVar21 + 4;
                      uVar16 = *pbVar3 & 0x3f | uVar16 << 6 | (bVar2 & 7) << 0x12;
                    }
                    if (0xffff < uVar16) {
                      uVar15 = (short)(uVar16 >> 10) + 0x3fc0U | 0xd800;
                      uVar16 = uVar16 & 0x3ff | 0xdc00;
                      goto LAB_1404280fe;
                    }
                  }
                }
                else {
                  pbVar21 = pbVar21 + 1;
                }
                uVar15 = (ushort)uVar16;
                uVar16 = 0;
              }
              else {
                uVar16 = 0;
              }
LAB_1404280fe:
              if (local_a8 == local_b8) {
                auVar5._8_8_ = 0;
                auVar5._0_8_ = (longlong)pbVar1 - (longlong)pbVar21;
                lVar18 = (((ulonglong)
                           (0x5555555555555555 < SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),0)) +
                          ((ulonglong)((longlong)pbVar1 - (longlong)pbVar21) / 3 -
                          (ulonglong)((short)uVar16 == 0))) - lVar22) + 3;
                lVar17 = -1;
                if (lVar18 != 0) {
                  lVar17 = lVar18;
                }
LAB_140428165:
                FUN_14046c962(&local_b8,local_a8,lVar17,2,2);
                puVar9 = uStack_b0;
              }
              else {
              }
            }
            puVar9[uVar20] = uVar15;
            local_a8 = uVar20 + 1;
          } while( true );
        }
        local_78 = 2;
        local_80 = (ushort *)(uVar20 * 2);
      }
      else {
        bVar2 = *pbVar3;
        uVar16 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar11 = bVar2 & 0x1f;
          if (bVar2 < 0xe0) {
            pbVar21 = pbVar3 + 2;
            uVar16 = uVar11 << 6 | pbVar3[1] & 0x3f;
            goto LAB_140427f97;
          }
          uVar16 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar21 = pbVar3 + 3;
            uVar16 = uVar16 | uVar11 << 0xc;
          }
          else {
            pbVar21 = pbVar3 + 4;
            uVar16 = pbVar3[3] & 0x3f | uVar16 << 6 | (bVar2 & 7) << 0x12;
          }
          if (uVar16 < 0x10000) goto LAB_140427f97;
          uVar15 = (short)(uVar16 >> 10) + 0x3fc0U | 0xd800;
          uVar16 = uVar16 & 0x3ff | 0xdc00;
        }
        else {
          pbVar21 = pbVar3 + 1;
LAB_140427f97:
          uVar15 = (ushort)uVar16;
          uVar16 = 0;
        }
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (longlong)pbVar1 - (longlong)pbVar21;
        uVar20 = (((ulonglong)((longlong)pbVar1 - (longlong)pbVar21) / 3 + 1) -
                 (ulonglong)((short)uVar16 == 0)) +
                 (ulonglong)(0x5555555555555555 < SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
        if (uVar20 < 3) {
          uVar20 = 2;
        }
        uVar20 = uVar20 + 2;
        lVar8 = 0;
        if (uVar20 >> 0x3e == 0) goto LAB_140427ff3;
      }
      uVar12 = local_78;
      puVar13 = local_80;
      goto LAB_14042841c;
    }
    uVar12 = 8;
LAB_14042841c:
    FUN_14046a627(uVar12,puVar13);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar8 = 8;
  uVar19 = 0;
  local_98 = 0;
  goto LAB_140428220;
LAB_1404281b1:
  *(ulonglong *)(local_58 + uVar19 * 0x18) = local_b8;
  *(ushort **)(local_58 + 8 + uVar19 * 0x18) = puVar9;
  *(ulonglong *)(local_58 + 0x10 + uVar19 * 0x18) = local_a8;
  uVar19 = uVar19 + 1;
  param_3 = local_60;
  if (uVar19 == local_60) goto LAB_140428350;
  goto LAB_140427ef4;
LAB_140428350:
  lVar8 = CONCAT44(uStack_8c,uStack_90);
  uVar19 = local_60;
  if (local_60 != 0) {
    lVar22 = FUN_140361f10(0,local_68);
    if (lVar22 == 0) {
      uVar12 = 8;
      goto LAB_14042841c;
    }
    puVar10 = (undefined8 *)(lVar8 + 8);
    uVar19 = 0;
    do {
      *(undefined8 *)(lVar22 + uVar19 * 8) = *puVar10;
      uVar19 = uVar19 + 1;
      puVar10 = puVar10 + 3;
    } while (uVar14 != uVar19);
    local_98 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    if (uVar14 >> 0x20 != 0) {
      local_b8 = CONCAT71(local_b8._1_7_,2);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_b8,&DAT_140574e80,
                    &PTR_s____cargo_registry_src_index_crat_1405751f8);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar20 = uVar14 << 0x20;
    bVar24 = false;
    uVar19 = uVar14;
    goto LAB_140428245;
  }
LAB_140428220:
  bVar24 = uVar19 == 0;
  lVar22 = 8;
  uVar20 = 0;
  uVar14 = 0;
  uVar23 = local_98;
LAB_140428245:
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  local_98 = 0;
  iVar7 = InitVariantFromStringArray(lVar22,uVar20 >> 0x20,&local_98);
  local_a8 = CONCAT44(uStack_84,uStack_88);
  local_b8 = local_98;
  uStack_b0 = (ushort *)CONCAT44(uStack_8c,uStack_90);
  if (iVar7 < 0) {
    local_48 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_48);
    This = local_48;
    FUN_14041d8d0(&local_b8);
    *(int *)(local_70 + 4) = iVar7;
    *local_70 = 0;
    if (This != (IErrorInfo *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
  }
  else {
    *(undefined4 *)(local_70 + 0x1c) = uStack_84;
    *(ulonglong *)(local_70 + 0x14) = CONCAT44(uStack_88,uStack_8c);
    *(ulonglong *)(local_70 + 8) = local_98;
    *(undefined4 *)(local_70 + 0x10) = uStack_90;
    *local_70 = 0xff;
  }
  FUN_1400011d8(uVar14,lVar22,8,8);
  if (!bVar24) {
    puVar10 = (undefined8 *)(lVar8 + 8);
    do {
      FUN_1400011d8(puVar10[-1],*puVar10,2,2);
      puVar10 = puVar10 + 3;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  FUN_1400011d8(uVar23,lVar8,8,0x18);
  return;
}


