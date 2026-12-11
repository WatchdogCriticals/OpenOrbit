// FUN_14000a361 @ 14000a361 size=9284

ulonglong FUN_14000a361(char param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  byte bVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined *puVar29;
  ulonglong uVar30;
  undefined **ppuVar31;
  uint uVar32;
  ulonglong uVar33;
  int iVar34;
  uint uVar35;
  undefined *puVar36;
  undefined *puVar37;
  ulonglong uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  undefined8 in_stack_fffffffffffffe98;
  longlong *plVar42;
  longlong *plVar43;
  undefined *local_118;
  byte local_109;
  uint local_100;
  uint local_e8;
  char local_e1;
  ulonglong local_e0;
  undefined8 local_d8;
  uint local_cc;
  ulonglong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  undefined8 local_70;
  ulonglong local_68;
  longlong *local_60;
  ulonglong local_58;
  longlong *local_50;
  ulonglong local_48;
  
  cVar10 = *(char *)((longlong)param_2 + 0xdf2);
  if (3 < (byte)(cVar10 - 7U)) {
    return 0xffffffe1;
  }
  local_58 = (ulonglong)*(uint *)((longlong)param_2 + 0xc64);
  if ((ulonglong)*(ushort *)((longlong)param_2 + 0xcd4) < (ulonglong)param_2[0x8e]) {
    uVar14 = (ulonglong)
             *(uint *)(param_2[0x8d] + (ulonglong)*(ushort *)((longlong)param_2 + 0xcd4) * 4);
    if (param_2[0x90] - uVar14 < 0x438 || (ulonglong)param_2[0x90] < uVar14) goto LAB_14000a3eb;
    local_118 = (undefined *)(uVar14 * 4 + param_2[0x8f]);
  }
  else {
LAB_14000a3eb:
    local_118 = &DAT_1404b1210;
  }
  local_50 = param_2 + 0x8f;
  local_68 = (ulonglong)(*(uint *)((longlong)param_2 + 0xc64) & 0x7fffffff);
  if ((ulonglong)*(byte *)((longlong)param_2 + 0xdf3) < (ulonglong)param_2[0x89]) {
    uVar14 = (ulonglong)
             *(uint *)(param_2[0x88] + (ulonglong)*(byte *)((longlong)param_2 + 0xdf3) * 4);
    if (0x277 < param_2[0x8b] - uVar14 && uVar14 <= (ulonglong)param_2[0x8b]) {
      local_a8 = (undefined *)(uVar14 * 4 + param_2[0x8a]);
      goto LAB_14000a460;
    }
  }
  local_a8 = &DAT_1404b1210;
LAB_14000a460:
  local_60 = param_2 + 0x8a;
  uVar14 = param_2[0x86];
  local_109 = *(byte *)((longlong)param_2 + 0xdf4);
  if ((ulonglong)local_109 < (ulonglong)param_2[0x93]) {
    uVar38 = (ulonglong)*(uint *)(param_2[0x92] + (ulonglong)local_109 * 4);
    local_98 = 0;
    local_78 = 4;
    if (uVar38 <= (ulonglong)param_2[0x95]) {
      local_98 = param_2[0x95] - uVar38;
      local_78 = uVar38 * 4 + param_2[0x94];
    }
  }
  else {
    local_98 = 0;
    local_78 = 4;
  }
  local_cc = *(uint *)(param_2 + 0x18c);
  uVar38 = (ulonglong)*(uint *)((longlong)param_2 + 0xc54);
  local_c0 = param_2[0x85];
  *(undefined1 *)((longlong)param_2 + 0xdf2) = 7;
  local_c8 = (ulonglong)*(uint *)(param_2 + 400);
  uVar21 = *(uint *)((longlong)param_2 + 0xca4);
  uVar41 = *(uint *)(param_2 + 0x194);
  local_48 = uVar14 - 0x20;
  local_e1 = param_1;
  local_100 = *(uint *)((longlong)param_2 + 0xc4c);
LAB_14000a572:
  local_e0 = uVar38;
  local_d8 = local_118;
  while( true ) {
    uVar38 = local_e0;
    uVar11 = (uint)param_4;
    if (cVar10 != '\a') break;
    iVar34 = *(int *)((longlong)param_2 + 0x41c);
    if (iVar34 != 0) {
      uVar23 = param_2[0xa1];
      uVar41 = *(uint *)(param_2 + 0xa2);
      local_b0 = (ulonglong)*(uint *)((longlong)param_2 + 0x514);
      uVar21 = *(uint *)(param_2 + 0xa3);
      local_b8 = (ulonglong)uVar21;
      local_90 = local_90 & 0xffffffff00000000;
      uVar19 = uVar23;
      uVar22 = uVar41;
      if (0xe < (ulonglong)uVar41) goto LAB_14000a9ba;
      lVar12 = 0;
      uVar33 = local_b0;
      goto LAB_14000a957;
    }
    uVar22 = *(uint *)((longlong)param_2 + 0x40c);
    local_e8 = 0;
    if (uVar22 < 2) {
      uVar23 = 0xffffffef;
      goto LAB_14000c424;
    }
    uVar23 = param_2[0x7b];
    if (uVar23 < 0x278) {
      ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af8e0;
      uVar19 = 0x278;
      goto LAB_14000c6a9;
    }
    local_d8 = (undefined *)param_2[0xa1];
    uVar39 = *(uint *)(param_2 + 0xa2);
    local_b8 = (ulonglong)*(uint *)((longlong)param_2 + 0x514);
    uVar32 = *(uint *)(param_2 + 0xa3);
    local_b0 = (ulonglong)uVar32;
    uVar23 = uVar23 - 0x278;
    lVar12 = param_2[0x7a] + 0x9e0;
    puVar36 = local_d8;
    uVar24 = uVar39;
    if (uVar39 < 0xf) {
      lVar26 = 0;
      uVar38 = local_b8;
      do {
        uVar32 = uVar32 - 1;
        if ((uVar32 == 0xffffffff) || (uVar11 <= (uint)uVar38)) {
          cVar9 = FUN_14046aa51(lVar12,uVar23,param_2 + 0xa1,&local_e8);
          if (cVar9 == '\0') goto LAB_14000c41e;
          goto LAB_14000a6f4;
        }
        puVar36 = (undefined *)
                  ((ulonglong)puVar36 |
                  (ulonglong)*(byte *)(param_3 + uVar38) << ((char)lVar26 + (char)uVar39 & 0x3fU));
        param_2[0xa1] = (longlong)puVar36;
        *(uint *)(param_2 + 0xa2) = (int)lVar26 + uVar39 + 8;
        *(uint *)(param_2 + 0xa3) = uVar32;
        uVar38 = uVar38 + 1;
        *(int *)((longlong)param_2 + 0x514) = (int)uVar38;
        uVar19 = lVar26 + (ulonglong)uVar39;
        lVar26 = lVar26 + 8;
      } while (uVar19 < 7);
      uVar24 = (int)lVar26 + uVar39;
    }
    uVar19 = (ulonglong)puVar36 & 0xff;
    if (uVar23 <= uVar19) goto LAB_14000c75d;
    local_e8 = *(uint *)(lVar12 + uVar19 * 4);
    bVar15 = (byte)(local_e8 >> 0x10);
    puVar37 = puVar36;
    if (8 < bVar15) {
      local_a0 = CONCAT44(local_a0._4_4_,(int)puVar36) & 0xffffffff000000ff;
      puVar37 = (undefined *)((ulonglong)puVar36 >> 8);
      param_2[0xa1] = (longlong)puVar37;
      uVar24 = uVar24 - 8;
      *(uint *)(param_2 + 0xa2) = uVar24;
      uVar19 = (ulonglong)
               ((~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) & (uint)((ulonglong)puVar36 >> 8) & 0xffffff
                & 0x7f) + (local_e8 & 0xffff) + (int)local_a0);
      if (uVar23 <= uVar19) goto LAB_14000c787;
      local_e8 = *(uint *)(lVar12 + uVar19 * 4);
    }
    param_2[0xa1] = (ulonglong)puVar37 >> ((byte)(local_e8 >> 0x10) & 0x3f);
    *(uint *)(param_2 + 0xa2) = uVar24 - (local_e8 >> 0x10 & 0xff);
    local_e8 = local_e8 & 0xffff;
LAB_14000a6f4:
    local_90 = local_90 & 0xffffffff00000000;
    uVar33 = param_2[0x7d];
    if (uVar33 < 0x18c) {
      uVar18 = 0x18c;
      goto LAB_14000c692;
    }
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x414);
    plVar42 = param_2 + 0xa1;
    plVar43 = plVar42;
    uVar11 = FUN_140007bb5(*(undefined1 *)((longlong)param_2 + 0x424),uVar20,param_2[0x7c] + 0x630,
                           uVar33 - 0x18c,plVar42,param_3,param_4);
    in_stack_fffffffffffffe98 = CONCAT44((int)((ulonglong)plVar43 >> 0x20),uVar20);
    cVar9 = FUN_14000c906(param_2 + 0x7a,plVar42,&local_90,uVar11 & 0xffffff01,
                          in_stack_fffffffffffffe98,param_3,param_4);
    if (cVar9 == '\0') {
      *(undefined1 *)((longlong)param_2 + 0x424) = 0;
      param_2[0xa1] = (longlong)local_d8;
      *(uint *)(param_2 + 0xa2) = uVar39;
      *(int *)((longlong)param_2 + 0x514) = (int)local_b8;
      uVar20 = (undefined4)local_b0;
      goto LAB_14000c418;
    }
    *(uint *)((longlong)param_2 + 0x41c) = (uint)local_90;
    if (local_e8 == 0) {
      uVar11 = *(uint *)(param_2 + 0x7f);
    }
    else if (local_e8 == 1) {
      uVar11 = *(int *)((longlong)param_2 + 0x3fc) + 1;
    }
    else {
      uVar11 = local_e8 - 2;
    }
    if (uVar11 < uVar22) {
      uVar22 = 0;
    }
    uVar11 = uVar11 - uVar22;
    *(int *)(param_2 + 0x7f) = *(int *)((longlong)param_2 + 0x3fc);
    *(uint *)((longlong)param_2 + 0x3fc) = uVar11;
    *(short *)((longlong)param_2 + 0xcd4) = (short)uVar11;
    local_d8 = &DAT_1404b1210;
    if ((ulonglong)(uVar11 & 0xffff) < (ulonglong)param_2[0x8e]) {
      uVar38 = (ulonglong)*(uint *)(param_2[0x8d] + (ulonglong)(uVar11 & 0xffff) * 4);
      local_d8 = &DAT_1404b1210;
      if (0x437 < param_2[0x90] - uVar38 && uVar38 <= (ulonglong)param_2[0x90]) {
        local_d8 = (undefined *)(uVar38 * 4 + *local_50);
      }
    }
  }
  if (cVar10 == '\b') {
    local_d8 = local_118;
    goto LAB_14000ab58;
  }
  if (cVar10 == '\t') goto LAB_14000b256;
  if (cVar10 == '\n') goto LAB_14000b37e;
  goto LAB_14000b8a5;
  while( true ) {
    uVar19 = uVar19 | (ulonglong)*(byte *)(param_3 + uVar33) <<
                      ((char)uVar41 + (char)lVar12 & 0x3fU);
    param_2[0xa1] = uVar19;
    *(uint *)(param_2 + 0xa2) = uVar41 + (int)lVar12 + 8;
    *(uint *)(param_2 + 0xa3) = uVar21;
    uVar33 = uVar33 + 1;
    *(int *)((longlong)param_2 + 0x514) = (int)uVar33;
    uVar18 = (ulonglong)uVar41 + lVar12;
    lVar12 = lVar12 + 8;
    if (6 < uVar18) break;
LAB_14000a957:
    uVar21 = uVar21 - 1;
    if ((uVar21 == 0xffffffff) || (uVar11 <= (uint)uVar33)) {
      cVar10 = FUN_14046ab1f(local_d8,param_2 + 0xa1,&local_90);
      if (cVar10 == '\0') {
        uVar23 = 2;
        goto LAB_14000c473;
      }
      uVar21 = (uint)local_90;
      goto LAB_14000a9ed;
    }
  }
  uVar22 = uVar41 + (int)lVar12;
