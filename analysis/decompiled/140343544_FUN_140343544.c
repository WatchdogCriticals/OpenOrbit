// FUN_140343544 @ 140343544 size=1966

undefined1 *
FUN_140343544(undefined1 *param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  char cVar17;
  longlong *lpMem;
  undefined2 *puVar18;
  longlong lVar19;
  longlong lVar20;
  HANDLE pvVar21;
  longlong lVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 *puVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  undefined8 *puVar28;
  undefined2 *puVar29;
  longlong lVar30;
  longlong local_288;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  longlong lStack_1f8;
  longlong local_1f0;
  longlong lStack_1e8;
  longlong local_1d8;
  undefined2 *puStack_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  longlong local_178;
  undefined1 local_170 [144];
  longlong local_e0;
  longlong lStack_d8;
  longlong local_d0;
  longlong lStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffff8)) {
    if (param_2[0x1f] != -1) {
      FUN_1400011d8(param_2[0x1f],param_2[0x20],1,1);
    }
    param_2[0x1f] = -1;
    lVar4 = param_2[0x2a];
    FUN_140469a10(local_170,param_2 + 0xd,0x90);
    uStack_200 = param_2[0x26];
    lStack_1f8 = param_2[0x27];
    local_1f0 = param_2[0x28];
    lStack_1e8 = param_2[0x29];
    lVar30 = param_2[0x39];
    local_b0 = param_2[0x25];
    local_e0 = param_2[0x1f];
    lStack_d8 = param_2[0x20];
    local_d0 = param_2[0x21];
    lStack_c8 = param_2[0x22];
    local_c0 = param_2[0x23];
    lStack_b8 = param_2[0x24];
    lVar24 = param_2[0x2b];
    local_1d8 = *param_2;
    puStack_1d0 = (undefined2 *)param_2[1];
    local_1c8 = param_2[2];
    lStack_1c0 = param_2[3];
    local_1b8 = param_2[4];
    lStack_1b0 = param_2[5];
    local_1a8 = (undefined4)param_2[6];
    uStack_1a4 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_1a0 = (undefined4)param_2[7];
    uStack_19c = *(undefined4 *)((longlong)param_2 + 0x3c);
    local_198 = (undefined4)param_2[8];
    uStack_194 = *(undefined4 *)((longlong)param_2 + 0x44);
    uStack_190 = (undefined4)param_2[9];
    uStack_18c = *(undefined4 *)((longlong)param_2 + 0x4c);
    local_188 = (undefined4)param_2[10];
    uStack_184 = *(undefined4 *)((longlong)param_2 + 0x54);
    uStack_180 = (undefined4)param_2[0xb];
    uStack_17c = *(undefined4 *)((longlong)param_2 + 0x5c);
    local_178 = param_2[0xc];
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x1c9);
    lVar19 = FUN_140361f10(0,0x210);
    if (lVar19 != 0) {
      FUN_140469a10(lVar19,&local_1d8,0x130);
      *(undefined8 *)(lVar19 + 0x130) = 0xfffffffffffffffd;
      puVar25 = &local_238;
      puVar28 = (undefined8 *)(lVar19 + 0x138);
      for (lVar22 = 0xb; lVar22 != 0; lVar22 = lVar22 + -1) {
        *puVar28 = *puVar25;
        puVar25 = puVar25 + 1;
        puVar28 = puVar28 + 1;
      }
      *(longlong *)(lVar19 + 400) = lVar4;
      *(longlong *)(lVar19 + 0x198) = lVar24;
      lVar4 = param_2[0x2d];
      lVar24 = param_2[0x2e];
      lVar22 = param_2[0x2f];
      *(longlong *)(lVar19 + 0x1a0) = param_2[0x2c];
      *(longlong *)(lVar19 + 0x1a8) = lVar4;
      *(longlong *)(lVar19 + 0x1b0) = lVar24;
      *(longlong *)(lVar19 + 0x1b8) = lVar22;
      *(longlong *)(lVar19 + 0x1c0) = param_2[0x30];
      uVar6 = *(undefined4 *)((longlong)param_2 + 0x18c);
      lVar4 = param_2[0x32];
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x194);
      lVar24 = param_2[0x33];
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x19c);
      lVar22 = param_2[0x34];
      uVar9 = *(undefined4 *)((longlong)param_2 + 0x1a4);
      lVar14 = param_2[0x35];
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x1ac);
      lVar15 = param_2[0x36];
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x1b4);
      lVar16 = param_2[0x37];
      uVar12 = *(undefined4 *)((longlong)param_2 + 0x1bc);
      lVar20 = param_2[0x38];
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x1c4);
      *(int *)(lVar19 + 0x1c8) = (int)param_2[0x31];
      *(undefined4 *)(lVar19 + 0x1cc) = uVar6;
      *(int *)(lVar19 + 0x1d0) = (int)lVar4;
      *(undefined4 *)(lVar19 + 0x1d4) = uVar7;
      *(int *)(lVar19 + 0x1d8) = (int)lVar24;
      *(undefined4 *)(lVar19 + 0x1dc) = uVar8;
      *(int *)(lVar19 + 0x1e0) = (int)lVar22;
      *(undefined4 *)(lVar19 + 0x1e4) = uVar9;
      *(int *)(lVar19 + 0x1e8) = (int)lVar14;
      *(undefined4 *)(lVar19 + 0x1ec) = uVar10;
      *(int *)(lVar19 + 0x1f0) = (int)lVar15;
      *(undefined4 *)(lVar19 + 500) = uVar11;
      *(int *)(lVar19 + 0x1f8) = (int)lVar16;
      *(undefined4 *)(lVar19 + 0x1fc) = uVar12;
      *(int *)(lVar19 + 0x200) = (int)lVar20;
      *(undefined4 *)(lVar19 + 0x204) = uVar13;
      *(char *)(lVar19 + 0x208) = (char)lVar30;
      *(undefined1 *)(lVar19 + 0x209) = uVar1;
      FUN_140343f32(param_1,lVar19,param_3,param_4);
