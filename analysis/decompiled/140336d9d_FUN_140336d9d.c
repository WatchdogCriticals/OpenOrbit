// FUN_140336d9d @ 140336d9d size=2430

void FUN_140336d9d(undefined1 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined4 *param_5,char param_6)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 uVar17;
  char cVar18;
  char cVar19;
  longlong lVar20;
  undefined **ppuVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong *plVar24;
  longlong *plVar25;
  bool bVar26;
  char local_2fb;
  undefined8 local_2f8;
  longlong local_2f0;
  undefined4 *local_2e8;
  undefined8 local_2e0;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 local_2c0;
  longlong local_2b8;
  longlong local_2b0;
  undefined8 local_2a8;
  longlong local_2a0;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 local_1f0 [8];
  undefined4 *local_1e8;
  longlong local_1e0;
  longlong local_1d0;
  longlong local_198;
  undefined1 local_190 [40];
  char local_168;
  longlong local_160;
  undefined1 local_158 [136];
  longlong local_d0 [4];
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  
  uVar3 = *param_5;
  uVar5 = param_5[1];
  uVar6 = param_5[2];
  uVar7 = param_5[3];
  uVar8 = param_5[5];
  uVar9 = param_5[6];
  uVar10 = param_5[7];
  *(undefined4 *)(param_2 + 0x208) = param_5[4];
  *(undefined4 *)(param_2 + 0x20c) = uVar8;
  *(undefined4 *)(param_2 + 0x210) = uVar9;
  *(undefined4 *)(param_2 + 0x214) = uVar10;
  *(undefined4 *)(param_2 + 0x1f8) = uVar3;
  *(undefined4 *)(param_2 + 0x1fc) = uVar5;
  *(undefined4 *)(param_2 + 0x200) = uVar6;
  *(undefined4 *)(param_2 + 0x204) = uVar7;
  if ((param_6 != '\0') && (*(longlong *)(param_2 + 0x210) == 0x14452474e574f44)) {
    uStack_218 = CONCAT22(uStack_218._2_2_,4);
    local_2b8 = -0x8000000000000000;
    local_2b0 = CONCAT44(local_2b0._4_4_,0xd0001);
    FUN_1403007d8(param_3,&local_2b8,*(char *)(param_3 + 0x49) == '\x02');
    *(undefined1 *)(param_3 + 0x339) = 1;
    uVar17 = 0;
LAB_140336e41:
    *param_1 = 9;
    param_1[1] = uVar17;
    FUN_14032d1e3(param_2 + 0x1a0);
    plVar24 = *(longlong **)(param_2 + 0x148);
    LOCK();
    *plVar24 = *plVar24 + -1;
    UNLOCK();
    if (*plVar24 == 0) {
      FUN_14032f508();
    }
    if (*(longlong *)(param_2 + 0x50) != -2) {
      FUN_14032f6f8(param_2 + 0x50);
    }
    FUN_14032f73a(param_2);
    if ((*(char *)(param_2 + 0x128) == '\0') && (*(longlong *)(param_2 + 0x130) != -1)) {
      FUN_1400011d8(*(longlong *)(param_2 + 0x130),*(undefined8 *)(param_2 + 0x138),1,1);
    }
    goto LAB_14033759a;
  }
  lVar20 = *(longlong *)(param_2 + 0x50);
  if ((lVar20 == -2) && (*(longlong *)(param_2 + 400) != 0)) {
    cVar18 = FUN_140335dea(param_2 + 0x170,param_5 + 8);
    if (cVar18 != '\0') {
      uStack_218 = CONCAT22(uStack_218._2_2_,4);
      local_2b8 = -0x8000000000000000;
      local_2b0 = CONCAT44(local_2b0._4_4_,0xd0001);
      FUN_1403007d8(param_3,&local_2b8,*(char *)(param_3 + 0x49) == '\x02');
      *(undefined1 *)(param_3 + 0x339) = 1;
      uVar17 = 0x3c;
      goto LAB_140336e41;
    }
    plVar24 = *(longlong **)(param_2 + 0x148);
    local_2fb = *(char *)(param_2 + 0x128);
    local_2f0 = *(longlong *)(param_2 + 0x130);
    local_2f8 = *(undefined8 *)(param_2 + 0x138);
    local_2e0 = *(undefined8 *)(param_2 + 0x140);
LAB_140336ff3:
    local_160 = -1;
    bVar26 = true;
  }
  else {
    plVar24 = *(longlong **)(param_2 + 0x148);
    local_2fb = *(char *)(param_2 + 0x128);
    local_2f0 = *(longlong *)(param_2 + 0x130);
    local_2f8 = *(undefined8 *)(param_2 + 0x138);
    local_2e0 = *(undefined8 *)(param_2 + 0x140);
    if (lVar20 == -2) goto LAB_140336ff3;
    local_2b8 = lVar20;
    FUN_140469a10(&local_2b0,param_2 + 0x58,0x90);
    bVar26 = lVar20 == -1;
    if (bVar26) {
      FUN_14032f6f8(&local_2b8);
    }
    else {
      FUN_140469a10(local_158,param_2 + 0x58,0x88);
    }
    local_160 = lVar20;
  }
  local_2e8 = (undefined4 *)(param_2 + 0x129);
  lVar20 = *(longlong *)(param_5 + 0x12);
  cVar18 = *(char *)(lVar20 + 0xc0);
  if ((cVar18 == '\0') && (*(char *)((longlong)plVar24 + 0x164) != '\0')) {
    uStack_218 = CONCAT22(uStack_218._2_2_,4);
    local_2b8 = -0x8000000000000000;
    local_2b0 = CONCAT44(local_2b0._4_4_,0x60001);
    FUN_1403007d8(param_3,&local_2b8,*(char *)(param_3 + 0x49) == '\x02');
    *(undefined1 *)(param_3 + 0x339) = 1;
    *param_1 = 8;
    *(undefined8 *)(param_1 + 8) = 0x8000000000000001;
    if (!bVar26) {
      FUN_14030a814(&local_160);
    }
LAB_140337549:
    if (local_2f0 != -1 && local_2fb == '\0') {
      FUN_1400011d8(local_2f0,local_2f8,1,1);
    }
    LOCK();
    *plVar24 = *plVar24 + -1;
    UNLOCK();
    if (*plVar24 == 0) {
      FUN_14032f508(plVar24);
    }
    FUN_14032d1e3(param_2 + 0x1a0);
  }
  else {
    cVar2 = *(char *)(lVar20 + 0xbf);
    uVar17 = *(undefined1 *)(lVar20 + 0xc1);
    if (bVar26) {
LAB_1403373d2:
      *(undefined1 *)(param_3 + 0x341) = 0;
      local_200 = *(undefined8 *)(param_2 + 0x1d0);
      local_230 = *(undefined4 *)(param_2 + 0x1a0);
      uStack_22c = *(undefined4 *)(param_2 + 0x1a4);
      uStack_228 = *(undefined4 *)(param_2 + 0x1a8);
      uStack_224 = *(undefined4 *)(param_2 + 0x1ac);
      local_220 = *(undefined4 *)(param_2 + 0x1b0);
      uStack_21c = *(undefined4 *)(param_2 + 0x1b4);
      uStack_218 = *(undefined4 *)(param_2 + 0x1b8);
      uStack_214 = *(undefined4 *)(param_2 + 0x1bc);
      local_210 = *(undefined4 *)(param_2 + 0x1c0);
      uStack_20c = *(undefined4 *)(param_2 + 0x1c4);
      uStack_208 = *(undefined4 *)(param_2 + 0x1c8);
      uStack_204 = *(undefined4 *)(param_2 + 0x1cc);
      puVar22 = (undefined8 *)FUN_140361f10(0,0x168);
      if (puVar22 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x168);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *puVar22 = 0xffffffffffffffff;
      FUN_140469a10(puVar22 + 1,&local_2b8,0xc0);
      *(char *)(puVar22 + 0x19) = local_2fb;
      uVar3 = *(undefined4 *)(param_2 + 300);
      *(undefined4 *)((longlong)puVar22 + 0xc9) = *local_2e8;
      *(undefined4 *)((longlong)puVar22 + 0xcc) = uVar3;
      puVar22[0x1a] = local_2f0;
      puVar22[0x1b] = local_2f8;
      puVar22[0x1c] = local_2e0;
      puVar22[0x1d] = plVar24;
      puVar22[0x1e] = param_4;
      puVar22[0x23] = *(undefined8 *)(param_5 + 0x10);
      uVar11 = *(undefined8 *)(param_5 + 8);
      uVar12 = *(undefined8 *)(param_5 + 10);
      uVar13 = *(undefined8 *)(param_5 + 0xe);
      puVar22[0x21] = *(undefined8 *)(param_5 + 0xc);
      puVar22[0x22] = uVar13;
      puVar22[0x1f] = uVar11;
      puVar22[0x20] = uVar12;
      uVar3 = *(undefined4 *)(param_2 + 0x1dc);
      uVar5 = *(undefined4 *)(param_2 + 0x1e0);
      uVar6 = *(undefined4 *)(param_2 + 0x1e4);
      uVar11 = *(undefined8 *)(param_2 + 0x1e8);
      uVar12 = *(undefined8 *)(param_2 + 0x1f0);
      uVar13 = *(undefined8 *)(param_2 + 0x1f8);
      uVar14 = *(undefined8 *)(param_2 + 0x200);
      uVar15 = *(undefined8 *)(param_2 + 0x208);
      uVar16 = *(undefined8 *)(param_2 + 0x210);
      *(undefined4 *)(puVar22 + 0x24) = *(undefined4 *)(param_2 + 0x1d8);
      *(undefined4 *)((longlong)puVar22 + 0x124) = uVar3;
      *(undefined4 *)(puVar22 + 0x25) = uVar5;
      *(undefined4 *)((longlong)puVar22 + 300) = uVar6;
      puVar22[0x26] = uVar11;
      puVar22[0x27] = uVar12;
      puVar22[0x28] = uVar13;
      puVar22[0x29] = uVar14;
      puVar22[0x2a] = uVar15;
      puVar22[0x2b] = uVar16;
      *(char *)(puVar22 + 0x2c) = cVar18;
      *(undefined1 *)((longlong)puVar22 + 0x161) = uVar17;
      *(char *)((longlong)puVar22 + 0x162) = cVar2;
      *(undefined8 **)(param_1 + 8) = puVar22;
      ppuVar21 = &PTR_FUN_140550e88;
    }
    else {
      FUN_140469a10(local_1f0,&local_160,0x90);
      puVar1 = param_5 + 8;
      cVar19 = FUN_140335dea(local_190,puVar1);
      if (cVar19 == '\0') {
        FUN_14030a814(local_1f0);
        goto LAB_1403373d2;
      }
      uVar17 = 0x2f;
      if (*(short *)(local_198 + 0x48) != *(short *)(param_4 + 0x48)) {
LAB_14033752f:
        *param_1 = 9;
        param_1[1] = uVar17;
        FUN_14030a814(local_1f0);
        goto LAB_140337549;
      }
      if (((*(short *)(local_198 + 0x48) == 0x178) &&
          (*(short *)(local_198 + 0x4a) != *(short *)(param_4 + 0x4a))) ||
         (uVar17 = 0x30, local_168 != cVar18)) goto LAB_14033752f;
      if (local_1e0 != 0x30) {
        FUN_14046c450(0x30,local_1e0,&PTR_s____cargo_registry_src_index_crat_1405516c8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_d0[1] = *(undefined8 *)(param_2 + 0x1d8);
      local_d0[2] = *(undefined8 *)(param_2 + 0x1e0);
      local_d0[3] = *(undefined8 *)(param_2 + 0x1e8);
      uStack_b0 = *(undefined8 *)(param_2 + 0x1f0);
      local_a8 = *(undefined8 *)(param_2 + 0x1f8);
      uStack_a0 = *(undefined8 *)(param_2 + 0x200);
      local_98 = *(undefined4 *)(param_2 + 0x208);
      uStack_94 = *(undefined4 *)(param_2 + 0x20c);
      uStack_90 = *(undefined4 *)(param_2 + 0x210);
      uStack_8c = *(undefined4 *)(param_2 + 0x214);
      local_88 = *local_1e8;
      uStack_84 = local_1e8[1];
      uStack_80 = local_1e8[2];
      uStack_7c = local_1e8[3];
      local_78 = local_1e8[4];
      uStack_74 = local_1e8[5];
      uStack_70 = local_1e8[6];
      uStack_6c = local_1e8[7];
      local_68 = local_1e8[8];
      uStack_64 = local_1e8[9];
      uStack_60 = local_1e8[10];
      uStack_5c = local_1e8[0xb];
      local_d0[0] = param_4;
      (**(code **)(plVar24[0x23] + 0x20))
                ((*(longlong *)(plVar24[0x23] + 0x10) - 1U & 0xfffffffffffffff0) + plVar24[0x22] +
                 0x10,"CLIENT_RANDOM",0xd,local_d0 + 1,0x20,&local_88,0x30);
      FUN_14032d29a(param_3,local_d0);
      FUN_14032d9d7(&local_58,*(undefined8 *)(local_1d0 + 0x18),*(undefined8 *)(local_1d0 + 0x20));
      local_2a0 = local_50 + local_48 * 0x18;
      local_2b8 = local_50;
      local_2b0 = local_50;
      local_2a8 = local_58;
      FUN_14030c834(&local_2d0);
      if (*(longlong *)(param_3 + 0x2f0) != -1) {
        FUN_1402db98e((undefined4 *)(param_3 + 0x2f0));
      }
      *(undefined8 *)(param_3 + 0x300) = local_2c0;
      *(undefined4 *)(param_3 + 0x2f0) = local_2d0;
      *(undefined4 *)(param_3 + 0x2f4) = uStack_2cc;
      *(undefined4 *)(param_3 + 0x2f8) = uStack_2c8;
      *(undefined4 *)(param_3 + 0x2fc) = uStack_2c4;
      *(undefined1 *)(param_3 + 0x341) = 2;
      if (cVar2 == '\0') {
        FUN_140469a10(&local_2b8,&local_160,0x90);
        uStack_228 = *(undefined4 *)(param_2 + 0x1a0);
        uStack_224 = *(undefined4 *)(param_2 + 0x1a4);
        local_220 = *(undefined4 *)(param_2 + 0x1a8);
        uStack_21c = *(undefined4 *)(param_2 + 0x1ac);
        uStack_218 = *(undefined4 *)(param_2 + 0x1b0);
        uStack_214 = *(undefined4 *)(param_2 + 0x1b4);
        local_210 = *(undefined4 *)(param_2 + 0x1b8);
        uStack_20c = *(undefined4 *)(param_2 + 0x1bc);
        uStack_208 = *(undefined4 *)(param_2 + 0x1c0);
        uStack_204 = *(undefined4 *)(param_2 + 0x1c4);
        local_200 = *(undefined8 *)(param_2 + 0x1c8);
        local_1f8 = *(undefined8 *)(param_2 + 0x1d0);
        lVar20 = FUN_1400738eb(0x1a8);
        FUN_140469a10(lVar20,&local_2b8,200);
        *(char *)(lVar20 + 200) = local_2fb;
        uVar3 = *(undefined4 *)(param_2 + 300);
        *(undefined4 *)(lVar20 + 0xc9) = *local_2e8;
        *(undefined4 *)(lVar20 + 0xcc) = uVar3;
        *(longlong *)(lVar20 + 0xd0) = local_2f0;
        *(undefined8 *)(lVar20 + 0xd8) = local_2f8;
        *(undefined8 *)(lVar20 + 0xe0) = local_2e0;
        *(longlong **)(lVar20 + 0xe8) = plVar24;
        plVar24 = local_d0;
        plVar25 = (longlong *)(lVar20 + 0xf0);
        for (lVar23 = 0xf; lVar23 != 0; lVar23 = lVar23 + -1) {
          *plVar25 = *plVar24;
          plVar24 = plVar24 + 1;
          plVar25 = plVar25 + 1;
        }
        *(undefined8 *)(lVar20 + 0x188) = *(undefined8 *)(param_5 + 0x10);
        uVar3 = *puVar1;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar7 = param_5[0xb];
        uVar11 = *(undefined8 *)(param_5 + 0xe);
        *(undefined8 *)(lVar20 + 0x178) = *(undefined8 *)(param_5 + 0xc);
        *(undefined8 *)(lVar20 + 0x180) = uVar11;
        *(undefined4 *)(lVar20 + 0x168) = uVar3;
        *(undefined4 *)(lVar20 + 0x16c) = uVar5;
        *(undefined4 *)(lVar20 + 0x170) = uVar6;
        *(undefined4 *)(lVar20 + 0x174) = uVar7;
        *(undefined8 *)(lVar20 + 400) = 0;
        *(char *)(lVar20 + 0x1a0) = cVar18;
        *(undefined1 *)(lVar20 + 0x1a1) = 1;
        ppuVar21 = &PTR_FUN_140550de8;
      }
      else {
        FUN_140469a10(&local_2b8,&local_160,0x90);
        uStack_228 = *(undefined4 *)(param_2 + 0x1a0);
        uStack_224 = *(undefined4 *)(param_2 + 0x1a4);
        local_220 = *(undefined4 *)(param_2 + 0x1a8);
        uStack_21c = *(undefined4 *)(param_2 + 0x1ac);
        uStack_218 = *(undefined4 *)(param_2 + 0x1b0);
        uStack_214 = *(undefined4 *)(param_2 + 0x1b4);
        local_210 = *(undefined4 *)(param_2 + 0x1b8);
        uStack_20c = *(undefined4 *)(param_2 + 0x1bc);
        uStack_208 = *(undefined4 *)(param_2 + 0x1c0);
        uStack_204 = *(undefined4 *)(param_2 + 0x1c4);
        local_200 = *(undefined8 *)(param_2 + 0x1c8);
        local_1f8 = *(undefined8 *)(param_2 + 0x1d0);
        lVar20 = FUN_1400738eb(0x198);
        FUN_140469a10(lVar20,&local_2b8,200);
        *(char *)(lVar20 + 200) = local_2fb;
        uVar3 = *(undefined4 *)(param_2 + 300);
        *(undefined4 *)(lVar20 + 0xc9) = *local_2e8;
        *(undefined4 *)(lVar20 + 0xcc) = uVar3;
        *(longlong *)(lVar20 + 0xd0) = local_2f0;
        *(undefined8 *)(lVar20 + 0xd8) = local_2f8;
        *(undefined8 *)(lVar20 + 0xe0) = local_2e0;
        *(longlong **)(lVar20 + 0xe8) = plVar24;
        plVar24 = local_d0;
        plVar25 = (longlong *)(lVar20 + 0xf0);
        for (lVar23 = 0xf; lVar23 != 0; lVar23 = lVar23 + -1) {
          *plVar25 = *plVar24;
          plVar24 = plVar24 + 1;
          plVar25 = plVar25 + 1;
        }
        *(undefined8 *)(lVar20 + 0x188) = *(undefined8 *)(param_5 + 0x10);
        uVar3 = *puVar1;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar7 = param_5[0xb];
        uVar11 = *(undefined8 *)(param_5 + 0xe);
        *(undefined8 *)(lVar20 + 0x178) = *(undefined8 *)(param_5 + 0xc);
        *(undefined8 *)(lVar20 + 0x180) = uVar11;
        *(undefined4 *)(lVar20 + 0x168) = uVar3;
        *(undefined4 *)(lVar20 + 0x16c) = uVar5;
        *(undefined4 *)(lVar20 + 0x170) = uVar6;
        *(undefined4 *)(lVar20 + 0x174) = uVar7;
        *(char *)(lVar20 + 400) = cVar18;
        *(undefined1 *)(lVar20 + 0x191) = 1;
        ppuVar21 = &PTR_FUN_140550e38;
      }
      *(longlong *)(param_1 + 8) = lVar20;
    }
    *(undefined ***)(param_1 + 0x10) = ppuVar21;
    *param_1 = 0xff;
  }
  FUN_14032f73a(param_2);
LAB_14033759a:
  if (*(longlong *)(param_2 + 0xe8) != -2) {
    FUN_140304ebe(param_2 + 0xe8);
  }
  return;
}