LAB_14000a9ba:
  uVar21 = *(uint *)(local_d8 + (uVar19 & 0xff) * 4);
  bVar15 = (byte)(uVar21 >> 0x10);
  uVar38 = uVar19;
  if (8 < bVar15) {
    uVar38 = uVar19 >> 8;
    param_2[0xa1] = uVar38;
    uVar22 = uVar22 - 8;
    *(uint *)(param_2 + 0xa2) = uVar22;
    uVar21 = (~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) & (uint)(uVar19 >> 8) & 0xffffff & 0x7f) +
             (uVar21 & 0xffff) + ((uint)uVar19 & 0xff);
    uVar19 = (ulonglong)uVar21;
    if (0x436 < uVar21) {
      uVar19 = 0x437;
    }
    uVar21 = *(uint *)(local_d8 + uVar19 * 4);
  }
  param_2[0xa1] = uVar38 >> ((byte)(uVar21 >> 0x10) & 0x3f);
  *(uint *)(param_2 + 0xa2) = uVar22 - (uVar21 >> 0x10 & 0xff);
LAB_14000a9ed:
  uVar38 = (ulonglong)(uVar21 & 0x3ff);
  uVar21 = (uint)(char)(&DAT_1404ad684)[uVar38 * 8];
  local_c8 = (ulonglong)(byte)(&DAT_1404ad685)[uVar38 * 8];
  uVar3 = *(ushort *)(&DAT_1404ad67e + uVar38 * 8);
  local_100 = (uint)uVar3;
  bVar15 = (&DAT_1404ad682)[uVar38 * 8];
  if (bVar15 != 0) {
    uVar22 = *(uint *)(param_2 + 0xa2);
    uVar19 = param_2[0xa1];
    uVar39 = (uint)bVar15;
    if (uVar22 < uVar39) {
      uVar32 = *(uint *)((longlong)param_2 + 0x514);
      lVar12 = param_2[0xa3];
      lVar26 = 0;
      iVar25 = (int)lVar12;
      do {
        iVar25 = iVar25 + -1;
        iVar40 = (int)lVar26;
        if (((int)lVar12 == iVar40) || (uVar11 <= uVar32 + iVar40)) goto LAB_14000c3ef;
        uVar19 = uVar19 | (ulonglong)*(byte *)(param_3 + (ulonglong)uVar32 + lVar26) <<
                          ((byte)uVar22 & 0x3f);
        param_2[0xa1] = uVar19;
        uVar22 = uVar22 + 8;
        *(uint *)(param_2 + 0xa2) = uVar22;
        *(int *)(param_2 + 0xa3) = iVar25;
        *(uint *)((longlong)param_2 + 0x514) = uVar32 + iVar40 + 1;
        lVar26 = lVar26 + 1;
      } while (uVar22 < uVar39);
    }
    param_2[0xa1] = uVar19 >> (bVar15 & 0x3f);
    *(uint *)(param_2 + 0xa2) = uVar22 - uVar39;
    local_100 = (~(uint)(-1L << (bVar15 & 0x3f)) & (uint)uVar19) + (uint)uVar3;
  }
  local_90 = local_90 & 0xffffffff00000000;
  in_stack_fffffffffffffe98 = param_4;
  cVar10 = FUN_140007d0b(param_2 + 0xa1,(&DAT_1404ad683)[uVar38 * 8],&local_90,param_3,param_4);
  if (cVar10 == '\0') {
LAB_14000c3ef:
    param_2[0xa1] = uVar23;
    *(uint *)(param_2 + 0xa2) = uVar41;
    *(int *)((longlong)param_2 + 0x514) = (int)local_b0;
    uVar20 = (undefined4)local_b8;
LAB_14000c418:
    *(undefined4 *)(param_2 + 0xa3) = uVar20;
LAB_14000c41e:
    uVar23 = 2;
LAB_14000c424:
    uVar16 = 7;
    uVar38 = local_e0;
    goto LAB_14000c42f;
  }
  uVar41 = *(ushort *)(&DAT_1404ad680 + uVar38 * 8) + (uint)local_90;
  *(int *)((longlong)param_2 + 0x41c) = iVar34 + -1;
  if (local_100 == 0) {
    local_118 = local_d8;
    uVar38 = local_e0;
  }
  else {
    *(int *)((longlong)param_2 + 0xc84) = *(int *)((longlong)param_2 + 0xc84) - local_100;
LAB_14000ab58:
    if (uVar14 != 0) {
      uVar19 = (ulonglong)(int)((int)local_e0 - 1U & (uint)local_58);
      if (uVar19 < uVar14) {
        uVar38 = (ulonglong)(int)((int)local_e0 - 2U & (uint)local_58);
        if (uVar38 < uVar14) {
          uVar23 = (ulonglong)*(byte *)(local_c0 + uVar19);
          uVar38 = (ulonglong)*(byte *)(local_c0 + uVar38);
          goto LAB_14000abc5;
        }
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af788;
LAB_14000c67e:
        uVar19 = uVar38;
      }
      else {
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af770;
      }
LAB_14000c5ba:
      uVar23 = uVar14;
      goto LAB_14000c63c;
    }
    uVar23 = 0;
    uVar38 = 0;
LAB_14000abc5:
    iVar34 = (int)param_2[0x83];
    uVar19 = local_e0 & 0xffffffff;
    uVar22 = local_100;
    do {
      uVar33 = uVar23;
      uVar39 = (uint)uVar19;
      if (iVar34 == 0) {
        uVar32 = *(uint *)(param_2 + 0x81);
        uVar18 = (ulonglong)uVar32;
        local_e8 = 0;
        if (uVar32 < 2) {
          uVar14 = 0xffffffef;
        }
        else {
          uVar30 = param_2[0xa1];
          uVar24 = *(uint *)(param_2 + 0xa2);
          local_a8 = (undefined *)(ulonglong)uVar24;
          local_b8 = (ulonglong)*(uint *)((longlong)param_2 + 0x514);
          uVar35 = *(uint *)(param_2 + 0xa3);
          local_b0 = (ulonglong)uVar35;
          uVar4 = param_2[0x7a];
          uVar23 = param_2[0x7b];
          uVar27 = uVar30;
          if (local_a8 < (undefined *)0xf) {
            lVar12 = 0;
            uVar19 = local_b8;
            do {
              uVar35 = uVar35 - 1;
              local_70 = uVar23;
              if ((uVar35 == 0xffffffff) || (uVar11 <= (uint)uVar19)) {
                local_a0 = uVar4;
                cVar10 = FUN_14046aa51(uVar4,uVar23,param_2 + 0xa1,&local_e8);
                if (cVar10 == '\0') goto LAB_14000c515;
                goto LAB_14000af34;
              }
              uVar27 = uVar27 | (ulonglong)*(byte *)(param_3 + uVar19) <<
                                ((char)uVar24 + (char)lVar12 & 0x3fU);
              param_2[0xa1] = uVar27;
              *(uint *)(param_2 + 0xa2) = uVar24 + (int)lVar12 + 8;
              *(uint *)(param_2 + 0xa3) = uVar35;
              uVar19 = uVar19 + 1;
              *(int *)((longlong)param_2 + 0x514) = (int)uVar19;
              puVar36 = local_a8 + lVar12;
              lVar12 = lVar12 + 8;
            } while (puVar36 < (undefined *)0x7);
            uVar24 = uVar24 + (int)lVar12;
            local_a0 = uVar4;
          }
          uVar19 = uVar27 & 0xff;
          if (uVar23 <= uVar19) goto LAB_14000c75d;
          local_e8 = *(uint *)(uVar4 + uVar19 * 4);
          bVar15 = (byte)(local_e8 >> 0x10);
          uVar28 = uVar27;
          if (8 < bVar15) {
            local_70 = CONCAT44(local_70._4_4_,(int)uVar27) & 0xffffffff000000ff;
            uVar28 = uVar27 >> 8;
            param_2[0xa1] = uVar28;
            uVar24 = uVar24 - 8;
            *(uint *)(param_2 + 0xa2) = uVar24;
            uVar19 = (ulonglong)
                     ((~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) & (uint)(uVar27 >> 8) & 0xffffff &
                      0x7f) + (local_e8 & 0xffff) + (int)local_70);
            local_a0 = uVar4;
            if (uVar23 <= uVar19) goto LAB_14000c787;
            local_e8 = *(uint *)(uVar4 + uVar19 * 4);
          }
          param_2[0xa1] = uVar28 >> ((byte)(local_e8 >> 0x10) & 0x3f);
          *(uint *)(param_2 + 0xa2) = uVar24 - (local_e8 >> 0x10 & 0xff);
          local_e8 = local_e8 & 0xffff;
LAB_14000af34:
          local_90 = local_90 & 0xffffffff00000000;
          uVar20 = *(undefined4 *)((longlong)param_2 + 0x414);
          plVar42 = param_2 + 0xa1;
          uVar24 = FUN_140007bb5(*(undefined1 *)((longlong)param_2 + 0x424),uVar20,param_2[0x7c],
                                 param_2[0x7d],plVar42,param_3,param_4);
          in_stack_fffffffffffffe98 = CONCAT44((int)((ulonglong)plVar42 >> 0x20),uVar20);
          cVar10 = FUN_14000c906(param_2 + 0x7a,param_2 + 0xa1,&local_90,uVar24 & 0xffffff01,
                                 in_stack_fffffffffffffe98,param_3,param_4);
          if (cVar10 == '\0') {
            *(undefined1 *)((longlong)param_2 + 0x424) = 0;
            param_2[0xa1] = uVar30;
            *(int *)(param_2 + 0xa2) = (int)local_a8;
            *(int *)((longlong)param_2 + 0x514) = (int)local_b8;
            *(int *)(param_2 + 0xa3) = (int)local_b0;
LAB_14000c515:
            uVar14 = 2;
          }
          else {
            *(uint *)(param_2 + 0x83) = (uint)local_90;
            if (local_e8 == 0) {
              uVar24 = *(uint *)(param_2 + 0x7e);
            }
            else if (local_e8 == 1) {
              uVar24 = *(int *)((longlong)param_2 + 0x3f4) + 1;
            }
            else {
              uVar24 = local_e8 - 2;
            }
            if (uVar24 < uVar32) {
              uVar18 = 0;
            }
            uVar18 = uVar24 - uVar18;
            *(int *)(param_2 + 0x7e) = *(int *)((longlong)param_2 + 0x3f4);
            *(uint *)((longlong)param_2 + 0x3f4) = (uint)uVar18;
            uVar23 = param_2[0x9e];
            local_a8 = (undefined *)param_2[0x9f];
            uVar19 = uVar18 * 0x40;
            param_2[0xa8] = uVar19;
            uVar32 = (uint)((*(uint *)((longlong)param_2 +
                                      (ulonglong)((uint)(uVar18 >> 3) & 0x1c) + 0xc28) >>
                             ((uint)uVar18 & 0x1f) & 1) != 0);
            *(uint *)((longlong)param_2 + 0xc7c) = uVar32;
            if (uVar23 <= uVar19) {
              ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b1198;
              goto LAB_14000c63c;
            }
            bVar15 = *(byte *)(param_2[0x9d] + uVar19);
            *(byte *)((longlong)param_2 + 0xdf3) = bVar15;
            if ((ulonglong)param_2[0xa0] <= uVar18) {
              ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b11b0;
              uVar19 = uVar18;
              uVar23 = param_2[0xa0];
              goto LAB_14000c63c;
            }
            param_2[0x87] = (longlong)(&DAT_1405670b0 + (((byte)local_a8[uVar18] & 3) << 9));
            local_a8 = &DAT_1404b1210;
            if ((ulonglong)bVar15 < (ulonglong)param_2[0x89]) {
              uVar23 = (ulonglong)*(uint *)(param_2[0x88] + (ulonglong)bVar15 * 4);
              local_a8 = &DAT_1404b1210;
              if (0x277 < param_2[0x8b] - uVar23 && uVar23 <= (ulonglong)param_2[0x8b]) {
                local_a8 = (undefined *)(uVar23 * 4 + *local_60);
              }
            }
            if ((uint)local_90 != 0) goto LAB_14000abe8;
            uVar14 = 0xfffffff3;
          }
        }
        uVar16 = 8;
        goto LAB_14000c394;
      }
      uVar32 = *(uint *)((longlong)param_2 + 0xc7c);
LAB_14000abe8:
      puVar36 = local_a8;
      if (uVar32 == 0) {
        uVar19 = (ulonglong)
                 ((*(byte *)(param_2[0x87] + (uVar33 & 0xff)) |
                  *(byte *)(param_2[0x87] + 0x100 + (uVar38 & 0xff))) & 0x3f) + param_2[0xa8];
        if ((ulonglong)param_2[0x9e] <= uVar19) {
          ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af7a0;
          uVar23 = param_2[0x9e];
          goto LAB_14000c63c;
        }
        puVar36 = &DAT_1404b1210;
        if ((ulonglong)*(byte *)(param_2[0x9d] + uVar19) < (ulonglong)param_2[0x89]) {
          uVar38 = (ulonglong)
                   *(uint *)(param_2[0x88] + (ulonglong)*(byte *)(param_2[0x9d] + uVar19) * 4);
          puVar36 = &DAT_1404b1210;
          if (0x277 < param_2[0x8b] - uVar38 && uVar38 <= (ulonglong)param_2[0x8b]) {
            puVar36 = (undefined *)(uVar38 * 4 + *local_60);
          }
        }
      }
      local_90 = local_90 & 0xffffffff00000000;
      uVar32 = *(uint *)(param_2 + 0xa2);
      uVar38 = param_2[0xa1];
      if ((ulonglong)uVar32 < 0xf) {
        uVar23 = (ulonglong)*(uint *)((longlong)param_2 + 0x514);
        iVar34 = (int)param_2[0xa3];
        lVar12 = 0;
        do {
          iVar34 = iVar34 + -1;
          if ((iVar34 == -1) || (uVar11 <= (uint)uVar23)) {
            cVar10 = FUN_14046abc8(puVar36,param_2 + 0xa1,&local_90);
            if (cVar10 == '\0') goto LAB_14000c515;
            uVar24 = (uint)local_90;
            goto LAB_14000ad54;
          }
          uVar38 = uVar38 | (ulonglong)*(byte *)(param_3 + uVar23) <<
                            ((char)uVar32 + (char)lVar12 & 0x3fU);
          param_2[0xa1] = uVar38;
          *(uint *)(param_2 + 0xa2) = uVar32 + (int)lVar12 + 8;
          *(int *)(param_2 + 0xa3) = iVar34;
          uVar23 = uVar23 + 1;
          *(int *)((longlong)param_2 + 0x514) = (int)uVar23;
          uVar19 = (ulonglong)uVar32 + lVar12;
          lVar12 = lVar12 + 8;
        } while (uVar19 < 7);
        uVar32 = uVar32 + (int)lVar12;
      }
      uVar24 = *(uint *)(puVar36 + (uVar38 & 0xff) * 4);
      bVar15 = (byte)(uVar24 >> 0x10);
      uVar23 = uVar38;
      if (8 < bVar15) {
        uVar23 = uVar38 >> 8;
        param_2[0xa1] = uVar23;
        uVar32 = uVar32 - 8;
        *(uint *)(param_2 + 0xa2) = uVar32;
        uVar24 = (~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) & (uint)(uVar38 >> 8) & 0xffffff & 0x7f) +
                 (uVar24 & 0xffff) + ((uint)uVar38 & 0xff);
        uVar38 = (ulonglong)uVar24;
        if (0x276 < uVar24) {
          uVar38 = 0x277;
        }
        uVar24 = *(uint *)(puVar36 + uVar38 * 4);
      }
      param_2[0xa1] = uVar23 >> ((byte)(uVar24 >> 0x10) & 0x3f);
      *(uint *)(param_2 + 0xa2) = uVar32 - (uVar24 >> 0x10 & 0xff);
