// FUN_140007db5 @ 140007db5 size=9644

/* WARNING: Type propagation algorithm not settling */

uint FUN_140007db5(longlong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  char cVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  byte bVar26;
  byte bVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  undefined8 *puVar31;
  ulonglong uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  ulonglong uVar37;
  uint uVar38;
  int iVar39;
  ulonglong uVar40;
  int iVar41;
  ulonglong uVar42;
  undefined **ppuVar43;
  uint uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  uint uVar48;
  bool bVar49;
  ulonglong in_stack_fffffffffffffc78;
  undefined4 uVar50;
  uint local_32c;
  uint *local_318;
  ulonglong local_310;
  uint local_300;
  undefined *local_2d8;
  undefined *local_2c0;
  uint local_2b8;
  undefined *local_298 [5];
  ulonglong local_270;
  ulonglong local_268;
  ulonglong *local_260;
  longlong *local_258;
  ulonglong *local_250;
  longlong *local_248;
  longlong local_240 [64];
  
  if (*(uint *)(param_1 + 0xa3) < 0x1c) {
    return 2;
  }
  if ((int)param_1[0xa2] == 0) {
    uVar20 = *(uint *)((longlong)param_1 + 0x514);
    if (param_3 <= uVar20) {
      return 2;
    }
    param_1[0xa1] = param_1[0xa1] | (ulonglong)*(byte *)(param_2 + (ulonglong)uVar20);
    *(undefined4 *)(param_1 + 0xa2) = 8;
    *(uint *)(param_1 + 0xa3) = *(uint *)(param_1 + 0xa3) - 1;
    *(uint *)((longlong)param_1 + 0x514) = uVar20 + 1;
  }
  if (*(char *)((longlong)param_1 + 0xdf2) != '\a') {
    uVar20 = FUN_14000a361(1,param_1,param_2,param_3);
    if (uVar20 != 1) {
      return uVar20;
    }
    if (*(char *)((longlong)param_1 + 0xdf2) != '\a') {
      return 1;
    }
    if (*(uint *)(param_1 + 0xa3) < 0x1c) {
      return 2;
    }
    cVar15 = FUN_1400077ac(param_1 + 0xa1,param_2,param_3);
    if (cVar15 == '\0') {
      return 2;
    }
  }
  uVar20 = *(uint *)(param_1 + 0x18c);
  if ((int)uVar20 < 2) {
    return 0xffffffe1;
  }
  uVar44 = uVar20 - 1;
  if ((uVar20 & uVar44) != 0) {
    return 0xffffffe1;
  }
  uVar6 = *(uint *)((longlong)param_1 + 0xc64);
  uVar32 = (ulonglong)uVar6;
  if (uVar6 != uVar44) {
    return 0xffffffe1;
  }
  uVar28 = *(uint *)((longlong)param_1 + 0xc54);
  uVar45 = (ulonglong)uVar28;
  if ((int)uVar28 < 0) {
    return 0xffffffe1;
  }
  if ((uVar20 <= uVar28) || (uVar40 = uVar32 + 0x236, (ulonglong)param_1[0x86] < uVar40)) {
    uVar20 = FUN_14000a361(0,param_1,param_2,param_3);
    return uVar20;
  }
  uVar24 = (ulonglong)*(uint *)((longlong)param_1 + 0x514);
  if (param_3 < uVar24) {
    return 0xffffffe1;
  }
  uVar18 = *(uint *)(param_1 + 0xa3);
  local_310 = (ulonglong)uVar18;
  if (param_3 - uVar24 < local_310) {
    return 0xffffffe1;
  }
  if ((ulonglong)*(ushort *)((longlong)param_1 + 0xcd4) < (ulonglong)param_1[0x8e]) {
    uVar46 = (ulonglong)
             *(uint *)(param_1[0x8d] + (ulonglong)*(ushort *)((longlong)param_1 + 0xcd4) * 4);
    if (param_1[0x90] - uVar46 < 0x438 || (ulonglong)param_1[0x90] < uVar46) goto LAB_140007f19;
    local_2d8 = (undefined *)(uVar46 * 4 + param_1[0x8f]);
  }
  else {
LAB_140007f19:
    local_2d8 = &DAT_1404b1210;
  }
  local_260 = (ulonglong *)(param_1 + 0x90);
  local_248 = param_1 + 0x8f;
  if ((ulonglong)*(byte *)((longlong)param_1 + 0xdf3) < (ulonglong)param_1[0x89]) {
    uVar46 = (ulonglong)
             *(uint *)(param_1[0x88] + (ulonglong)*(byte *)((longlong)param_1 + 0xdf3) * 4);
    if (0x277 < param_1[0x8b] - uVar46 && uVar46 <= (ulonglong)param_1[0x8b]) {
      local_2c0 = (undefined *)(uVar46 * 4 + param_1[0x8a]);
      goto LAB_140007fe2;
    }
  }
  local_2c0 = &DAT_1404b1210;
LAB_140007fe2:
  local_250 = (ulonglong *)(param_1 + 0x8b);
  local_258 = param_1 + 0x8a;
  lVar8 = param_1[0x85];
  uVar46 = param_1[0xa1];
  uVar17 = *(uint *)(param_1 + 0xa2);
  FUN_140469a10(local_240,&PTR_DAT_1404b0150,0x200);
  uVar37 = param_1[0xa9];
  if (param_1[0x98] - uVar37 < 4 || (ulonglong)param_1[0x98] < uVar37) {
    local_298[2] = &DAT_1404b0d98;
    local_298[3] = &DAT_1404b0d98;
    local_298[0] = &DAT_1404b0d98;
    local_298[1] = &DAT_1404b0d98;
  }
  else {
    lVar23 = param_1[0x97];
    bVar27 = *(byte *)(lVar23 + uVar37);
    bVar26 = *(byte *)(lVar23 + 1 + uVar37);
    lVar30 = param_1[0x92];
    uVar21 = param_1[0x93];
    lVar9 = param_1[0x94];
    uVar42 = param_1[0x95];
    if (bVar27 < uVar21) {
      uVar47 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar27 * 4);
      local_298[0] = (undefined *)(lVar9 + uVar47 * 4);
      if (uVar42 - uVar47 < 0x100) {
        local_298[0] = &DAT_1404b1210;
      }
      if (uVar42 < uVar47) {
        local_298[0] = &DAT_1404b1210;
      }
    }
    else {
      local_298[0] = &DAT_1404b1210;
    }
    bVar3 = *(byte *)(lVar23 + 2 + uVar37);
    local_298[1] = local_298[0];
    if (bVar26 != bVar27) {
      if (bVar26 < uVar21) {
        uVar47 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar26 * 4);
        local_298[1] = (undefined *)(lVar9 + uVar47 * 4);
        if (uVar42 - uVar47 < 0x100) {
          local_298[1] = &DAT_1404b1210;
        }
        if (uVar42 < uVar47) {
          local_298[1] = &DAT_1404b1210;
        }
      }
      else {
        local_298[1] = &DAT_1404b1210;
      }
    }
    bVar4 = *(byte *)(lVar23 + 3 + uVar37);
    local_298[2] = local_298[1];
    if ((bVar3 != bVar26) && (local_298[2] = local_298[0], bVar3 != bVar27)) {
      if (bVar3 < uVar21) {
        uVar37 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar3 * 4);
        local_298[2] = (undefined *)(lVar9 + uVar37 * 4);
        if (uVar42 - uVar37 < 0x100) {
          local_298[2] = &DAT_1404b1210;
        }
        if (uVar42 < uVar37) {
          local_298[2] = &DAT_1404b1210;
        }
      }
      else {
        local_298[2] = &DAT_1404b1210;
      }
    }
    local_298[3] = local_298[2];
    if (((bVar4 != bVar3) && (local_298[3] = local_298[1], bVar4 != bVar26)) &&
       (local_298[3] = local_298[0], bVar4 != bVar27)) {
      if (bVar4 < uVar21) {
        uVar37 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar4 * 4);
        local_298[3] = (undefined *)(lVar9 + uVar37 * 4);
        if (uVar42 - uVar37 < 0x100) {
          local_298[3] = &DAT_1404b1210;
        }
        if (uVar42 < uVar37) {
          local_298[3] = &DAT_1404b1210;
        }
      }
      else {
        local_298[3] = &DAT_1404b1210;
      }
    }
  }
  bVar49 = *(int *)((longlong)param_1 + 0xc7c) == 0;
  if (bVar49) {
    in_stack_fffffffffffffc78 = param_1[0xa8];
    local_268 = in_stack_fffffffffffffc78;
    FUN_14000c7a5(local_240,param_1 + 0x88,param_1[0x9d],param_1[0x9e],in_stack_fffffffffffffc78);
  }
  local_32c = 2;
  if (uVar18 < 0x1c) {
LAB_14000a0cd:
    uVar16 = 7;
LAB_14000a0cf:
    param_1[0xa1] = uVar46;
    *(uint *)(param_1 + 0xa2) = uVar17;
    *(int *)((longlong)param_1 + 0x514) =
         *(int *)((longlong)param_1 + 0x514) + ((int)param_1[0xa3] - (int)local_310);
    *(int *)(param_1 + 0xa3) = (int)local_310;
    *(undefined1 *)((longlong)param_1 + 0xdf2) = uVar16;
    *(uint *)((longlong)param_1 + 0xc54) = uVar28;
    return local_32c;
  }
  local_318 = (uint *)(param_2 + uVar24);
  uVar24 = uVar46;
  uVar37 = local_310;
  uVar18 = uVar17;