LAB_140343c99:
      pvVar21 = GetProcessHeap();
      HeapFree(pvVar21,0,param_2);
      return param_1;
    }
  }
  else {
    lVar4 = param_2[0x2a];
    FUN_140469a10(local_170,param_2 + 0xd,0x90);
    local_a8 = param_2[0x26];
    lStack_a0 = param_2[0x27];
    local_98 = param_2[0x28];
    lStack_90 = param_2[0x29];
    lVar30 = param_2[0x39];
    local_b0 = param_2[0x25];
    local_e0 = param_2[0x1f];
    lStack_d8 = param_2[0x20];
    local_d0 = param_2[0x21];
    lStack_c8 = param_2[0x22];
    local_c0 = param_2[0x23];
    lStack_b8 = param_2[0x24];
    lVar24 = param_2[0x2b];
    local_1d8 = *param_2;
    puStack_1d0 = (undefined2 *)param_2[1];
    local_1c8 = param_2[2];
    lStack_1c0 = param_2[3];
    local_1b8 = param_2[4];
    lStack_1b0 = param_2[5];
    local_1a8 = (undefined4)param_2[6];
    uStack_1a4 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_1a0 = (undefined4)param_2[7];
    uStack_19c = *(undefined4 *)((longlong)param_2 + 0x3c);
    local_198 = (undefined4)param_2[8];
    uStack_194 = *(undefined4 *)((longlong)param_2 + 0x44);
    uStack_190 = (undefined4)param_2[9];
    uStack_18c = *(undefined4 *)((longlong)param_2 + 0x4c);
    local_188 = (undefined4)param_2[10];
    uStack_184 = *(undefined4 *)((longlong)param_2 + 0x54);
    uStack_180 = (undefined4)param_2[0xb];
    uStack_17c = *(undefined4 *)((longlong)param_2 + 0x5c);
    local_178 = param_2[0xc];
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x1c9);
    lpMem = (longlong *)FUN_140361f10(0,0x1d0);
    if (lpMem == (longlong *)0x0) {
      uVar23 = 0x1d0;
      goto LAB_140343cda;
    }
    FUN_140469a10(lpMem,&local_1d8,0x150);
    lpMem[0x2a] = lVar4;
    lpMem[0x2b] = lVar24;
    lVar4 = param_2[0x2d];
    lVar24 = param_2[0x2e];
    lVar19 = param_2[0x2f];
    lpMem[0x2c] = param_2[0x2c];
    lpMem[0x2d] = lVar4;
    lpMem[0x2e] = lVar24;
    lpMem[0x2f] = lVar19;
    lpMem[0x30] = param_2[0x30];
    lVar4 = param_2[0x31];
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x18c);
    lVar24 = param_2[0x32];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x194);
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x19c);
    lVar19 = param_2[0x34];
    uVar9 = *(undefined4 *)((longlong)param_2 + 0x1a4);
    lVar22 = param_2[0x35];
    uVar10 = *(undefined4 *)((longlong)param_2 + 0x1ac);
    lVar14 = param_2[0x36];
    uVar11 = *(undefined4 *)((longlong)param_2 + 0x1b4);
    lVar15 = param_2[0x37];
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x1bc);
    lVar16 = param_2[0x38];
    uVar13 = *(undefined4 *)((longlong)param_2 + 0x1c4);
    *(int *)(lpMem + 0x33) = (int)param_2[0x33];
    *(undefined4 *)((longlong)lpMem + 0x19c) = uVar8;
    *(int *)(lpMem + 0x34) = (int)lVar19;
    *(undefined4 *)((longlong)lpMem + 0x1a4) = uVar9;
    *(int *)(lpMem + 0x35) = (int)lVar22;
    *(undefined4 *)((longlong)lpMem + 0x1ac) = uVar10;
    *(int *)(lpMem + 0x36) = (int)lVar14;
    *(undefined4 *)((longlong)lpMem + 0x1b4) = uVar11;
    *(int *)(lpMem + 0x31) = (int)lVar4;
    *(undefined4 *)((longlong)lpMem + 0x18c) = uVar6;
    *(int *)(lpMem + 0x32) = (int)lVar24;
    *(undefined4 *)((longlong)lpMem + 0x194) = uVar7;
    *(int *)(lpMem + 0x37) = (int)lVar15;
    *(undefined4 *)((longlong)lpMem + 0x1bc) = uVar12;
    *(int *)(lpMem + 0x38) = (int)lVar16;
    *(undefined4 *)((longlong)lpMem + 0x1c4) = uVar13;
    *(char *)(lpMem + 0x39) = (char)lVar30;
    *(undefined1 *)((longlong)lpMem + 0x1c9) = uVar1;
    FUN_14032d23d(lpMem + 0x1f,param_4);
    puVar29 = (undefined2 *)param_4[8];
    lVar4 = param_4[9];
    lVar30 = lVar4 << 2;
    lVar24 = 0;
    puVar18 = puVar29;
    do {
      puVar26 = puVar18;
      if (lVar30 == 0) {
        puVar29 = (undefined2 *)0x2;
        local_288 = 0;
        goto LAB_140343a26;
      }
      uVar2 = *puVar26;
      cVar17 = FUN_14030732a(uVar2);
      lVar30 = lVar30 + -4;
      puVar18 = puVar26 + 2;
    } while (cVar17 == -1);
    uVar3 = puVar26[1];
    puVar18 = (undefined2 *)FUN_140361f10(0,0x10);
    if (puVar18 == (undefined2 *)0x0) {
      FUN_14046a627(2,0x10);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *puVar18 = uVar2;
    puVar18[1] = uVar3;
    local_1d8 = 4;
    local_1c8 = 1;
    lVar24 = 1;
    puVar26 = puVar26 + 2;
    puStack_1d0 = puVar18;
    while (puVar27 = puVar26, puVar27 != puVar29 + lVar4 * 2) {
      uVar2 = *puVar27;
      cVar17 = FUN_14030732a(uVar2);
      puVar26 = puVar27 + 2;
      if (cVar17 != -1) {
        uVar3 = puVar27[1];
        if (lVar24 == local_1d8) {
          FUN_14046c962(&local_1d8,lVar24,1,2,4);
          puVar18 = puStack_1d0;
        }
        puVar18[lVar24 * 2] = uVar2;
        puVar18[lVar24 * 2 + 1] = uVar3;
        lVar24 = lVar24 + 1;
        local_1c8 = lVar24;
      }
    }
    local_288 = local_1d8;
    puVar29 = puStack_1d0;
LAB_140343a26:
    lVar4 = lpMem[0x2a];
    FUN_14033b626(&local_a8,
                  (*(longlong *)(*(longlong *)(lVar4 + 0x108) + 0x10) - 1U & 0xfffffffffffffff0) +
                  *(longlong *)(lVar4 + 0x100) + 0x10,
                  *(undefined8 *)(*(longlong *)(lVar4 + 0x108) + 0x20),param_4[0xb],param_4[0xc],
                  puVar29,lVar24,&DAT_140554a00,0);
    FUN_140469a10(local_170,lpMem + 0xd,0x90);
    lVar24 = lpMem[0x30];
    lVar19 = lpMem[0x2c];
    lVar22 = lpMem[0x2d];
    lVar14 = lpMem[0x2e];
    lVar15 = lpMem[0x2f];
    local_68 = lpMem[0x26];
    lStack_60 = lpMem[0x27];
    local_58 = lpMem[0x28];
    lStack_50 = lpMem[0x29];
    local_238 = lpMem[0x31];
    uStack_230 = lpMem[0x32];
    local_228 = lpMem[0x33];
    uStack_220 = lpMem[0x34];
    local_218 = lpMem[0x35];
    uStack_210 = lpMem[0x36];
    local_208 = (undefined4)lpMem[0x37];
    uStack_204 = *(undefined4 *)((longlong)lpMem + 0x1bc);
    uStack_200 = lpMem[0x38];
    lVar16 = lpMem[0x39];
    local_e0 = lpMem[0x1f];
    lStack_d8 = lpMem[0x20];
    local_d0 = lpMem[0x21];
    lStack_c8 = lpMem[0x22];
    local_c0 = lpMem[0x23];
    lStack_b8 = lpMem[0x24];
    local_b0 = lpMem[0x25];
    lVar30 = lpMem[0x2b];
    local_1d8 = *lpMem;
    puStack_1d0 = (undefined2 *)lpMem[1];
    local_1c8 = lpMem[2];
    lStack_1c0 = lpMem[3];
    local_1b8 = lpMem[4];
    lStack_1b0 = lpMem[5];
    local_1a8 = (undefined4)lpMem[6];
    uStack_1a4 = *(undefined4 *)((longlong)lpMem + 0x34);
    uStack_1a0 = (undefined4)lpMem[7];
    uStack_19c = *(undefined4 *)((longlong)lpMem + 0x3c);
    local_198 = (undefined4)lpMem[8];
    uStack_194 = *(undefined4 *)((longlong)lpMem + 0x44);
    uStack_190 = (undefined4)lpMem[9];
    uStack_18c = *(undefined4 *)((longlong)lpMem + 0x4c);
    local_188 = (undefined4)lpMem[10];
    uStack_184 = *(undefined4 *)((longlong)lpMem + 0x54);
    uStack_180 = (undefined4)lpMem[0xb];
    uStack_17c = *(undefined4 *)((longlong)lpMem + 0x5c);
    local_178 = lpMem[0xc];
    uVar1 = *(undefined1 *)((longlong)lpMem + 0x1c9);
    lVar20 = FUN_140361f10(0,0x210);
    if (lVar20 != 0) {
      FUN_140469a10(lVar20,&local_1d8,400);
      *(longlong *)(lVar20 + 400) = lVar4;
      *(longlong *)(lVar20 + 0x198) = lVar30;
      *(longlong *)(lVar20 + 0x1a0) = lVar19;
      *(longlong *)(lVar20 + 0x1a8) = lVar22;
      *(longlong *)(lVar20 + 0x1b0) = lVar14;
      *(longlong *)(lVar20 + 0x1b8) = lVar15;
      *(longlong *)(lVar20 + 0x1c0) = lVar24;
      *(undefined4 *)(lVar20 + 0x1d8) = (undefined4)local_228;
      *(undefined4 *)(lVar20 + 0x1dc) = local_228._4_4_;
      *(undefined4 *)(lVar20 + 0x1e0) = (undefined4)uStack_220;
      *(undefined4 *)(lVar20 + 0x1e4) = uStack_220._4_4_;
      *(undefined4 *)(lVar20 + 0x1e8) = (undefined4)local_218;
      *(undefined4 *)(lVar20 + 0x1ec) = local_218._4_4_;
      *(undefined4 *)(lVar20 + 0x1f0) = (undefined4)uStack_210;
      *(undefined4 *)(lVar20 + 500) = uStack_210._4_4_;
      *(undefined4 *)(lVar20 + 0x1c8) = (undefined4)local_238;
      *(undefined4 *)(lVar20 + 0x1cc) = local_238._4_4_;
      *(undefined4 *)(lVar20 + 0x1d0) = (undefined4)uStack_230;
      *(undefined4 *)(lVar20 + 0x1d4) = uStack_230._4_4_;
      *(undefined4 *)(lVar20 + 0x1f8) = local_208;
      *(undefined4 *)(lVar20 + 0x1fc) = uStack_204;
      *(undefined4 *)(lVar20 + 0x200) = (undefined4)uStack_200;
      *(undefined4 *)(lVar20 + 0x204) = uStack_200._4_4_;
      *(char *)(lVar20 + 0x208) = (char)lVar16;
      *(undefined1 *)(lVar20 + 0x209) = uVar1;
      *(longlong *)(param_1 + 8) = lVar20;
      *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554a18;
      *param_1 = 0xff;
      FUN_1400011d8(local_288,puVar29,2,4);
      FUN_140300b17(param_4);
      pvVar21 = GetProcessHeap();
      HeapFree(pvVar21,0,lpMem);
      goto LAB_140343c99;
    }
  }
  uVar23 = 0x210;
LAB_140343cda:
  FUN_14046a644(8,uVar23);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


