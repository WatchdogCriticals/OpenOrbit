// FUN_1400c1d2b @ 1400c1d2b size=1491

void FUN_1400c1d2b(undefined4 *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 *local_c8;
  undefined4 *local_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  undefined1 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined2 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  FUN_14004c7a7(&local_b8,param_2,param_3 + param_2);
  puVar13 = local_a8;
  uVar16 = local_b0;
  lVar18 = 0;
LAB_1400c1d62:
  lVar7 = lVar18;
  if (lVar7 != 0x240) goto code_r0x0001400c1d6b;
  local_f8 = 0;
  uStack_f0 = (undefined8 *)&DAT_00000008;
  local_e8 = 0;
LAB_1400c1f44:
  local_78 = (undefined1 *)(uVar16 + (longlong)puVar13);
  puVar12 = (undefined8 *)0x2f0000005c;
  local_68 = 0x2f0000005c;
  local_60 = 0x21;
  uVar19 = 0;
  local_a0 = 0;
  local_70 = 0;
  local_58 = 1;
  uStack_98 = puVar13;
  local_90 = uVar16;
  uVar9 = FUN_1400c2be5();
  if (uVar9 == 0) {
    puVar12 = puVar13;
    uVar9 = uVar16;
  }
  if ((longlong)puVar12 < 0) goto LAB_1400c1fa7;
  if (puVar12 == (undefined8 *)0x0) {
    local_d8 = (undefined8 *)0x0;
    uStack_d0 = (byte *)0x1;
    local_c8 = (undefined8 *)0x0;
  }
  else {
    pbVar10 = (byte *)FUN_140361f10(0,puVar12);
    if (pbVar10 == (byte *)0x0) {
      uVar19 = 1;
      goto LAB_1400c1fa7;
    }
    FUN_140469a10(pbVar10,uVar9,puVar12);
    uVar9 = local_e8;
    local_d8 = puVar12;
    uStack_d0 = pbVar10;
    local_c8 = puVar12;
    if (((undefined8 *)0x3 < puVar12) && (*(int *)(pbVar10 + -4 + (longlong)puVar12) == 0x6578652e))
    {
      if (local_e8 == local_f8) {
        FUN_14000125a(&local_f8);
      }
      puVar12 = uStack_f0;
      uStack_f0[uVar9 * 3 + 2] = local_c8;
      puVar13 = uStack_f0 + uVar9 * 3;
      *(undefined4 *)puVar13 = (undefined4)local_d8;
      *(undefined4 *)((longlong)puVar13 + 4) = local_d8._4_4_;
      *(undefined4 *)(puVar13 + 1) = (undefined4)uStack_d0;
      *(undefined4 *)((longlong)puVar13 + 0xc) = uStack_d0._4_4_;
      local_e8 = uVar9 + 1;
      if (1 < local_e8) {
        if (local_e8 < 0x15) {
          lVar18 = 0x18;
          do {
            FUN_1403e946f(puVar12,(undefined1 *)((longlong)puVar12 + lVar18));
            lVar7 = uVar9 * -0x18 + lVar18;
            lVar18 = lVar18 + 0x18;
          } while (lVar7 != 0);
        }
        else {
          FUN_1403e8286(uStack_f0);
        }
      }
      FUN_1400c2d04(&local_f8);
      *(ulonglong *)(param_1 + 4) = local_e8;
      *param_1 = (undefined4)local_f8;
      param_1[1] = local_f8._4_4_;
      param_1[2] = (undefined4)uStack_f0;
      param_1[3] = uStack_f0._4_4_;
      goto LAB_1400c21a7;
    }
    pbVar14 = pbVar10;
    do {
      bVar2 = *pbVar14;
      uVar17 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        pbVar1 = pbVar14 + 1;
        if (bVar2 < 0xe0) {
          pbVar14 = pbVar14 + 2;
          uVar17 = (uVar17 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar11 = pbVar14[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar14 = pbVar14 + 3;
            uVar17 = uVar11 | (uVar17 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar14 + 3;
            pbVar14 = pbVar14 + 4;
            uVar17 = *pbVar1 & 0x3f | uVar11 << 6 | (uVar17 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar14 = pbVar14 + 1;
      }
      bVar5 = uVar17 - 0x30 < 10;
      if (0x40 < uVar17) {
        bVar5 = uVar17 < 0x5b;
      }
      bVar4 = uVar17 < 0x7b;
      if (uVar17 < 0x61) {
        bVar4 = bVar5;
      }
      if ((!bVar4) &&
         ((0x32 < uVar17 - 0x2d ||
          ((0x4000000000003U >> ((ulonglong)(uVar17 - 0x2d) & 0x3f) & 1) == 0))))
      goto LAB_1400c2161;
    } while (pbVar14 != pbVar10 + (longlong)puVar12);
    local_50 = &local_d8;
    local_48 = &DAT_1400058a5;
    FUN_140004220(&local_a0,&DAT_140540860);
    uVar9 = local_e8;
    if (local_e8 == local_f8) {
      FUN_14000125a(&local_f8);
    }
    uStack_f0[uVar9 * 3 + 2] = local_90;
    puVar13 = uStack_f0 + uVar9 * 3;
    *(undefined4 *)puVar13 = (undefined4)local_a0;
    *(undefined4 *)((longlong)puVar13 + 4) = local_a0._4_4_;
    *(undefined4 *)(puVar13 + 1) = (undefined4)uStack_98;
    *(undefined4 *)((longlong)puVar13 + 0xc) = uStack_98._4_4_;
    local_e8 = uVar9 + 1;
  }
LAB_1400c2161:
  puVar13 = uStack_f0;
  if (1 < local_e8) {
    if (local_e8 < 0x15) {
      lVar18 = local_e8 * 0x18;
      lVar7 = 0x18;
      do {
        FUN_1403e946f(puVar13,(undefined1 *)((longlong)puVar13 + lVar7));
        lVar7 = lVar7 + 0x18;
      } while (lVar18 != lVar7);
    }
    else {
      FUN_1403e8286(uStack_f0);
    }
  }
  FUN_1400c2d04(&local_f8);
  *(ulonglong *)(param_1 + 4) = local_e8;
  *param_1 = (undefined4)local_f8;
  param_1[1] = local_f8._4_4_;
  param_1[2] = (undefined4)uStack_f0;
  param_1[3] = uStack_f0._4_4_;
  FUN_1400011d8(local_d8,uStack_d0,1,1);
LAB_1400c21a7:
  FUN_1400011d8(local_b8,uVar16,1,1);
  return;
code_r0x0001400c1d6b:
  lVar18 = lVar7 + 0x20;
  cVar6 = FUN_1400c2e05(*(undefined8 *)((longlong)&PTR_s_spotify_140540620 + lVar7),
                        *(undefined8 *)((longlong)&DAT_140540628 + lVar7),uVar16,puVar13);
  if (cVar6 != '\0') goto code_r0x0001400c1d8a;
  goto LAB_1400c1d62;
LAB_1400c22d9:
  uVar19 = 1;
  local_e0 = puVar12;
LAB_1400c22e4:
  puVar12 = local_e0;
  goto LAB_1400c1faa;
code_r0x0001400c1d8a:
  puVar12 = *(undefined8 **)((longlong)&DAT_140540638 + lVar7);
  if ((longlong)puVar12 < 0) {
    uVar19 = 0;
LAB_1400c1fa7:
  }
  else {
    local_c0 = param_1;
    if (puVar12 == (undefined8 *)0x0) {
      lVar7 = 1;
      puVar15 = (undefined8 *)0x0;
    }
    else {
      uVar19 = *(undefined8 *)((longlong)&PTR_s_spotify_exe_140540630 + lVar7);
      lVar7 = FUN_140361f10(0,puVar12);
      if (lVar7 == 0) {
        uVar19 = 1;
        goto LAB_1400c1fa7;
      }
      FUN_140469a10(lVar7,uVar19,puVar12);
      puVar15 = puVar12;
    }
    puVar8 = (undefined8 *)FUN_140361f10(0,0x60);
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = puVar15;
      puVar8[1] = lVar7;
      puVar8[2] = puVar12;
      local_a0 = 4;
      local_90 = 1;
      uStack_98 = puVar8;
      do {
        uVar9 = local_90;
        param_1 = local_c0;
        uVar19 = 0;
        do {
          lVar7 = lVar18;
          if (lVar7 == 0x240) {
            local_e8 = local_90;
            local_f8 = local_a0;
            uStack_f0 = uStack_98;
            puVar13 = local_a8;
            uVar16 = local_b0;
            goto LAB_1400c1f44;
          }
          lVar18 = lVar7 + 0x20;
          cVar6 = FUN_1400c2e05(*(undefined8 *)((longlong)&PTR_s_spotify_140540620 + lVar7),
                                *(undefined8 *)((longlong)&DAT_140540628 + lVar7),uVar16,puVar13);
        } while (cVar6 == '\0');
        puVar12 = *(undefined8 **)((longlong)&DAT_140540638 + lVar7);
        if ((longlong)puVar12 < 0) goto LAB_1400c22e4;
        if (puVar12 == (undefined8 *)0x0) {
          local_e0 = (undefined8 *)0x1;
          puVar15 = (undefined8 *)0x0;
        }
        else {
          uVar19 = *(undefined8 *)((longlong)&PTR_s_spotify_exe_140540630 + lVar7);
          local_e0 = (undefined8 *)FUN_140361f10(0,puVar12);
          if (local_e0 == (undefined8 *)0x0) goto LAB_1400c22d9;
          FUN_140469a10(local_e0,uVar19,puVar12);
          puVar15 = puVar12;
        }
        if (uVar9 == local_a0) {
          FUN_14046c962(&local_a0,uVar9,1,8,0x18);
          puVar8 = uStack_98;
        }
        puVar8[uVar9 * 3] = puVar15;
        puVar8[uVar9 * 3 + 1] = local_e0;
        puVar8[uVar9 * 3 + 2] = puVar12;
        local_90 = uVar9 + 1;
      } while( true );
    }
    uVar19 = 8;
    puVar12 = (undefined8 *)&DAT_00000060;
  }
LAB_1400c1faa:
  FUN_14046a627(uVar19,puVar12);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