LAB_1400082c8:
  uVar28 = (uint)uVar45;
  uVar38 = *(uint *)((longlong)param_1 + 0x40c);
  uVar42 = param_1[0x7b];
  uVar21 = param_1[0x7d];
  iVar36 = *(int *)((longlong)param_1 + 0x41c);
  uVar46 = uVar24;
  local_310 = uVar37;
  uVar34 = *(uint *)((longlong)param_1 + 0x3fc);
  uVar17 = uVar18;
  uVar48 = *(uint *)(param_1 + 0x7f);
  while( true ) {
    uVar19 = uVar34;
    uVar47 = uVar42 - 0x278;
    if (iVar36 != 0) break;
    if (uVar38 < 2) {
      local_32c = 0xffffffef;
      uVar16 = 7;
      uVar46 = uVar24;
      local_310 = uVar37;
      uVar17 = uVar18;
      goto LAB_14000a0cf;
    }
    if (uVar42 < 0x278) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af8b0;
      uVar24 = 0x278;
      uVar40 = uVar42;
      goto LAB_14000a2ca;
    }
    local_270 = uVar47;
    uVar33 = 0;
    if (uVar17 < 0x11) {
      uVar46 = uVar46 | *(longlong *)local_318 << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
      uVar33 = 6;
    }
    uVar29 = uVar46 & 0xff;
    if (uVar42 - 0x278 <= uVar29) {
LAB_14000a334:
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
      goto LAB_14000a192;
    }
    uVar34 = *(uint *)(param_1[0x7a] + 0x9e0 + uVar29 * 4);
    bVar27 = (byte)(uVar34 >> 0x10);
    if (8 < bVar27) {
      uVar29 = (ulonglong)
               ((~(uint)(-1L << (bVar27 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
               (uVar34 & 0xffff) + ((uint)uVar46 & 0xff));
      if (uVar42 - 0x278 <= uVar29) goto LAB_14000a334;
      uVar17 = uVar17 - 8;
      uVar46 = uVar46 >> 8;
      uVar34 = *(uint *)(param_1[0x7a] + 0x9e0 + uVar29 * 4);
    }
    uVar46 = uVar46 >> ((byte)(uVar34 >> 0x10) & 0x3f);
    if (uVar21 < 0x18c) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af8c8;
      uVar24 = 0x18c;
      uVar42 = uVar21;
      uVar40 = uVar21;
      goto LAB_14000a2ca;
    }
    uVar17 = uVar17 - (uVar34 >> 0x10 & 0xff);
    if (uVar17 < 0x11) {
      uVar46 = uVar46 | *(longlong *)((longlong)local_318 + (ulonglong)uVar33) <<
                        ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
      uVar33 = uVar33 + 6;
    }
    uVar29 = uVar46 & 0xff;
    if (uVar21 - 0x18c <= uVar29) {
LAB_14000a34b:
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
      uVar47 = uVar21 - 0x18c;
      goto LAB_14000a192;
    }
    local_2b8 = *(uint *)(param_1[0x7c] + 0x630 + uVar29 * 4);
    bVar27 = (byte)(local_2b8 >> 0x10);
    if (8 < bVar27) {
      uVar29 = (ulonglong)
               ((~(uint)(-1L << (bVar27 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
               (local_2b8 & 0xffff) + ((uint)uVar46 & 0xff));
      if (uVar21 - 0x18c <= uVar29) goto LAB_14000a34b;
      uVar17 = uVar17 - 8;
      uVar46 = uVar46 >> 8;
      local_2b8 = *(uint *)(param_1[0x7c] + 0x630 + uVar29 * 4);
    }
    uVar47 = uVar46 >> ((byte)(local_2b8 >> 0x10) & 0x3f);
    uVar17 = uVar17 - (local_2b8 >> 0x10 & 0xff);
    if (uVar17 < 0x21) {
      uVar47 = uVar47 | (ulonglong)*(uint *)((longlong)local_318 + (ulonglong)uVar33) <<
                        ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x20;
      uVar33 = uVar33 + 4;
    }
    bVar27 = (&DAT_1404af9da)[(ulonglong)(local_2b8 & 0x1f) * 4];
    uVar46 = uVar47 >> (bVar27 & 0x3f);
    iVar36 = (~(uint)(-1L << (bVar27 & 0x3f)) & (uint)uVar47) +
             (uint)*(ushort *)(&DAT_1404af9d8 + (ulonglong)(local_2b8 & 0x1f) * 4);
    *(int *)((longlong)param_1 + 0x41c) = iVar36;
    if ((short)uVar34 != 0) {
      if ((uVar34 & 0xffff) == 1) {
        uVar48 = uVar19 + 1;
      }
      else {
        uVar48 = (uVar34 & 0xffff) - 2;
      }
    }
    uVar34 = uVar38;
    if (uVar48 < uVar38) {
      uVar34 = 0;
    }
    uVar34 = uVar48 - uVar34;
    *(uint *)(param_1 + 0x7f) = uVar19;
    *(uint *)((longlong)param_1 + 0x3fc) = uVar34;
    *(short *)((longlong)param_1 + 0xcd4) = (short)uVar34;
    local_2d8 = &DAT_1404b1210;
    if ((ulonglong)(uVar34 & 0xffff) < (ulonglong)param_1[0x8e]) {
      uVar47 = (ulonglong)*(uint *)(param_1[0x8d] + (ulonglong)(uVar34 & 0xffff) * 4);
      local_2d8 = &DAT_1404b1210;
      if (0x437 < *local_260 - uVar47 && uVar47 <= *local_260) {
        local_2d8 = (undefined *)(uVar47 * 4 + *local_248);
      }
    }
    local_2b8 = (uint)bVar27;
    uVar17 = uVar17 - local_2b8;
    local_310 = local_310 - uVar33;
    local_318 = (uint *)((longlong)local_318 + (ulonglong)uVar33);
    uVar48 = uVar19;
    if (local_310 < 0x1c) goto LAB_14000a0cd;
  }
  *(int *)((longlong)param_1 + 0x41c) = iVar36 + -1;
  if (uVar17 < 0x11) {
    lVar23 = *(longlong *)local_318;
    local_318 = (uint *)((longlong)local_318 + 6);
    local_310 = local_310 - 6;
    uVar46 = uVar46 | lVar23 << ((byte)uVar17 & 0x3f);
    uVar17 = uVar17 + 0x30;
  }
  uVar18 = *(uint *)(local_2d8 + (uVar46 & 0xff) * 4);
  bVar27 = (byte)(uVar18 >> 0x10);
  if (bVar27 < 9) {
    uVar28 = uVar18 >> 0x10 & 0xf;
  }
  else {
    uVar28 = ((~(uint)(-1L << (bVar27 & 0x3f)) & (uint)uVar46) >> 8) +
             (uVar18 & 0xffff) + ((uint)uVar46 & 0xff);
    uVar24 = (ulonglong)uVar28;
    if (0x436 < uVar28) {
      uVar24 = 0x437;
    }
    uVar18 = *(uint *)(local_2d8 + uVar24 * 4);
    uVar28 = uVar18 >> 0x10 & 7 | 8;
  }
  uVar17 = uVar17 - uVar28;
  uVar46 = uVar46 >> (sbyte)uVar28;
  uVar24 = (ulonglong)(uVar18 & 0x3ff);
  uVar38 = (uint)*(ushort *)(&DAT_1404ad67e + uVar24 * 8);
  bVar27 = (&DAT_1404ad682)[uVar24 * 8];
  if (bVar27 != 0) {
    if (uVar17 < 0x21) {
      uVar28 = *local_318;
      local_318 = local_318 + 1;
      local_310 = local_310 - 4;
      uVar46 = uVar46 | (ulonglong)uVar28 << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x20;
    }
    uVar28 = (uint)uVar46;
    uVar46 = uVar46 >> (bVar27 & 0x3f);
    uVar17 = uVar17 - bVar27;
    uVar38 = (~(uint)(-1L << (bVar27 & 0x3f)) & uVar28) + uVar38;
  }
  if (uVar17 < 0x21) {
    uVar28 = *local_318;
    local_318 = local_318 + 1;
    local_310 = local_310 - 4;
    uVar46 = uVar46 | (ulonglong)uVar28 << ((byte)uVar17 & 0x3f);
    uVar17 = uVar17 + 0x20;
  }
  bVar27 = (&DAT_1404ad685)[uVar24 * 8];
  uVar34 = (uint)bVar27;
  bVar26 = (&DAT_1404ad683)[uVar24 * 8];
  uVar48 = (~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar46) +
           (uint)*(ushort *)(&DAT_1404ad680 + uVar24 * 8);
  uVar37 = (ulonglong)uVar48;
  uVar17 = uVar17 - bVar26;
  uVar46 = uVar46 >> (bVar26 & 0x3f);
  if (uVar38 == 0) goto LAB_140008f90;
  *(int *)((longlong)param_1 + 0xc84) = *(int *)((longlong)param_1 + 0xc84) - uVar38;
  uVar19 = *(uint *)(param_1 + 0x83);
  uVar21 = uVar45;
  while( true ) {
    uVar42 = uVar32 + 0x236;
    uVar45 = uVar21 & 0xffffffff;
    uVar28 = (uint)uVar21;
    if (((0 < (int)uVar38) && (uVar38 <= uVar19)) &&
       (((int)uVar28 < (int)(uVar20 - uVar38) && (uVar38 * 2 + 0x22 <= (uint)local_310)))) {
      uVar21 = (ulonglong)(int)uVar28;
      if (*(int *)((longlong)param_1 + 0xc7c) == 0) {
        if (uVar21 - 2 <= uVar42) {
          lVar23 = param_1[0x87];
          uVar45 = (ulonglong)*(byte *)(lVar8 + -2 + uVar21);
          uVar42 = 0;
          uVar19 = (uint)*(byte *)(lVar8 + -1 + uVar21);
          goto LAB_140008e47;
        }
      }
      else if (uVar21 <= uVar42) {
        uVar45 = 0;
        goto LAB_140008d6e;
      }
    }
    uVar29 = (ulonglong)(uVar28 - 1 & uVar6);
    if (uVar42 <= uVar29) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af728;
      goto LAB_14000a18f;
    }
    uVar21 = (ulonglong)(uVar28 - 2 & uVar6);
    if (uVar42 <= uVar21) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af740;
      goto LAB_14000a18c;
    }
    uVar21 = (ulonglong)*(byte *)(lVar8 + uVar21);
    uVar42 = (ulonglong)*(byte *)(lVar8 + uVar29);
    uVar33 = uVar38;
    while( true ) {
      uVar35 = (uint)uVar45;
      if (local_310 < 0x1c) {
        cVar15 = (&DAT_1404ad684)[uVar24 * 8];
        uVar44 = 2;
        goto LAB_140009f7f;
      }
      if (uVar19 == 0) break;
      puVar22 = local_2c0;
      if (*(int *)((longlong)param_1 + 0xc7c) == 0) {
        puVar22 = (undefined *)
                  local_240[(*(byte *)(param_1[0x87] + (uVar42 & 0xff)) |
                            *(byte *)(param_1[0x87] + 0x100 + (uVar21 & 0xff))) & 0x3f];
      }
      if (uVar17 < 0x11) {
        lVar23 = *(longlong *)local_318;
        local_318 = (uint *)((longlong)local_318 + 6);
        local_310 = local_310 - 6;
        uVar46 = uVar46 | lVar23 << ((byte)uVar17 & 0x3f);
        uVar17 = uVar17 + 0x30;
      }
      uVar7 = *(uint *)(puVar22 + (uVar46 & 0xff) * 4);
      bVar26 = (byte)(uVar7 >> 0x10);
      if (bVar26 < 9) {
        uVar19 = uVar7 >> 0x10 & 0xf;
      }
      else {
        uVar19 = ((~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar46) >> 8) +
                 (uVar7 & 0xffff) + ((uint)uVar46 & 0xff);
        uVar45 = (ulonglong)uVar19;
        if (0x276 < uVar19) {
          uVar45 = 0x277;
        }
        uVar7 = *(uint *)(puVar22 + uVar45 * 4);
        uVar19 = uVar7 >> 0x10 & 7 | 8;
      }
      uVar46 = uVar46 >> (sbyte)uVar19;
      uVar21 = (ulonglong)(uVar35 & uVar6);
      if (uVar32 + 0x236 <= uVar21) {
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af758;
        goto LAB_14000a18c;
      }
      uVar17 = uVar17 - uVar19;
      *(char *)(lVar8 + uVar21) = (char)uVar7;
      uVar19 = (int)param_1[0x83] - 1;
      *(uint *)(param_1 + 0x83) = uVar19;
      if (uVar44 == uVar35) {
        uVar18 = (uint)(char)(&DAT_1404ad684)[uVar24 * 8];
        uVar33 = (uVar28 - uVar20) + uVar38;
        uVar44 = 1;
        uVar16 = 0xd;
        goto LAB_140009fa7;
      }
      uVar45 = (ulonglong)(uVar35 + 1);
      uVar33 = uVar33 - 1;
      uVar21 = uVar42;
      uVar42 = (ulonglong)uVar7;
      if (uVar33 == 0) goto LAB_140008f60;
    }
    uVar28 = *(uint *)(param_1 + 0x81);
    if (uVar28 < 2) break;
    uVar21 = 0;
    if (uVar17 < 0x11) {
      uVar46 = uVar46 | *(longlong *)local_318 << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
      uVar21 = 6;
    }
    uVar47 = param_1[0x7b];
    uVar29 = uVar46 & 0xff;
    if (uVar47 <= uVar29) goto LAB_14000a2e9;
    uVar38 = *(uint *)(param_1[0x7a] + uVar29 * 4);
    bVar26 = (byte)(uVar38 >> 0x10);
    if (8 < bVar26) {
      uVar42 = (ulonglong)
               ((~(uint)(-1L << (bVar26 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
               (uVar38 & 0xffff) + ((uint)uVar46 & 0xff));
      if (uVar47 <= uVar42) goto LAB_14000a358;
      uVar17 = uVar17 - 8;
      uVar46 = uVar46 >> 8;
      uVar38 = *(uint *)(param_1[0x7a] + uVar42 * 4);
    }
    uVar46 = uVar46 >> ((byte)(uVar38 >> 0x10) & 0x3f);
    uVar17 = uVar17 - (uVar38 >> 0x10 & 0xff);
    if (uVar17 < 0x11) {
      uVar46 = uVar46 | *(longlong *)((longlong)local_318 + uVar21) << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
      uVar21 = (ulonglong)((int)uVar21 + 6);
    }
    uVar47 = param_1[0x7d];
    uVar29 = uVar46 & 0xff;
    if (uVar47 <= uVar29) goto LAB_14000a2e9;
    uVar19 = *(uint *)(param_1[0x7c] + uVar29 * 4);
    bVar26 = (byte)(uVar19 >> 0x10);
    uVar35 = (uint)uVar21;
    if (8 < bVar26) {
      uVar42 = (ulonglong)
               ((~(uint)(-1L << (bVar26 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
               (uVar19 & 0xffff) + ((uint)uVar46 & 0xff));
      if (uVar47 <= uVar42) goto LAB_14000a358;
      uVar17 = uVar17 - 8;
      uVar46 = uVar46 >> 8;
      uVar19 = *(uint *)(param_1[0x7c] + uVar42 * 4);
    }
    uVar42 = uVar46 >> ((byte)(uVar19 >> 0x10) & 0x3f);
    uVar17 = uVar17 - (uVar19 >> 0x10 & 0xff);
    if (uVar17 < 0x21) {
      uVar42 = uVar42 | (ulonglong)*(uint *)((longlong)local_318 + uVar21) << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x20;
      uVar35 = uVar35 + 4;
    }
    bVar26 = (&DAT_1404af9da)[(ulonglong)(uVar19 & 0x1f) * 4];
    uVar46 = uVar42 >> (bVar26 & 0x3f);
    uVar19 = (~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar42) +
             (uint)*(ushort *)(&DAT_1404af9d8 + (ulonglong)(uVar19 & 0x1f) * 4);
    *(uint *)(param_1 + 0x83) = uVar19;
    if ((short)uVar38 == 0) {
      uVar38 = *(uint *)(param_1 + 0x7e);
    }
    else if ((uVar38 & 0xffff) == 1) {
      uVar38 = *(int *)((longlong)param_1 + 0x3f4) + 1;
    }
    else {
      uVar38 = (uVar38 & 0xffff) - 2;
    }
    uVar42 = (ulonglong)uVar28;
    if (uVar38 < uVar28) {
      uVar42 = 0;
    }
    uVar42 = uVar38 - uVar42;
    *(int *)(param_1 + 0x7e) = *(int *)((longlong)param_1 + 0x3f4);
    *(uint *)((longlong)param_1 + 0x3f4) = (uint)uVar42;
    uVar47 = param_1[0x9e];
    uVar29 = uVar42 * 0x40;
    param_1[0xa8] = uVar29;
    uVar28 = (uint)((*(uint *)((longlong)param_1 + (ulonglong)((uint)(uVar42 >> 3) & 0x1c) + 0xc28)
                     >> ((uint)uVar42 & 0x1f) & 1) != 0);
    *(uint *)((longlong)param_1 + 0xc7c) = uVar28;
    if (uVar47 <= uVar29) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b1198;
      goto LAB_14000a192;
    }
    bVar3 = *(byte *)(param_1[0x9d] + uVar29);
    *(byte *)((longlong)param_1 + 0xdf3) = bVar3;
    if ((ulonglong)param_1[0xa0] <= uVar42) {
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b11b0;
      uVar47 = param_1[0xa0];
      goto LAB_14000a310;
    }
    param_1[0x87] = (longlong)(&DAT_1405670b0 + ((*(byte *)(param_1[0x9f] + uVar42) & 3) << 9));
    local_2c0 = &DAT_1404b1210;
    if ((ulonglong)bVar3 < (ulonglong)param_1[0x89]) {
      uVar21 = (ulonglong)*(uint *)(param_1[0x88] + (ulonglong)bVar3 * 4);
      local_2c0 = &DAT_1404b1210;
      if (0x277 < *local_250 - uVar21 && uVar21 <= *local_250) {
        local_2c0 = (undefined *)(uVar21 * 4 + *local_258);
      }
    }
    local_300 = (uint)bVar26;
    uVar17 = uVar17 - local_300;
    local_310 = local_310 - uVar35;
    local_318 = (uint *)((longlong)local_318 + (ulonglong)uVar35);
    uVar21 = uVar45;
    uVar38 = uVar33;
    if ((uVar28 == 0) && (bVar10 = (bool)(bVar49 & local_268 == uVar29), bVar49 = true, !bVar10)) {
      in_stack_fffffffffffffc78 = uVar29;
      FUN_14000c7a5(local_240,param_1 + 0x88,param_1[0x9d],uVar47,uVar29);
      bVar49 = true;
      local_268 = uVar29;
    }
  }
  cVar15 = (&DAT_1404ad684)[uVar24 * 8];
  uVar44 = 0xffffffef;
LAB_140009f7f:
  uVar18 = (uint)cVar15;
  uVar16 = 8;
  uVar20 = uVar35;
  goto LAB_140009f81;
  while( true ) {
    uVar33 = *(uint *)(local_240[(*(byte *)(lVar23 + (ulonglong)(uVar19 & 0xff)) |
                                 *(byte *)(lVar23 + 0x100 + (uVar45 & 0xff))) & 0x3f] +
                      (uVar46 & 0xff) * 4);
    bVar26 = (byte)(uVar33 >> 0x10);
    if (bVar26 < 9) {
      uVar35 = uVar33 >> 0x10 & 0xf;
    }
    else {
      local_300 = (uint)uVar46 & 0xff;
      uVar33 = ((~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar46) >> 8) +
               (uVar33 & 0xffff) + local_300;
      uVar47 = (ulonglong)uVar33;
      if (0x276 < uVar33) {
        uVar47 = 0x277;
      }
      uVar33 = *(uint *)(local_240[(*(byte *)(lVar23 + (ulonglong)(uVar19 & 0xff)) |
                                   *(byte *)(lVar23 + 0x100 + (uVar45 & 0xff))) & 0x3f] + uVar47 * 4
                        );
      uVar35 = uVar33 >> 0x10 & 7 | 8;
    }
    uVar17 = uVar17 - uVar35;
    uVar46 = uVar46 >> (sbyte)uVar35;
    *(char *)(lVar8 + uVar21 + uVar42) = (char)uVar33;
    uVar42 = uVar42 + 1;
    uVar45 = (ulonglong)uVar19;
    uVar19 = uVar33;
    if (uVar38 == uVar42) break;
LAB_140008e47:
    if (uVar17 < 0x11) {
      if (local_310 < 8) {
        local_32c = 0xffffffe1;
        goto LAB_14000a0cd;
      }
      lVar30 = *(longlong *)local_318;
      local_318 = (uint *)((longlong)local_318 + 6);
      local_310 = local_310 - 6;
      uVar46 = uVar46 | lVar30 << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
    }
  }
  goto LAB_140008f4d;
  while( true ) {
    uVar19 = *(uint *)(local_2c0 + (uVar46 & 0xff) * 4);
    bVar26 = (byte)(uVar19 >> 0x10);
    if (bVar26 < 9) {
      uVar33 = uVar19 >> 0x10 & 0xf;
    }
    else {
      uVar19 = ((~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar46) >> 8) +
               (uVar19 & 0xffff) + ((uint)uVar46 & 0xff);
      uVar42 = (ulonglong)uVar19;
      if (0x276 < uVar19) {
        uVar42 = 0x277;
      }
      uVar19 = *(uint *)(local_2c0 + uVar42 * 4);
      uVar33 = uVar19 >> 0x10 & 7 | 8;
    }
    uVar46 = uVar46 >> (sbyte)uVar33;
    uVar17 = uVar17 - uVar33;
    *(char *)(uVar21 + lVar8 + uVar45) = (char)uVar19;
    uVar45 = uVar45 + 1;
    if (uVar38 == uVar45) break;
LAB_140008d6e:
    if (uVar17 < 0x11) {
      if (local_310 < 8) {
        local_32c = 0xffffffe1;
        goto LAB_14000a0cd;
      }
      lVar23 = *(longlong *)local_318;
      local_318 = (uint *)((longlong)local_318 + 6);
      local_310 = local_310 - 6;
      uVar46 = uVar46 | lVar23 << ((byte)uVar17 & 0x3f);
      uVar17 = uVar17 + 0x30;
    }
  }
LAB_140008f4d:
  *(uint *)(param_1 + 0x83) = (int)param_1[0x83] - uVar38;
  uVar45 = (ulonglong)(uVar28 + uVar38);
LAB_140008f60:
  uVar28 = (uint)uVar45;
  if (*(int *)((longlong)param_1 + 0xc84) < 1) goto LAB_14000a110;
LAB_140008f90:
  uVar28 = (uint)uVar45;
  if (0xfffffdbf < (uVar18 & 0x3ff) - 0x2c0) {
    if ((int)param_1[0x84] != 0) {
LAB_140008fd7:
      if ((uVar17 < 0x11) && (7 < local_310)) {
        lVar23 = *(longlong *)local_318;
        local_318 = (uint *)((longlong)local_318 + 6);
        local_310 = local_310 - 6;
        uVar46 = uVar46 | lVar23 << ((byte)uVar17 & 0x3f);
        uVar17 = uVar17 + 0x30;
      }
      uVar24 = uVar46 & 0xff;
      uVar38 = (uint)uVar24;
      uVar18 = *(uint *)(local_298[bVar27 & 3] + uVar24 * 4);
      if ((byte)(uVar18 >> 0x10) < 9) {
        uVar24 = (ulonglong)uVar18 & 0xffff;
        uVar38 = uVar18 >> 0x10 & 0xf;
      }
      else {
        in_stack_fffffffffffffc78 = param_1[0x97];
        uVar24 = FUN_14046ac71(uVar46 & 0xffffffff,uVar24,(ulonglong)uVar18,param_1 + 0x92,
                               in_stack_fffffffffffffc78,param_1[0x98],param_1[0xa9],(uint)bVar27);
      }
      uVar17 = uVar17 - uVar38;
      uVar46 = uVar46 >> ((byte)uVar38 & 0x3f);
      if (uVar24 < 0x10) {
        if (uVar24 == 0) {
          uVar18 = *(int *)((longlong)param_1 + 0xc74) - 1;
          *(uint *)((longlong)param_1 + 0xc74) = uVar18;
          uVar18 = *(uint *)((longlong)param_1 + (ulonglong)(uVar18 & 3) * 4 + 0x530);
          uVar34 = 1;
        }
        else {
          bVar27 = (char)uVar24 * '\x02';
          iVar36 = *(int *)((longlong)param_1 +
                           (ulonglong)
                           ((-0x555000e5 >> (bVar27 & 0x1f)) + *(int *)((longlong)param_1 + 0xc74) &
                           3) * 4 + 0x530);
          uVar18 = 0xfa5fa500U >> (bVar27 & 0x1f) & 3;
          if ((uVar24 & 1) == 0) {
            uVar18 = iVar36 - uVar18;
            if ((int)uVar18 < 1) {
              uVar18 = 0x7fffffff;
            }
          }
          else {
            uVar18 = iVar36 + uVar18;
          }
          uVar34 = 0;
        }
      }
      else {
        uVar18 = *(uint *)((longlong)param_1 + 0xc8c);
        uVar38 = (uint)uVar24;
        if ((int)param_1[0x191] == 0) {
          if (uVar38 < uVar18) {
            uVar18 = uVar38 - 0xf;
          }
          else {
            iVar36 = (uVar38 - uVar18 >> 1) + 1;
            if ((uVar17 < 0x21) && (3 < local_310)) {
              uVar34 = *local_318;
              local_318 = local_318 + 1;
              local_310 = local_310 - 4;
              uVar46 = uVar46 | (ulonglong)uVar34 << ((byte)uVar17 & 0x3f);
              uVar17 = uVar17 + 0x20;
            }
            bVar27 = (byte)iVar36;
            uVar34 = (uint)uVar46;
            uVar46 = uVar46 >> (bVar27 & 0x3f);
            uVar17 = uVar17 - iVar36;
            uVar18 = ((~(uint)(-1L << (bVar27 & 0x3f)) & uVar34) +
                     uVar18 + ((uVar38 - uVar18 & 1 | 2) << (bVar27 & 0x1f))) - 0x13;
          }
        }
        else {
          uVar19 = uVar38 - uVar18;
          uVar34 = 0;
          if (-1 < (int)uVar19) {
            uVar34 = uVar19;
          }
          bVar27 = (byte)param_1[0x191] & 3;
          uVar33 = uVar34 >> bVar27;
          iVar36 = (uVar33 >> 1) + 1;
          if ((int)uVar19 < 0) {
            iVar36 = 0;
          }
          if ((uVar17 < 0x21) && (3 < local_310)) {
            uVar35 = *local_318;
            local_318 = local_318 + 1;
            local_310 = local_310 - 4;
            uVar46 = uVar46 | (ulonglong)uVar35 << ((byte)uVar17 & 0x3f);
            uVar17 = uVar17 + 0x20;
          }
          bVar26 = (byte)iVar36;
          iVar39 = ((uVar33 & 1 | 2) << (bVar26 & 0x1f)) + -4;
          iVar41 = uVar18 - 0xf;
          if ((int)uVar19 < 0) {
            iVar39 = 0;
            iVar41 = -0xf;
          }
          uVar18 = (iVar39 + (~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar46) << bVar27) +
                   (uVar34 & *(uint *)(param_1 + 0x192));
          if ((int)uVar19 < 0) {
            uVar18 = uVar38;
          }
          uVar17 = uVar17 - iVar36;
          uVar46 = uVar46 >> (bVar26 & 0x3f);
          uVar18 = uVar18 + iVar41;
        }
        uVar34 = 0;
      }
      *(int *)(param_1 + 0x84) = (int)param_1[0x84] + -1;
      goto LAB_14000929d;
    }
    if (0x1b < local_310) {
      uVar18 = *(uint *)(param_1 + 0x82);
      if (uVar18 < 2) {
        cVar15 = (&DAT_1404ad684)[uVar24 * 8];
        uVar44 = 0xffffffef;
        goto LAB_14000a1c1;
      }
      uVar42 = param_1[0x7b];
      if (0x4ef < uVar42) {
        uVar24 = 0;
        if (uVar17 < 0x11) {
          uVar46 = uVar46 | *(longlong *)local_318 << ((byte)uVar17 & 0x3f);
          uVar17 = uVar17 + 0x30;
          uVar24 = 6;
        }
        uVar47 = uVar42 - 0x4f0;
        uVar29 = uVar46 & 0xff;
        if (uVar29 < uVar47) {
          uVar38 = *(uint *)(param_1[0x7a] + 0x13c0 + uVar29 * 4);
          bVar26 = (byte)(uVar38 >> 0x10);
          if (8 < bVar26) {
            uVar42 = (ulonglong)
                     ((~(uint)(-1L << (bVar26 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
                     (uVar38 & 0xffff) + ((uint)uVar46 & 0xff));
            if (uVar42 < uVar47) {
              uVar17 = uVar17 - 8;
              uVar46 = uVar46 >> 8;
              uVar38 = *(uint *)(param_1[0x7a] + 0x13c0 + uVar42 * 4);
              goto LAB_14000977c;
            }
LAB_14000a358:
            ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
LAB_14000a310:
            uVar29 = uVar42;
            goto LAB_14000a192;
          }
LAB_14000977c:
          uVar46 = uVar46 >> ((byte)(uVar38 >> 0x10) & 0x3f);
          uVar42 = param_1[0x7d];
          if (uVar42 < 0x318) {
            ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af8c8;
            uVar45 = 0x318;
            goto LAB_14000a2c7;
          }
          uVar17 = uVar17 - (uVar38 >> 0x10 & 0xff);
          if (uVar17 < 0x11) {
            uVar46 = uVar46 | *(longlong *)((longlong)local_318 + uVar24) << ((byte)uVar17 & 0x3f);
            uVar17 = uVar17 + 0x30;
            uVar24 = (ulonglong)((int)uVar24 + 6);
          }
          uVar47 = uVar42 - 0x318;
          uVar29 = uVar46 & 0xff;
          if (uVar29 < uVar47) {
            uVar34 = *(uint *)(param_1[0x7c] + 0xc60 + uVar29 * 4);
            bVar26 = (byte)(uVar34 >> 0x10);
            if (8 < bVar26) {
              uVar42 = (ulonglong)
                       ((~(uint)(-1L << (bVar26 + 0x38 & 0x3f)) & (uint)(uVar46 >> 8) & 0xffffff) +
                       (uVar34 & 0xffff) + ((uint)uVar46 & 0xff));
              if (uVar47 <= uVar42) goto LAB_14000a358;
              uVar17 = uVar17 - 8;
              uVar46 = uVar46 >> 8;
              uVar34 = *(uint *)(param_1[0x7c] + 0xc60 + uVar42 * 4);
            }
            uVar21 = uVar46 >> ((byte)(uVar34 >> 0x10) & 0x3f);
            uVar17 = uVar17 - (uVar34 >> 0x10 & 0xff);
            if (uVar17 < 0x21) {
              uVar21 = uVar21 | (ulonglong)*(uint *)((longlong)local_318 + uVar24) <<
                                ((byte)uVar17 & 0x3f);
              uVar17 = uVar17 + 0x20;
              uVar24 = (ulonglong)((int)uVar24 + 4);
            }
            bVar26 = (&DAT_1404af9da)[(ulonglong)(uVar34 & 0x1f) * 4];
            uVar46 = uVar21 >> (bVar26 & 0x3f);
            *(uint *)(param_1 + 0x84) =
                 (~(uint)(-1L << (bVar26 & 0x3f)) & (uint)uVar21) +
                 (uint)*(ushort *)(&DAT_1404af9d8 + (ulonglong)(uVar34 & 0x1f) * 4);
            if ((short)uVar38 == 0) {
              uVar38 = *(uint *)(param_1 + 0x80);
            }
            else if ((uVar38 & 0xffff) == 1) {
              uVar38 = *(int *)((longlong)param_1 + 0x404) + 1;
            }
            else {
              uVar38 = (uVar38 & 0xffff) - 2;
            }
            uVar17 = uVar17 - bVar26;
            if (uVar38 < uVar18) {
              uVar18 = 0;
            }
            *(int *)(param_1 + 0x80) = *(int *)((longlong)param_1 + 0x404);
            *(uint *)((longlong)param_1 + 0x404) = uVar38 - uVar18;
            local_310 = local_310 - uVar24;
            local_318 = (uint *)((longlong)local_318 + uVar24);
            uVar24 = (ulonglong)((uVar38 - uVar18) * 4);
            param_1[0xa9] = uVar24;
            if (param_1[0x98] - uVar24 < 4 || (ulonglong)param_1[0x98] < uVar24) {
              local_298[2] = &DAT_1404b0d98;
              local_298[3] = &DAT_1404b0d98;
              local_298[0] = &DAT_1404b0d98;
              local_298[1] = &DAT_1404b0d98;
            }
            else {
              lVar23 = param_1[0x97];
              bVar26 = *(byte *)(lVar23 + uVar24);
              lVar30 = param_1[0x92];
              uVar21 = param_1[0x93];
              lVar9 = param_1[0x94];
              uVar42 = param_1[0x95];
              local_298[0] = &DAT_1404b1210;
              if (bVar26 < uVar21) {
                uVar47 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar26 * 4);
                local_298[0] = (undefined *)(lVar9 + uVar47 * 4);
                if (uVar42 - uVar47 < 0x100) {
                  local_298[0] = &DAT_1404b1210;
                }
                if (uVar42 < uVar47) {
                  local_298[0] = &DAT_1404b1210;
                }
              }
              bVar3 = *(byte *)(lVar23 + 1 + uVar24);
              local_298[1] = local_298[0];
              if (bVar3 != bVar26) {
                local_298[1] = &DAT_1404b1210;
                if (bVar3 < uVar21) {
                  uVar47 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar3 * 4);
                  local_298[1] = (undefined *)(lVar9 + uVar47 * 4);
                  if (uVar42 - uVar47 < 0x100) {
                    local_298[1] = &DAT_1404b1210;
                  }
                  if (uVar42 < uVar47) {
                    local_298[1] = &DAT_1404b1210;
                  }
                }
              }
              bVar4 = *(byte *)(lVar23 + 2 + uVar24);
              local_298[2] = local_298[1];
              if ((bVar4 != bVar3) && (local_298[2] = local_298[0], bVar4 != bVar26)) {
                local_298[2] = &DAT_1404b1210;
                if (bVar4 < uVar21) {
                  uVar47 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar4 * 4);
                  local_298[2] = (undefined *)(lVar9 + uVar47 * 4);
                  if (uVar42 - uVar47 < 0x100) {
                    local_298[2] = &DAT_1404b1210;
                  }
                  if (uVar42 < uVar47) {
                    local_298[2] = &DAT_1404b1210;
                  }
                }
              }
              bVar5 = *(byte *)(lVar23 + 3 + uVar24);
              local_298[3] = local_298[2];
              if (((bVar5 != bVar4) && (local_298[3] = local_298[1], bVar5 != bVar3)) &&
                 (local_298[3] = local_298[0], bVar5 != bVar26)) {
                local_298[3] = &DAT_1404b1210;
                if (bVar5 < uVar21) {
                  uVar24 = (ulonglong)*(uint *)(lVar30 + (ulonglong)bVar5 * 4);
                  local_298[3] = (undefined *)(lVar9 + uVar24 * 4);
                  if (uVar42 - uVar24 < 0x100) {
                    local_298[3] = &DAT_1404b1210;
                  }
                  if (uVar42 < uVar24) {
                    local_298[3] = &DAT_1404b1210;
                  }
                }
              }
            }
            goto LAB_140008fd7;
          }
        }
LAB_14000a2e9:
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
LAB_14000a192:
        FUN_14046c139(uVar29,uVar47,ppuVar43);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af8b0;
      uVar45 = 0x4f0;
LAB_14000a2c7:
      uVar24 = uVar45;
      uVar40 = uVar42;
LAB_14000a2ca:
      FUN_14046c060(uVar24,uVar42,uVar40,ppuVar43);
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    cVar15 = (&DAT_1404ad684)[uVar24 * 8];
    uVar44 = 2;
LAB_14000a1c1:
    uVar18 = (uint)cVar15;
    uVar16 = 9;
    uVar33 = 0;
LAB_14000a207:
    uVar20 = uVar28;
LAB_140009f81:
    goto LAB_140009fa7;
  }
  uVar18 = *(int *)((longlong)param_1 + 0xc74) - 1;
  *(uint *)((longlong)param_1 + 0xc74) = uVar18;
  uVar18 = *(uint *)((longlong)param_1 + (ulonglong)(uVar18 & 3) * 4 + 0x530);
  uVar34 = 1;
LAB_14000929d:
  uVar50 = (undefined4)(in_stack_fffffffffffffc78 >> 0x20);
  uVar24 = uVar32 + 0x236;
  uVar38 = *(uint *)(param_1 + 0x18b);
  if (*(uint *)((longlong)param_1 + 0xc5c) != uVar38) {
    if ((int)uVar28 < (int)uVar38) {
      uVar38 = uVar28;
    }
    *(uint *)((longlong)param_1 + 0xc5c) = uVar38;
  }
  uVar19 = uVar18 - uVar38;
  uVar33 = uVar48;
  if (uVar19 != 0 && (int)uVar38 <= (int)uVar18) {
    if (0x7ffffffc < (int)uVar18) goto LAB_14000a0c5;
    uVar35 = (uint)param_1[0x2e];
    uVar45 = (ulonglong)(uVar35 - uVar19);
    if (uVar19 <= uVar35) {
      uVar24 = (ulonglong)(int)uVar48;
      if ((uVar48 < uVar20 - uVar28) && (param_1[0x2d] == 1)) {
        if (uVar24 <= param_1[0x2e] - uVar45) {
          if ((int)*param_1 == 2) {
            uVar37 = 0;
          }
          else {
            uVar37 = param_1[2];
          }
          lVar23 = 1;
          if (*param_1 != 2) {
            lVar23 = param_1[1];
          }
          uVar21 = (ulonglong)(int)uVar28;
          if ((((!CARRY8(uVar21,uVar24)) && (uVar21 + uVar24 <= uVar32 + 0x236)) &&
              (!CARRY8(uVar45,uVar24))) && (uVar45 + uVar24 <= uVar37)) {
            uVar38 = *(uint *)((longlong)param_1 + 0xc74);
            *(uint *)((longlong)param_1 + (ulonglong)(uVar38 & 3) * 4 + 0x530) = uVar18;
            puVar31 = (undefined8 *)(uVar21 + lVar8);
            *(uint *)((longlong)param_1 + 0xc74) = uVar38 + 1;
            *(int *)((longlong)param_1 + 0xc84) = *(int *)((longlong)param_1 + 0xc84) - uVar48;
            puVar25 = (undefined8 *)(lVar23 + uVar45);
            if ((uVar48 & 0xfffffffc) == 4) {
              *(undefined4 *)puVar31 = *(undefined4 *)puVar25;
              *(undefined4 *)((longlong)puVar31 + (uVar24 - 4)) =
                   *(undefined4 *)((longlong)puVar25 + (uVar24 - 4));
            }
            else {
              uVar45 = uVar24 - 8;
              if (uVar45 < 9) {
                *puVar31 = *puVar25;
                *(undefined8 *)((longlong)puVar31 + uVar45) =
                     *(undefined8 *)((longlong)puVar25 + uVar45);
              }
              else if (uVar24 - 0x11 < 0x10) {
                uVar14 = puVar25[1];
                *puVar31 = *puVar25;
                puVar31[1] = uVar14;
                puVar1 = (undefined4 *)((longlong)puVar25 + (uVar24 - 0x10));
                uVar50 = puVar1[1];
                uVar12 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined4 *)((longlong)puVar31 + (uVar24 - 0x10));
                *puVar2 = *puVar1;
                puVar2[1] = uVar50;
                puVar2[2] = uVar12;
                puVar2[3] = uVar13;
              }
              else {
                FUN_140469a10(puVar31,puVar25);
              }
            }
            uVar45 = (ulonglong)(uVar28 + uVar48);
            goto LAB_140009dc9;
          }
        }
      }
      else {
        cVar15 = FUN_14046b510(param_1);
        if (cVar15 != '\0') {
          uVar38 = *(uint *)((longlong)param_1 + 0xc74);
          *(uint *)((longlong)param_1 + (ulonglong)(uVar38 & 3) * 4 + 0x530) = uVar18;
          *(uint *)((longlong)param_1 + 0xc74) = uVar38 + 1;
          *(int *)((longlong)param_1 + 0xc84) = *(int *)((longlong)param_1 + 0xc84) - uVar48;
          in_stack_fffffffffffffc78 = CONCAT44(uVar50,uVar28);
          iVar36 = FUN_14046b674(param_1,lVar8,uVar32 + 0x236,uVar20,in_stack_fffffffffffffc78);
          uVar38 = iVar36 + uVar28;
          iVar36 = uVar38 - uVar20;
          goto LAB_140009db7;
        }
      }
      local_32c = 0xffffffee;
LAB_14000a1d9:
      uVar16 = 7;
      goto LAB_14000a0cf;
    }
    if ((uVar48 - 4 < 0x1c) &&
       (*(char *)((longlong)param_1 + 0x3cb) != '\0' || *(char *)((longlong)param_1 + 0x3ca) != '\0'
       )) {
      in_stack_fffffffffffffc78 = CONCAT44(uVar50,uVar28);
      uVar45 = FUN_14046ad2a(param_1 + 0x5c,param_1[0x87],(longlong)param_1 + 0xc74,
                             (longlong)param_1 + 0xc84,in_stack_fffffffffffffc78,lVar8,
                             uVar32 + 0x236,uVar20,uVar6,uVar18,uVar38,uVar34,uVar48,uVar35);
      uVar24 = uVar45 >> 0x20;
    }
    else {
      if (0x14 < uVar48 - 4) {
        local_32c = 0xfffffff4;
        goto LAB_14000a1d9;
      }
      iVar36 = *(int *)(&DAT_1404af7e8 + uVar37 * 4);
      bVar27 = (&DAT_1404af84c)[uVar37];
      iVar39 = (int)(uVar19 + ~uVar35) >> (bVar27 & 0x1f);
      *(int *)((longlong)param_1 + 0xc74) = *(int *)((longlong)param_1 + 0xc74) + uVar34;
      if (0x78 < iVar39) {
        local_32c = 0xfffffff5;
        goto LAB_14000a1d9;
      }
      uVar38 = (uVar19 + ~uVar35 & ~(uint)(-1L << (bVar27 & 0x3f))) * uVar48 + iVar36;
      uVar24 = (ulonglong)(int)uVar38;
      uVar42 = (ulonglong)(int)(uVar38 + uVar48);
      if ((CARRY4(uVar38,uVar48)) || (0x1dfa0 < uVar38 + uVar48)) {
        uVar40 = 0x1dfa0;
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af868;
        goto LAB_14000a2ca;
      }
      uVar37 = uVar42 - uVar24;
      puVar25 = (undefined8 *)(&DAT_14048f67f + uVar24);
      uVar45 = (ulonglong)(int)uVar28;
      if (iVar39 == 0) {
        uVar38 = uVar28 + uVar48;
        uVar42 = (ulonglong)(int)uVar38;
        if ((CARRY4(uVar28,uVar48)) || (uVar32 + 0x236 < uVar42)) {
          ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af880;
          uVar24 = uVar45;
          goto LAB_14000a2ca;
        }
        uVar21 = uVar42 - uVar45;
        if (uVar21 < uVar37) {
          ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b2448;
          uVar24 = 0;
          uVar42 = uVar37;
          uVar40 = uVar21;
          goto LAB_14000a2ca;
        }
        puVar31 = (undefined8 *)(uVar45 + lVar8);
        if (((uint)uVar37 & 0x1fffc) == 4) {
          *(undefined4 *)puVar31 = *(undefined4 *)puVar25;
          *(undefined4 *)((longlong)puVar31 + (uVar37 - 4)) =
               *(undefined4 *)(&UNK_14048f67b + uVar37 + uVar24);
        }
        else {
          uVar45 = uVar37 - 8;
          if (uVar45 < 9) {
            *puVar31 = *puVar25;
            *(undefined8 *)((longlong)puVar31 + uVar45) =
                 *(undefined8 *)((longlong)puVar25 + uVar45);
          }
          else if (uVar37 - 0x11 < 0x10) {
            uVar14 = *(undefined8 *)(&UNK_14048f687 + uVar24);
            *puVar31 = *puVar25;
            puVar31[1] = uVar14;
            puVar1 = (undefined4 *)(&UNK_14048f66f + uVar37 + uVar24);
            uVar50 = puVar1[1];
            uVar12 = puVar1[2];
            uVar13 = puVar1[3];
            puVar2 = (undefined4 *)((longlong)puVar31 + (uVar37 - 0x10));
            *puVar2 = *puVar1;
            puVar2[1] = uVar50;
            puVar2[2] = uVar12;
            puVar2[3] = uVar13;
          }
          else {
            FUN_140469a10(puVar31,puVar25,uVar37);
          }
        }
        uVar19 = uVar48;
      }
      else {
        if (uVar32 + 0x236 < uVar45) {
          ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404af898;
          uVar42 = uVar40;
          goto LAB_14000a2c7;
        }
        in_stack_fffffffffffffc78 = CONCAT44(uVar50,uVar48);
        uVar19 = FUN_140007475(uVar45 + lVar8,(uVar32 + 0x236) - uVar45,puVar25,uVar37,
                               in_stack_fffffffffffffc78,iVar39);
        uVar38 = uVar19 + uVar28;
      }
      *(int *)((longlong)param_1 + 0xc84) = *(int *)((longlong)param_1 + 0xc84) - uVar19;
      iVar36 = uVar38 - uVar20;
LAB_140009db7:
      uVar45 = (ulonglong)uVar38;
      uVar24 = (ulonglong)(SBORROW4(uVar38,uVar20) == iVar36 < 0);
    }
    if (uVar24 != 0) {
      uVar20 = (uint)uVar45;
      if ((int)uVar24 != 2) {
        uVar44 = 1;
        uVar16 = 0xf;
LAB_140009fa7:
        param_1[0xa1] = uVar46;
        *(uint *)(param_1 + 0xa2) = uVar17;
        *(int *)((longlong)param_1 + 0x514) =
             *(int *)((longlong)param_1 + 0x514) + ((int)param_1[0xa3] - (int)local_310);
        *(int *)(param_1 + 0xa3) = (int)local_310;
        *(undefined1 *)((longlong)param_1 + 0xdf2) = uVar16;
        *(uint *)((longlong)param_1 + 0xc54) = uVar20;
        *(uint *)((longlong)param_1 + 0xc4c) = uVar33;
        *(uint *)((longlong)param_1 + 0xca4) = uVar18;
        *(uint *)(param_1 + 400) = uVar34;
        *(uint *)(param_1 + 0x194) = uVar48;
        uVar32 = (ulonglong)(uVar34 & 3) + param_1[0xa9];
        if (uVar32 < (ulonglong)param_1[0x98]) {
          *(undefined1 *)((longlong)param_1 + 0xdf4) = *(undefined1 *)(param_1[0x97] + uVar32);
        }
        return uVar44;
      }
      local_32c = uVar20;
      goto LAB_14000a1d9;
    }
LAB_140009dc9:
    uVar28 = (uint)uVar45;
    if (*(int *)((longlong)param_1 + 0xc84) < 1) {
      local_32c = 1;
      uVar16 = 0xe;
      goto LAB_14000a0cf;
    }
    goto LAB_1400093e2;
  }
  uVar38 = *(uint *)((longlong)param_1 + 0xc74);
  *(uint *)((longlong)param_1 + (ulonglong)(uVar38 & 3) * 4 + 0x530) = uVar18;
  *(uint *)((longlong)param_1 + 0xc74) = uVar38 + 1;
  *(int *)((longlong)param_1 + 0xc84) = *(int *)((longlong)param_1 + 0xc84) - uVar48;
  uVar19 = uVar28 - uVar18 & uVar6;
  uVar21 = (ulonglong)uVar19;
  uVar38 = uVar19;
  if (uVar19 <= uVar28 && uVar28 - uVar19 != 0) {
    uVar38 = uVar28;
  }
  uVar35 = uVar19 - uVar28;
  if (uVar19 < uVar28) {
    uVar35 = uVar28 - uVar19;
  }
  if ((uVar35 < uVar48) || (uVar20 <= uVar38 + uVar48)) {
    uVar38 = uVar20 - uVar28;
    if ((((int)uVar48 < 0x10) ||
        ((((int)uVar28 < 0 || ((int)uVar28 < (int)uVar18)) || ((int)uVar38 < 1)))) ||
       ((int)uVar18 < 1)) {
      uVar35 = uVar28;
    }
    else {
      uVar21 = (ulonglong)uVar38;
      if (uVar48 < uVar38) {
        uVar21 = uVar37;
      }
      uVar45 = uVar45 & 0xffffffff;
      if ((uVar21 <= uVar24 - uVar45) && (uVar45 <= uVar24)) {
        uVar42 = (ulonglong)uVar18;
        uVar37 = uVar21;
        if (uVar42 < uVar21) {
          uVar37 = uVar42;
        }
        in_stack_fffffffffffffc78 = uVar45;
        FUN_140007736(lVar8,uVar24,uVar45 - uVar42,(uVar45 - uVar42) + uVar37,uVar45,
                      &PTR_s____cargo_registry_src_index_crat_1404b11e0);
        uVar19 = (uint)uVar21;
        if (uVar18 < uVar19) {
          do {
            uVar24 = uVar21 - uVar37;
            if (uVar37 < uVar21 - uVar37) {
              uVar24 = uVar37;
            }
            in_stack_fffffffffffffc78 = uVar37 + uVar45;
            FUN_140007736(lVar8,uVar40,uVar45,uVar24 + uVar45,in_stack_fffffffffffffc78,
                          &PTR_s____cargo_registry_src_index_crat_1404b11f8);
            uVar37 = uVar24 + uVar37;
          } while (uVar37 < uVar21);
        }
        uVar28 = uVar28 + uVar19;
        uVar33 = uVar48 - uVar19;
        uVar38 = uVar38 - uVar19;
        if (uVar38 == 0) {
          uVar44 = 1;
          uVar16 = 0x10;
          goto LAB_14000a207;
        }
      }
      uVar35 = uVar28;
    }
    uVar19 = uVar38;
    uVar28 = uVar33;
    while (0 < (int)uVar28) {
      uVar29 = (ulonglong)(uVar35 - uVar18 & uVar6);
      if (uVar32 + 0x236 <= uVar29) {
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b0d68;
        goto LAB_14000a18f;
      }
      uVar21 = (ulonglong)(uVar35 & uVar6);
      if (uVar32 + 0x236 <= uVar21) {
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404b0d80;
LAB_14000a18c:
        uVar29 = uVar21;
LAB_14000a18f:
        uVar47 = uVar32 + 0x236;
        goto LAB_14000a192;
      }
      *(undefined1 *)(lVar8 + uVar21) = *(undefined1 *)(lVar8 + uVar29);
      uVar35 = uVar35 + 1;
      uVar28 = uVar28 - 1;
      uVar19 = uVar19 - 1;
      if (uVar19 == 0) {
        uVar44 = 1;
        uVar16 = 0x10;
        uVar33 = uVar33 - uVar38;
        uVar20 = uVar35;
        goto LAB_140009fa7;
      }
    }
  }
  else {
    uVar45 = uVar45 & 0xffffffff;
    uVar37 = uVar21;
    if (uVar21 < uVar45) {
      uVar37 = uVar45;
    }
    if (uVar32 + 0x216 < uVar37) goto LAB_14000a0c5;
    puVar1 = (undefined4 *)(lVar8 + uVar21);
    uVar50 = puVar1[1];
    uVar12 = puVar1[2];
    uVar13 = puVar1[3];
    puVar2 = (undefined4 *)(lVar8 + uVar45);
    *puVar2 = *puVar1;
    puVar2[1] = uVar50;
    puVar2[2] = uVar12;
    puVar2[3] = uVar13;
    uVar35 = uVar28 + uVar48;
    if (0x10 < (int)uVar48) {
      if (0x20 < uVar48) {
        uVar28 = uVar28 & uVar6;
        uVar45 = (ulonglong)uVar28 + 0x10;
        uVar37 = (ulonglong)(uVar48 - 0x10);
        if (uVar19 < uVar28) {
          if ((uVar37 <= uVar24) && (uVar45 <= uVar24 - uVar37)) {
            uVar28 = uVar28 - uVar19;
            goto joined_r0x0001400093bc;
          }
        }
        else if (((uVar37 <= uVar24) && (uVar45 <= uVar24 - uVar37)) &&
                (uVar21 + 0x10 <= uVar24 - uVar37)) {
          uVar28 = uVar19 - uVar28;
joined_r0x0001400093bc:
          if (uVar48 - 0x10 <= uVar28) {
            FUN_140469a10(uVar45 + lVar8,uVar21 + 0x10 + lVar8,uVar37);
            goto LAB_1400093d0;
          }
        }
        uVar28 = uVar35;
LAB_14000a0c5:
        local_32c = 0xfffffff0;
        goto LAB_14000a0cd;
      }
      lVar23 = uVar21 + lVar8;
      lVar30 = uVar45 + lVar8;
      uVar50 = *(undefined4 *)(lVar23 + 0x14);
      uVar12 = *(undefined4 *)(lVar23 + 0x18);
      uVar13 = *(undefined4 *)(lVar23 + 0x1c);
      *(undefined4 *)(lVar30 + 0x10) = *(undefined4 *)(lVar23 + 0x10);
      *(undefined4 *)(lVar30 + 0x14) = uVar50;
      *(undefined4 *)(lVar30 + 0x18) = uVar12;
      *(undefined4 *)(lVar30 + 0x1c) = uVar13;
    }
  }
LAB_1400093d0:
  if (*(int *)((longlong)param_1 + 0xc84) < 1) {
    uVar28 = uVar35;
LAB_14000a110:
    local_32c = 1;
    uVar16 = 0xe;
    goto LAB_14000a0cf;
  }
  uVar45 = (ulonglong)uVar35;
LAB_1400093e2:
  uVar28 = (uint)uVar45;
  uVar24 = uVar46;
  uVar37 = local_310;
  uVar18 = uVar17;
  if (local_310 < 0x1c) goto LAB_14000a0cd;
  goto LAB_1400082c8;
}