LAB_14000ad54:
      uVar19 = (ulonglong)(int)uVar39;
      if (uVar14 <= uVar19) {
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af7b8;
        goto LAB_14000c5ba;
      }
      *(char *)(local_c0 + uVar19) = (char)uVar24;
      iVar34 = (int)param_2[0x83] + -1;
      *(int *)(param_2 + 0x83) = iVar34;
      uVar39 = uVar39 + 1;
      uVar19 = (ulonglong)uVar39;
      if (uVar39 == local_cc) {
        uVar22 = (local_100 - local_cc) + (int)local_e0;
        uVar14 = 1;
        uVar16 = 0xd;
        uVar39 = local_cc;
        goto LAB_14000c394;
      }
      uVar22 = uVar22 - 1;
      uVar23 = (ulonglong)uVar24;
      uVar38 = uVar33;
    } while (uVar22 != 0);
    if (*(int *)((longlong)param_2 + 0xc84) < 1) {
      uVar16 = 0xe;
      uVar38 = (ulonglong)uVar39;
      goto LAB_14000c365;
    }
    local_118 = local_d8;
    uVar38 = (ulonglong)uVar39;
  }
LAB_14000b256:
  if ((int)uVar21 < 0) {
    if ((int)param_2[0x84] != 0) {
      uVar19 = param_2[0xa9];
      uVar22 = (uint)local_c8;
LAB_14000b2b0:
      uVar19 = (uVar22 & 3) + uVar19;
      if ((ulonglong)param_2[0x98] <= uVar19) {
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af7d0;
        uVar23 = param_2[0x98];
        goto LAB_14000c63c;
      }
      puVar36 = (undefined *)param_2[0xa1];
      uVar22 = *(uint *)(param_2 + 0xa2);
      uVar39 = *(uint *)((longlong)param_2 + 0x514);
      local_100 = (uint)param_2[0xa3];
      bVar15 = *(byte *)(param_2[0x97] + uVar19);
      *(byte *)((longlong)param_2 + 0xdf4) = bVar15;
      if (bVar15 != local_109) {
        if ((ulonglong)bVar15 < (ulonglong)param_2[0x93]) {
          uVar19 = (ulonglong)*(uint *)(param_2[0x92] + (ulonglong)bVar15 * 4);
          local_78 = uVar19 * 4 + param_2[0x94];
          uVar23 = param_2[0x95];
          if (uVar23 < uVar19) {
            local_78 = 4;
          }
          local_98 = 0;
          if (uVar23 >= uVar19) {
            local_98 = uVar23 - uVar19;
          }
        }
        else {
          local_78 = 4;
          local_98 = 0;
        }
        local_109 = bVar15;
      }
      local_90 = local_90 & 0xffffffff00000000;
      puVar37 = puVar36;
      uVar32 = uVar22;
      if (uVar22 < 0xf) {
        lVar12 = 0;
        uVar23 = (ulonglong)uVar39;
        iVar34 = local_100;
        do {
          iVar34 = iVar34 + -1;
          if ((iVar34 == -1) || (uVar11 <= (uint)uVar23)) {
            cVar10 = FUN_14046aa51(local_78,local_98,param_2 + 0xa1,&local_90);
            if (cVar10 == '\0') {
              uVar14 = 2;
              uVar16 = 9;
              local_100 = 0;
              goto LAB_14000c45e;
            }
            uVar11 = (uint)local_90;
            goto LAB_14000b5d8;
          }
          puVar37 = (undefined *)
                    ((ulonglong)puVar37 |
                    (ulonglong)*(byte *)(param_3 + uVar23) << ((char)lVar12 + (char)uVar22 & 0x3fU))
          ;
          param_2[0xa1] = (longlong)puVar37;
          *(uint *)(param_2 + 0xa2) = (int)lVar12 + uVar22 + 8;
          *(int *)(param_2 + 0xa3) = iVar34;
          uVar23 = uVar23 + 1;
          *(int *)((longlong)param_2 + 0x514) = (int)uVar23;
          uVar19 = lVar12 + (ulonglong)uVar22;
          lVar12 = lVar12 + 8;
        } while (uVar19 < 7);
        uVar32 = (int)lVar12 + uVar22;
      }
      uVar19 = (ulonglong)puVar37 & 0xff;
      if (local_98 <= uVar19) {
LAB_14000c6be:
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
        uVar23 = local_98;
LAB_14000c63c:
        FUN_14046c139(uVar19,uVar23,ppuVar31);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      uVar11 = *(uint *)(local_78 + uVar19 * 4);
      bVar15 = (byte)(uVar11 >> 0x10);
      puVar29 = puVar37;
      if (8 < bVar15) {
        local_d8 = (undefined *)(CONCAT44(local_d8._4_4_,(int)puVar37) & 0xffffffff000000ff);
        puVar29 = (undefined *)((ulonglong)puVar37 >> 8);
        param_2[0xa1] = (longlong)puVar29;
        uVar32 = uVar32 - 8;
        *(uint *)(param_2 + 0xa2) = uVar32;
        uVar19 = (ulonglong)
                 ((~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) &
                   (uint)((ulonglong)puVar37 >> 8) & 0xffffff & 0x7f) +
                 (uVar11 & 0xffff) + (int)local_d8);
        if (local_98 <= uVar19) goto LAB_14000c6be;
        uVar11 = *(uint *)(local_78 + uVar19 * 4);
      }
      param_2[0xa1] = (ulonglong)puVar29 >> ((byte)(uVar11 >> 0x10) & 0x3f);
      *(uint *)(param_2 + 0xa2) = uVar32 - (uVar11 >> 0x10 & 0xff);
      uVar11 = uVar11 & 0xffff;
LAB_14000b5d8:
      if (uVar11 < 0x10) {
        if (uVar11 == 0) {
          uVar21 = *(int *)((longlong)param_2 + 0xc74) - 1;
          *(uint *)((longlong)param_2 + 0xc74) = uVar21;
          uVar21 = *(uint *)((longlong)param_2 + (ulonglong)(uVar21 & 3) * 4 + 0x530);
          local_c8 = 1;
        }
        else {
          bVar15 = (char)uVar11 * '\x02';
          iVar34 = *(int *)((longlong)param_2 +
                           (ulonglong)
                           (*(int *)((longlong)param_2 + 0xc74) + (-0x555000e5 >> (bVar15 & 0x1f)) &
                           3) * 4 + 0x530);
          uVar21 = 0xfa5fa500U >> (bVar15 & 0x1f) & 3;
          if ((uVar11 & 1) == 0) {
            uVar21 = iVar34 - uVar21;
            if ((int)uVar21 < 1) {
              uVar21 = 0x7fffffff;
            }
          }
          else {
            uVar21 = iVar34 + uVar21;
          }
          local_c8 = 0;
        }
        *(int *)(param_2 + 0x84) = (int)param_2[0x84] + -1;
      }
      else {
        uVar32 = *(uint *)((longlong)param_2 + 0xc8c);
        if (uVar11 < uVar32) {
          *(int *)(param_2 + 0x84) = (int)param_2[0x84] + -1;
          uVar21 = uVar11 - 0xf;
        }
        else {
          uVar24 = uVar11 - uVar32 >> (sbyte)(*(uint *)(param_2 + 0x191) & 3);
          local_d8 = puVar36;
          if (uVar24 < 0x3a) {
            local_b0 = CONCAT44(local_b0._4_4_,(int)param_2[0x192]);
            iVar34 = (uVar24 >> 1) + 1;
            local_90 = local_90 & 0xffffffff00000000;
            in_stack_fffffffffffffe98 = param_4;
            local_e0 = uVar38;
            local_b8 = (ulonglong)(*(uint *)(param_2 + 0x191) & 3);
            local_a0 = (ulonglong)uVar39;
            cVar10 = FUN_140007d0b(param_2 + 0xa1,iVar34,&local_90,param_3,param_4);
            if (cVar10 == '\0') {
              param_2[0xa1] = (longlong)local_d8;
              *(uint *)(param_2 + 0xa2) = uVar22;
              uVar20 = (undefined4)local_a0;
LAB_14000c495:
              *(undefined4 *)((longlong)param_2 + 0x514) = uVar20;
              *(uint *)(param_2 + 0xa3) = local_100;
LAB_14000c4a9:
              uVar14 = 2;
              goto LAB_14000c4ae;
            }
            uVar21 = (((uint)local_90 + ((uVar24 & 1 | 2) << ((byte)iVar34 & 0x3f)) + -4 <<
                      ((byte)local_b8 & 0x1f)) + uVar32 + (uVar11 - uVar32 & (uint)local_b0)) - 0xf;
            *(int *)(param_2 + 0x84) = (int)param_2[0x84] + -1;
            local_c8 = 0;
            uVar38 = local_e0;
            goto LAB_14000b6e3;
          }
          *(int *)(param_2 + 0x84) = (int)param_2[0x84] + -1;
          uVar21 = 0x7fffffff;
        }
        local_c8 = 0;
      }
      goto LAB_14000b6e3;
    }
    uVar39 = *(uint *)(param_2 + 0x82);
    local_e8 = 0;
    if (uVar39 < 2) {
      uVar14 = 0xffffffef;
      local_e0 = uVar38;
LAB_14000c4ae:
      uVar16 = 9;
      uVar22 = 0;
      uVar39 = (uint)local_e0;
      goto LAB_14000c461;
    }
    uVar23 = param_2[0x7b];
    if (0x4ef < uVar23) {
      uVar18 = param_2[0xa1];
      uVar22 = *(uint *)(param_2 + 0xa2);
      local_d8 = (undefined *)(ulonglong)*(uint *)((longlong)param_2 + 0x514);
      local_100 = (uint)param_2[0xa3];
      uVar23 = uVar23 - 0x4f0;
      lVar12 = param_2[0x7a] + 0x13c0;
      uVar33 = uVar18;
      uVar32 = uVar22;
      if (uVar22 < 0xf) {
        lVar26 = 0;
        puVar36 = local_d8;
        iVar34 = local_100;
        do {
          iVar34 = iVar34 + -1;
          if ((iVar34 == -1) || (uVar11 <= (uint)puVar36)) {
            local_e0 = uVar38;
            cVar10 = FUN_14046aa51(lVar12,uVar23,param_2 + 0xa1,&local_e8);
            uVar38 = local_e0;
            if (cVar10 == '\0') goto LAB_14000c4a9;
            goto LAB_14000bde5;
          }
          uVar33 = uVar33 | (ulonglong)(byte)puVar36[param_3] <<
                            ((char)uVar22 + (char)lVar26 & 0x3fU);
          param_2[0xa1] = uVar33;
          *(uint *)(param_2 + 0xa2) = uVar22 + (int)lVar26 + 8;
          *(int *)(param_2 + 0xa3) = iVar34;
          puVar36 = puVar36 + 1;
          *(int *)((longlong)param_2 + 0x514) = (int)puVar36;
          uVar19 = (ulonglong)uVar22 + lVar26;
          lVar26 = lVar26 + 8;
        } while (uVar19 < 7);
        uVar32 = (int)lVar26 + uVar22;
        local_e0 = uVar38;
      }
      uVar19 = uVar33 & 0xff;
      if (uVar23 <= uVar19) {
LAB_14000c75d:
        local_e8 = 0;
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
        goto LAB_14000c63c;
      }
      local_e8 = *(uint *)(lVar12 + uVar19 * 4);
      bVar15 = (byte)(local_e8 >> 0x10);
      uVar30 = uVar33;
      if (8 < bVar15) {
        local_b8 = CONCAT44(local_b8._4_4_,(int)uVar33) & 0xffffffff000000ff;
        uVar30 = uVar33 >> 8;
        param_2[0xa1] = uVar30;
        uVar32 = uVar32 - 8;
        *(uint *)(param_2 + 0xa2) = uVar32;
        uVar19 = (ulonglong)
                 ((~(uint)(-1L << (bVar15 + 0x38 & 0x3f)) & (uint)(uVar33 >> 8) & 0xffffff & 0x7f) +
                 (local_e8 & 0xffff) + (int)local_b8);
        local_e0 = uVar38;
        if (uVar23 <= uVar19) {
LAB_14000c787:
          local_e8 = 0;
          ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b22f0;
          goto LAB_14000c63c;
        }
        local_e8 = *(uint *)(lVar12 + uVar19 * 4);
      }
      param_2[0xa1] = uVar30 >> ((byte)(local_e8 >> 0x10) & 0x3f);
      *(uint *)(param_2 + 0xa2) = uVar32 - (local_e8 >> 0x10 & 0xff);
      local_e8 = local_e8 & 0xffff;
LAB_14000bde5:
      local_90 = local_90 & 0xffffffff00000000;
      uVar33 = param_2[0x7d];
      if (0x317 < uVar33) {
        uVar20 = *(undefined4 *)((longlong)param_2 + 0x414);
        plVar42 = param_2 + 0xa1;
        plVar43 = plVar42;
        uVar32 = FUN_140007bb5(*(undefined1 *)((longlong)param_2 + 0x424),uVar20,
                               param_2[0x7c] + 0xc60,uVar33 - 0x318,plVar42,param_3,param_4);
        in_stack_fffffffffffffe98 = CONCAT44((int)((ulonglong)plVar43 >> 0x20),uVar20);
        cVar10 = FUN_14000c906(param_2 + 0x7a,plVar42,&local_90,uVar32 & 0xffffff01,
                               in_stack_fffffffffffffe98,param_3,param_4);
        if (cVar10 != '\0') {
          *(uint *)(param_2 + 0x84) = (uint)local_90;
          if (local_e8 == 0) {
            uVar32 = *(uint *)(param_2 + 0x80);
          }
          else if (local_e8 == 1) {
            uVar32 = *(int *)((longlong)param_2 + 0x404) + 1;
          }
          else {
            uVar32 = local_e8 - 2;
          }
          uVar22 = (uint)local_c8;
          if (uVar32 < uVar39) {
            uVar39 = 0;
          }
          *(int *)(param_2 + 0x80) = *(int *)((longlong)param_2 + 0x404);
          *(uint *)((longlong)param_2 + 0x404) = uVar32 - uVar39;
          uVar19 = (ulonglong)((uVar32 - uVar39) * 4);
          param_2[0xa9] = uVar19;
          goto LAB_14000b2b0;
        }
        *(undefined1 *)((longlong)param_2 + 0x424) = 0;
        param_2[0xa1] = uVar18;
        *(uint *)(param_2 + 0xa2) = uVar22;
        uVar20 = SUB84(local_d8,0);
        local_e0 = uVar38;
        goto LAB_14000c495;
      }
      uVar18 = 0x318;
LAB_14000c692:
      ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af8f8;
      uVar30 = uVar33;
LAB_14000c698:
      uVar23 = uVar33;
      uVar14 = uVar30;
      goto LAB_14000c70c;
    }
    ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af8e0;
    uVar19 = 0x4f0;
LAB_14000c6a9:
    uVar18 = uVar19;
    uVar14 = uVar23;
LAB_14000c70c:
    FUN_14046c060(uVar18,uVar23,uVar14,ppuVar31);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_c8 = (ulonglong)(uVar21 == 0);
  uVar21 = *(int *)((longlong)param_2 + 0xc74) - 1;
  *(uint *)((longlong)param_2 + 0xc74) = uVar21;
  uVar21 = *(uint *)((longlong)param_2 + (ulonglong)(uVar21 & 3) * 4 + 0x530);
LAB_14000b6e3:
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  uVar11 = *(uint *)(param_2 + 0x18b);
  uVar22 = (uint)uVar38;
  if (*(uint *)((longlong)param_2 + 0xc5c) != uVar11) {
    if ((int)uVar22 < (int)uVar11) {
      uVar11 = uVar22;
    }
    *(uint *)((longlong)param_2 + 0xc5c) = uVar11;
  }
  uVar39 = uVar21 - uVar11;
  local_100 = uVar41;
  if (uVar39 != 0 && (int)uVar11 <= (int)uVar21) {
    uVar16 = 7;
    if (0x7ffffffc < (int)uVar21) {
      uVar23 = 0xfffffff0;
      goto LAB_14000c42f;
    }
    uVar32 = (uint)param_2[0x2e];
    uVar19 = (ulonglong)(uVar32 - uVar39);
    if (uVar32 < uVar39) {
      if ((uVar41 - 4 < 0x1c) &&
         (*(char *)((longlong)param_2 + 0x3cb) != '\0' ||
          *(char *)((longlong)param_2 + 0x3ca) != '\0')) {
        in_stack_fffffffffffffe98 = CONCAT44(uVar20,uVar22);
        uVar23 = FUN_14046ad2a(param_2 + 0x5c,param_2[0x87],(longlong)param_2 + 0xc74,
                               (longlong)param_2 + 0xc84,in_stack_fffffffffffffe98,local_c0,uVar14,
                               local_cc,(int)local_58,uVar21,uVar11,(int)local_c8,uVar41,uVar32);
        uVar19 = uVar23 >> 0x20;
      }
      else {
        if (0x14 < uVar41 - 4) {
          uVar23 = 0xfffffff4;
          goto LAB_14000c42f;
        }
        iVar34 = *(int *)(&DAT_1404af7e8 + (ulonglong)uVar41 * 4);
        bVar15 = (&DAT_1404af84c)[uVar41];
        iVar25 = (int)(uVar39 + ~uVar32) >> (bVar15 & 0x1f);
        *(int *)((longlong)param_2 + 0xc74) = *(int *)((longlong)param_2 + 0xc74) + (int)local_c8;
        if (0x78 < iVar25) {
          uVar23 = 0xfffffff5;
          goto LAB_14000c42f;
        }
        uVar11 = (uVar39 + ~uVar32 & ~(uint)(-1L << (bVar15 & 0x3f))) * uVar41 + iVar34;
        uVar18 = (ulonglong)(int)uVar11;
        uVar23 = (ulonglong)(int)(uVar11 + uVar41);
        if ((CARRY4(uVar11,uVar41)) || (0x1dfa0 < uVar11 + uVar41)) {
          uVar14 = 0x1dfa0;
          ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af868;
          goto LAB_14000c70c;
        }
        uVar33 = uVar23 - uVar18;
        puVar13 = (undefined8 *)(&DAT_14048f67f + uVar18);
        uVar19 = (ulonglong)(int)uVar22;
        if (iVar25 == 0) {
          uVar11 = uVar22 + uVar41;
          uVar23 = (ulonglong)(int)uVar11;
          if ((CARRY4(uVar22,uVar41)) || (uVar14 < uVar23)) {
            ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af880;
            uVar18 = uVar19;
            goto LAB_14000c70c;
          }
          uVar30 = uVar23 - uVar19;
          if (uVar30 < uVar33) {
            ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b2448;
            uVar18 = 0;
            goto LAB_14000c698;
          }
          puVar17 = (undefined8 *)(uVar19 + local_c0);
          if (((uint)uVar33 & 0x1fffc) == 4) {
            *(undefined4 *)puVar17 = *(undefined4 *)puVar13;
            *(undefined4 *)((longlong)puVar17 + (uVar33 - 4)) =
                 *(undefined4 *)(&UNK_14048f67b + uVar33 + uVar18);
          }
          else {
            uVar23 = uVar33 - 8;
            if (uVar23 < 9) {
              *puVar17 = *puVar13;
              *(undefined8 *)((longlong)puVar17 + uVar23) =
                   *(undefined8 *)((longlong)puVar13 + uVar23);
            }
            else if (uVar33 - 0x11 < 0x10) {
              uVar8 = *(undefined8 *)(&UNK_14048f687 + uVar18);
              *puVar17 = *puVar13;
              puVar17[1] = uVar8;
              puVar1 = (undefined4 *)(&UNK_14048f66f + uVar33 + uVar18);
              uVar20 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)((longlong)puVar17 + (uVar33 - 0x10));
              *puVar2 = *puVar1;
              puVar2[1] = uVar20;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
            }
            else {
              FUN_140469a10(puVar17,puVar13);
            }
          }
          uVar39 = uVar41;
        }
        else {
          if (uVar14 < uVar19) {
            ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404af898;
            uVar23 = uVar14;
            goto LAB_14000c6a9;
          }
          in_stack_fffffffffffffe98 = CONCAT44(uVar20,uVar41);
          uVar39 = FUN_140007475(uVar19 + local_c0,uVar14 - uVar19,puVar13,uVar33,
                                 in_stack_fffffffffffffe98,iVar25);
          uVar11 = uVar39 + uVar22;
        }
        uVar23 = (ulonglong)uVar11;
        *(int *)((longlong)param_2 + 0xc84) = *(int *)((longlong)param_2 + 0xc84) - uVar39;
        uVar19 = (ulonglong)((int)local_cc <= (int)uVar11);
      }
    }
    else {
      uVar33 = (ulonglong)(int)uVar41;
      if ((uVar41 < local_cc - uVar22) && (param_2[0x2d] == 1)) {
        uVar23 = 0xffffffee;
        if (param_2[0x2e] - uVar19 < uVar33) goto LAB_14000c42f;
        if ((int)*param_2 == 2) {
          uVar18 = 0;
        }
        else {
          uVar18 = param_2[2];
        }
        lVar12 = 1;
        if (*param_2 != 2) {
          lVar12 = param_2[1];
        }
        uVar30 = (ulonglong)(int)uVar22;
        if ((((CARRY8(uVar30,uVar33)) || (uVar14 < uVar30 + uVar33)) || (CARRY8(uVar19,uVar33))) ||
           (uVar18 < uVar19 + uVar33)) goto LAB_14000c42f;
        uVar11 = *(uint *)((longlong)param_2 + 0xc74);
        *(uint *)((longlong)param_2 + (ulonglong)(uVar11 & 3) * 4 + 0x530) = uVar21;
        puVar17 = (undefined8 *)(uVar30 + local_c0);
        *(uint *)((longlong)param_2 + 0xc74) = uVar11 + 1;
        *(int *)((longlong)param_2 + 0xc84) = *(int *)((longlong)param_2 + 0xc84) - uVar41;
        puVar13 = (undefined8 *)(lVar12 + uVar19);
        if ((uVar41 & 0xfffffffc) == 4) {
          *(undefined4 *)puVar17 = *(undefined4 *)puVar13;
          *(undefined4 *)((longlong)puVar17 + (uVar33 - 4)) =
               *(undefined4 *)((longlong)puVar13 + (uVar33 - 4));
        }
        else {
          uVar38 = uVar33 - 8;
          if (uVar38 < 9) {
            *puVar17 = *puVar13;
            *(undefined8 *)((longlong)puVar17 + uVar38) =
                 *(undefined8 *)((longlong)puVar13 + uVar38);
          }
          else if (uVar33 - 0x11 < 0x10) {
            uVar8 = puVar13[1];
            *puVar17 = *puVar13;
            puVar17[1] = uVar8;
            puVar1 = (undefined4 *)((longlong)puVar13 + (uVar33 - 0x10));
            uVar20 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)((longlong)puVar17 + (uVar33 - 0x10));
            *puVar2 = *puVar1;
            puVar2[1] = uVar20;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
          }
          else {
            FUN_140469a10(puVar17,puVar13);
          }
        }
        uVar38 = (ulonglong)(uVar22 + uVar41);
        goto LAB_14000c16d;
      }
      cVar10 = FUN_14046b510(param_2);
      uVar11 = local_cc;
      uVar23 = 0xffffffee;
      if (cVar10 == '\0') goto LAB_14000c42f;
      uVar39 = *(uint *)((longlong)param_2 + 0xc74);
      *(uint *)((longlong)param_2 + (ulonglong)(uVar39 & 3) * 4 + 0x530) = uVar21;
      *(uint *)((longlong)param_2 + 0xc74) = uVar39 + 1;
      *(int *)((longlong)param_2 + 0xc84) = *(int *)((longlong)param_2 + 0xc84) - uVar41;
      in_stack_fffffffffffffe98 = CONCAT44(uVar20,uVar22);
      iVar34 = FUN_14046b674(param_2,local_c0,uVar14,local_cc,in_stack_fffffffffffffe98);
      uVar23 = (ulonglong)(iVar34 + uVar22);
      uVar19 = (ulonglong)((int)uVar11 <= (int)(iVar34 + uVar22));
    }
    uVar39 = (uint)uVar23;
    if (uVar19 != 0) {
      if ((int)uVar19 == 2) goto LAB_14000c42f;
      uVar14 = 1;
      uVar16 = 0xf;
      uVar22 = uVar41;
LAB_14000c461:
LAB_14000c394:
      *(undefined1 *)((longlong)param_2 + 0xdf2) = uVar16;
      *(uint *)((longlong)param_2 + 0xc54) = uVar39;
      *(uint *)((longlong)param_2 + 0xc4c) = uVar22;
      *(uint *)((longlong)param_2 + 0xca4) = uVar21;
      *(uint *)(param_2 + 400) = (uint)local_c8;
      *(uint *)(param_2 + 0x194) = uVar41;
      uVar38 = (ulonglong)((uint)local_c8 & 3) + param_2[0xa9];
      if (uVar38 < (ulonglong)param_2[0x98]) {
        *(undefined1 *)((longlong)param_2 + 0xdf4) = *(undefined1 *)(param_2[0x97] + uVar38);
        return uVar14;
      }
      return uVar14;
    }
    uVar38 = uVar23 & 0xffffffff;
LAB_14000c16d:
    iVar34 = *(int *)((longlong)param_2 + 0xc84);
    if ((local_e1 != '\0') || (cVar10 = '\a', iVar34 < 1)) goto LAB_14000c356;
    goto LAB_14000a572;
  }
  uVar11 = *(uint *)((longlong)param_2 + 0xc74);
  *(uint *)((longlong)param_2 + (ulonglong)(uVar11 & 3) * 4 + 0x530) = uVar21;
  *(uint *)((longlong)param_2 + 0xc74) = uVar11 + 1;
  *(int *)((longlong)param_2 + 0xc84) = *(int *)((longlong)param_2 + 0xc84) - uVar41;
  uVar39 = uVar22 - uVar21 & (uint)local_68;
  uVar11 = uVar39;
  if (uVar39 <= uVar22 && uVar22 - uVar39 != 0) {
    uVar11 = uVar22;
  }
  uVar32 = uVar39 - uVar22;
  if (uVar39 < uVar22) {
    uVar32 = uVar22 - uVar39;
  }
  if ((uVar32 < uVar41) || (local_cc <= uVar11 + uVar41)) {
    if (uVar14 < 0x20) {
      uVar23 = 0xfffffff0;
LAB_14000c473:
      uVar16 = 7;
      goto LAB_14000c42f;
    }
LAB_14000b37e:
    if (uVar14 <= local_68) goto LAB_14000b8a5;
    iVar34 = (int)uVar38;
    uVar11 = local_cc - iVar34;
    if (((0xf < (int)local_100) && (-1 < iVar34)) &&
       (((int)uVar21 <= iVar34 && ((0 < (int)uVar21 && (0 < (int)uVar11)))))) {
      uVar22 = uVar11;
      if (local_100 < uVar11) {
        uVar22 = local_100;
      }
      uVar23 = (ulonglong)uVar22;
      uVar19 = uVar38 & 0xffffffff;
      if ((uVar19 <= uVar14) && (uVar23 <= uVar14 - uVar19)) {
        local_d8 = (undefined *)CONCAT44(local_d8._4_4_,uVar11);
        uVar18 = (ulonglong)uVar21;
        uVar33 = uVar23;
        if (uVar18 < uVar23) {
          uVar33 = uVar18;
        }
        local_e0 = uVar38;
        if (uVar14 - uVar33 < uVar19) {
          ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b11e0;
LAB_14000c556:
          FUN_14046bfb0("dest is out of bounds/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/alloc\\src\\slice.rs"
                        ,0x2b,ppuVar31);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        lVar12 = local_c0 + uVar19;
        FUN_140469a10(lVar12,(uVar19 - uVar18) + local_c0,uVar33);
        if (uVar21 < uVar22) {
          do {
            uVar38 = uVar23 - uVar33;
            if (uVar33 < uVar23 - uVar33) {
              uVar38 = uVar33;
            }
            local_88 = uVar19 + uVar38;
            if (uVar14 < local_88) {
              local_90 = 0;
              local_80 = local_88;
              FUN_14046c180(&local_90,uVar14,&PTR_s____cargo_registry_src_index_crat_1404b11f8);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            if (uVar14 - uVar38 < uVar33 + uVar19) {
              ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b11f8;
              goto LAB_14000c556;
            }
            FUN_140469a10(uVar33 + uVar19 + local_c0,lVar12,uVar38);
            uVar33 = uVar33 + uVar38;
          } while (uVar33 < uVar23);
        }
        uVar38 = (ulonglong)((int)local_e0 + uVar22);
        local_100 = local_100 - uVar22;
        uVar11 = (int)local_d8 - uVar22;
        if (uVar11 == 0) {
LAB_14000c457:
          uVar14 = 1;
          uVar16 = 0x10;
LAB_14000c45e:
          uVar39 = (uint)uVar38;
          uVar22 = local_100;
          goto LAB_14000c461;
        }
      }
    }
    uVar39 = local_100;
    uVar22 = uVar11;
    while (0 < (int)uVar39) {
      uVar32 = (uint)uVar38;
      uVar19 = (ulonglong)(uVar32 - uVar21 & (uint)local_68);
      if (uVar14 <= uVar19) {
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b0d68;
        goto LAB_14000c5ba;
      }
      uVar38 = (ulonglong)(uVar32 & (uint)local_68);
      if (uVar14 <= uVar38) {
        ppuVar31 = &PTR_s____cargo_registry_src_index_crat_1404b0d80;
        goto LAB_14000c67e;
      }
      *(undefined1 *)(local_c0 + uVar38) = *(undefined1 *)(local_c0 + uVar19);
      uVar38 = (ulonglong)(uVar32 + 1);
      uVar39 = uVar39 - 1;
      uVar22 = uVar22 - 1;
      if (uVar22 == 0) {
        local_100 = local_100 - uVar11;
        goto LAB_14000c457;
      }
    }
    local_100 = (int)local_100 >> 0x1f & local_100;
LAB_14000b8a0:
  }
  else {
    uVar33 = uVar38 & 0xffffffff;
    uVar18 = (ulonglong)uVar39;
    uVar19 = uVar18;
    if (uVar18 < uVar33) {
      uVar19 = uVar33;
    }
    uVar23 = 0xfffffff0;
    uVar16 = 7;
    if ((uVar14 < 0x20) || (local_48 < uVar19)) goto LAB_14000c42f;
    puVar1 = (undefined4 *)(local_c0 + uVar18);
    uVar20 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)(local_c0 + uVar33);
    *puVar2 = *puVar1;
    puVar2[1] = uVar20;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    uVar11 = uVar41 + uVar22;
    if (0x10 < (int)uVar41) {
      if (0x20 < uVar41) {
        uVar32 = (uVar22 & (uint)local_68) + 0x10;
        uVar38 = (ulonglong)uVar32;
        uVar24 = uVar39 + 0x10;
        uVar19 = (ulonglong)(uVar41 - 0x10);
        if (uVar39 < (uVar22 & (uint)local_68)) {
          if ((uVar14 < uVar19) || (uVar14 - uVar19 < uVar38)) goto LAB_14000c4c9;
          uVar32 = uVar32 - uVar24;
        }
        else {
          if (((uVar14 < uVar19) || (uVar14 - uVar19 < uVar38)) ||
             (uVar14 - uVar19 < (ulonglong)uVar24)) goto LAB_14000c4c9;
          uVar32 = uVar24 - uVar32;
        }
        if (uVar32 < uVar41 - 0x10) {
LAB_14000c4c9:
          uVar38 = (ulonglong)uVar11;
          goto LAB_14000c42f;
        }
        FUN_140469a10(uVar38 + local_c0,(ulonglong)uVar24 + local_c0);
        uVar38 = (ulonglong)uVar11;
        goto LAB_14000b8a0;
      }
      lVar26 = uVar18 + local_c0;
      lVar12 = uVar33 + local_c0;
      uVar20 = *(undefined4 *)(lVar26 + 0x14);
      uVar6 = *(undefined4 *)(lVar26 + 0x18);
      uVar7 = *(undefined4 *)(lVar26 + 0x1c);
      *(undefined4 *)(lVar12 + 0x10) = *(undefined4 *)(lVar26 + 0x10);
      *(undefined4 *)(lVar12 + 0x14) = uVar20;
      *(undefined4 *)(lVar12 + 0x18) = uVar6;
      *(undefined4 *)(lVar12 + 0x1c) = uVar7;
    }
    uVar38 = (ulonglong)uVar11;
  }
LAB_14000b8a5:
  iVar34 = *(int *)((longlong)param_2 + 0xc84);
  cVar10 = '\a';
  if (iVar34 < 1 || local_e1 != '\0') {
LAB_14000c356:
    uVar16 = 7;
    if (iVar34 < 1) {
      uVar16 = 0xe;
    }
LAB_14000c365:
    uVar23 = 1;
LAB_14000c42f:
    *(undefined1 *)((longlong)param_2 + 0xdf2) = uVar16;
    *(int *)((longlong)param_2 + 0xc54) = (int)uVar38;
    return uVar23 & 0xffffffff;
  }
  goto LAB_14000a572;
}


