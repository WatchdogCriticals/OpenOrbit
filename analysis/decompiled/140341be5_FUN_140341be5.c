// FUN_140341be5 @ 140341be5 size=1163

char * FUN_140341be5(char *param_1,LPVOID param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  bool bVar27;
  undefined4 *puVar28;
  undefined **ppuVar29;
  HANDLE hHeap;
  undefined8 uVar30;
  char local_188;
  undefined4 local_187;
  undefined4 uStack_183;
  undefined4 uStack_17f;
  undefined4 uStack_17b;
  undefined3 uStack_177;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong local_138;
  undefined1 local_130 [144];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  puVar1 = (undefined8 *)((longlong)param_2 + 0x90);
  FUN_14032d23d(puVar1,param_4);
  lVar4 = *param_4;
  if ((lVar4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffffc)) {
    FUN_14032d560(&local_188,param_4,&DAT_140550ba0,1,&DAT_1405512a8,1);
    FUN_140300b17(param_4);
    if (local_188 != -1) {
      *(undefined8 *)(param_1 + 0x30) = local_158;
      *(undefined8 *)(param_1 + 0x38) = uStack_150;
      *(undefined8 *)(param_1 + 0x20) = local_168;
      *(undefined8 *)(param_1 + 0x28) = uStack_160;
      *(undefined4 *)(param_1 + 1) = local_187;
      *(undefined4 *)(param_1 + 5) = uStack_183;
      *(undefined4 *)(param_1 + 9) = uStack_17f;
      *(undefined4 *)(param_1 + 0xd) = uStack_17b;
      *(uint *)(param_1 + 0x10) = CONCAT31(uStack_177,uStack_17b._3_1_);
      *(undefined4 *)(param_1 + 0x14) = uStack_174;
      *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_170;
      *(undefined4 *)(param_1 + 0x1c) = uStack_170._4_4_;
      *param_1 = local_188;
      FUN_140341b7b(param_2);
      goto LAB_140342028;
    }
    bVar27 = false;
  }
  else {
    uStack_170 = param_4[6];
    uStack_174 = *(undefined4 *)((longlong)param_4 + 0x2c);
    uStack_183._3_1_ = (undefined1)param_4[4];
    uStack_17f._3_1_ = (undefined1)*(undefined4 *)((longlong)param_4 + 0x24);
    uStack_17f = CONCAT13(uStack_17f._3_1_,(int3)((ulonglong)param_4[4] >> 8));
    uStack_17b._3_1_ = (undefined1)param_4[5];
    uStack_17b = CONCAT13(uStack_17b._3_1_,
                          (int3)((uint)*(undefined4 *)((longlong)param_4 + 0x24) >> 8));
    uStack_177 = (undefined3)((ulonglong)param_4[5] >> 8);
    bVar27 = true;
  }
  if (*(char *)((longlong)param_2 + 0x161) == '\0') {
    uVar30 = *(undefined8 *)((longlong)param_2 + 0xe8);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0xf0);
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x160);
    uVar3 = *(undefined1 *)((longlong)param_2 + 0x162);
    puVar28 = (undefined4 *)FUN_140361f10(0,0x198);
    if (puVar28 == (undefined4 *)0x0) {
      uVar30 = 0x198;
      goto LAB_140342069;
    }
    *(longlong *)(puVar28 + 4) = uStack_170;
    *puVar28 = CONCAT31((undefined3)uStack_17f,uStack_183._3_1_);
    puVar28[1] = CONCAT31((undefined3)uStack_17b,uStack_17f._3_1_);
    puVar28[2] = CONCAT31(uStack_177,uStack_17b._3_1_);
    puVar28[3] = uStack_174;
    *(undefined8 *)(puVar28 + 6) = 0;
    *(undefined8 *)(puVar28 + 8) = 1;
    *(undefined8 *)(puVar28 + 10) = 0;
    FUN_140469a10(puVar28 + 0xc,param_2,0x90);
    *(undefined8 *)(puVar28 + 0x3c) = *(undefined8 *)((longlong)param_2 + 0xc0);
    uVar22 = *puVar1;
    uVar23 = *(undefined8 *)((longlong)param_2 + 0x98);
    uVar24 = *(undefined8 *)((longlong)param_2 + 0xa0);
    uVar25 = *(undefined8 *)((longlong)param_2 + 0xa8);
    uVar26 = *(undefined8 *)((longlong)param_2 + 0xb8);
    *(undefined8 *)(puVar28 + 0x38) = *(undefined8 *)((longlong)param_2 + 0xb0);
    *(undefined8 *)(puVar28 + 0x3a) = uVar26;
    *(undefined8 *)(puVar28 + 0x34) = uVar24;
    *(undefined8 *)(puVar28 + 0x36) = uVar25;
    *(undefined8 *)(puVar28 + 0x30) = uVar22;
    *(undefined8 *)(puVar28 + 0x32) = uVar23;
    uVar22 = *(undefined8 *)((longlong)param_2 + 0xd0);
    uVar23 = *(undefined8 *)((longlong)param_2 + 0xd8);
    uVar24 = *(undefined8 *)((longlong)param_2 + 0xe0);
    *(undefined8 *)(puVar28 + 0x3e) = *(undefined8 *)((longlong)param_2 + 200);
    *(undefined8 *)(puVar28 + 0x40) = uVar22;
    *(undefined8 *)(puVar28 + 0x42) = uVar23;
    *(undefined8 *)(puVar28 + 0x44) = uVar24;
    *(undefined8 *)(puVar28 + 0x46) = uVar30;
    *(undefined8 *)(puVar28 + 0x48) = uVar5;
    *(undefined8 *)(puVar28 + 0x52) = *(undefined8 *)((longlong)param_2 + 0x118);
    uVar30 = *(undefined8 *)((longlong)param_2 + 0x100);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x108);
    uVar22 = *(undefined8 *)((longlong)param_2 + 0x110);
    *(undefined8 *)(puVar28 + 0x4a) = *(undefined8 *)((longlong)param_2 + 0xf8);
    *(undefined8 *)(puVar28 + 0x4c) = uVar30;
    *(undefined8 *)(puVar28 + 0x4e) = uVar5;
    *(undefined8 *)(puVar28 + 0x50) = uVar22;
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x124);
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x128);
    uVar9 = *(undefined4 *)((longlong)param_2 + 300);
    uVar10 = *(undefined4 *)((longlong)param_2 + 0x130);
    uVar11 = *(undefined4 *)((longlong)param_2 + 0x134);
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x138);
    uVar13 = *(undefined4 *)((longlong)param_2 + 0x13c);
    uVar14 = *(undefined4 *)((longlong)param_2 + 0x140);
    uVar15 = *(undefined4 *)((longlong)param_2 + 0x144);
    uVar16 = *(undefined4 *)((longlong)param_2 + 0x148);
    uVar17 = *(undefined4 *)((longlong)param_2 + 0x14c);
    uVar18 = *(undefined4 *)((longlong)param_2 + 0x150);
    uVar19 = *(undefined4 *)((longlong)param_2 + 0x154);
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x158);
    uVar21 = *(undefined4 *)((longlong)param_2 + 0x15c);
    puVar28[0x54] = *(undefined4 *)((longlong)param_2 + 0x120);
    puVar28[0x55] = uVar7;
    puVar28[0x56] = uVar8;
    puVar28[0x57] = uVar9;
    puVar28[0x58] = uVar10;
    puVar28[0x59] = uVar11;
    puVar28[0x5a] = uVar12;
    puVar28[0x5b] = uVar13;
    puVar28[0x5c] = uVar14;
    puVar28[0x5d] = uVar15;
    puVar28[0x5e] = uVar16;
    puVar28[0x5f] = uVar17;
    puVar28[0x60] = uVar18;
    puVar28[0x61] = uVar19;
    puVar28[0x62] = uVar20;
    puVar28[99] = uVar21;
    *(undefined1 *)(puVar28 + 100) = uVar2;
    *(undefined1 *)((longlong)puVar28 + 0x191) = uVar3;
    ppuVar29 = &PTR_FUN_140553d58;
  }
  else {
    uVar30 = *(undefined8 *)((longlong)param_2 + 0xe8);
    FUN_140469a10(local_130,param_2,0x90);
    local_68 = *(undefined8 *)((longlong)param_2 + 200);
    uStack_60 = *(undefined8 *)((longlong)param_2 + 0xd0);
    local_58 = *(undefined8 *)((longlong)param_2 + 0xd8);
    uStack_50 = *(undefined8 *)((longlong)param_2 + 0xe0);
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x160);
    local_a0 = *puVar1;
    uStack_98 = *(undefined8 *)((longlong)param_2 + 0x98);
    local_90 = *(undefined8 *)((longlong)param_2 + 0xa0);
    uStack_88 = *(undefined8 *)((longlong)param_2 + 0xa8);
    local_80 = *(undefined4 *)((longlong)param_2 + 0xb0);
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xb4);
    uStack_78 = *(undefined4 *)((longlong)param_2 + 0xb8);
    uStack_74 = *(undefined4 *)((longlong)param_2 + 0xbc);
    local_70 = *(undefined8 *)((longlong)param_2 + 0xc0);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0xf0);
    uVar3 = *(undefined1 *)((longlong)param_2 + 0x162);
    local_138 = uStack_170;
    local_148 = CONCAT31((undefined3)uStack_17f,uStack_183._3_1_);
    uStack_144 = CONCAT31((undefined3)uStack_17b,uStack_17f._3_1_);
    uStack_140 = CONCAT31(uStack_177,uStack_17b._3_1_);
    uStack_13c = uStack_174;
    puVar28 = (undefined4 *)FUN_140361f10(0,0x180);
    if (puVar28 == (undefined4 *)0x0) {
      uVar30 = 0x180;
LAB_140342069:
      FUN_14046a644(8,uVar30);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    FUN_140469a10(puVar28,&local_148,0x100);
    *(undefined8 *)(puVar28 + 0x40) = uVar30;
    *(undefined8 *)(puVar28 + 0x42) = uVar5;
    uVar30 = *(undefined8 *)((longlong)param_2 + 0x100);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x108);
    uVar22 = *(undefined8 *)((longlong)param_2 + 0x110);
    *(undefined8 *)(puVar28 + 0x44) = *(undefined8 *)((longlong)param_2 + 0xf8);
    *(undefined8 *)(puVar28 + 0x46) = uVar30;
    *(undefined8 *)(puVar28 + 0x48) = uVar5;
    *(undefined8 *)(puVar28 + 0x4a) = uVar22;
    *(undefined8 *)(puVar28 + 0x4c) = *(undefined8 *)((longlong)param_2 + 0x118);
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x120);
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x124);
    uVar9 = *(undefined4 *)((longlong)param_2 + 0x128);
    uVar10 = *(undefined4 *)((longlong)param_2 + 300);
    uVar11 = *(undefined4 *)((longlong)param_2 + 0x134);
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x138);
    uVar13 = *(undefined4 *)((longlong)param_2 + 0x13c);
    uVar14 = *(undefined4 *)((longlong)param_2 + 0x140);
    uVar15 = *(undefined4 *)((longlong)param_2 + 0x144);
    uVar16 = *(undefined4 *)((longlong)param_2 + 0x148);
    uVar17 = *(undefined4 *)((longlong)param_2 + 0x14c);
    uVar18 = *(undefined4 *)((longlong)param_2 + 0x150);
    uVar19 = *(undefined4 *)((longlong)param_2 + 0x154);
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x158);
    uVar21 = *(undefined4 *)((longlong)param_2 + 0x15c);
    puVar28[0x52] = *(undefined4 *)((longlong)param_2 + 0x130);
    puVar28[0x53] = uVar11;
    puVar28[0x54] = uVar12;
    puVar28[0x55] = uVar13;
    puVar28[0x56] = uVar14;
    puVar28[0x57] = uVar15;
    puVar28[0x58] = uVar16;
    puVar28[0x59] = uVar17;
    puVar28[0x4e] = uVar7;
    puVar28[0x4f] = uVar8;
    puVar28[0x50] = uVar9;
    puVar28[0x51] = uVar10;
    puVar28[0x5a] = uVar18;
    puVar28[0x5b] = uVar19;
    puVar28[0x5c] = uVar20;
    puVar28[0x5d] = uVar21;
    *(undefined1 *)(puVar28 + 0x5e) = uVar2;
    *(undefined1 *)((longlong)puVar28 + 0x179) = uVar3;
    ppuVar29 = &PTR_FUN_140553da8;
  }
  *(undefined4 **)(param_1 + 8) = puVar28;
  *(undefined ***)(param_1 + 0x10) = ppuVar29;
  *param_1 = -1;
  if (bVar27) {
    if (lVar4 < -0x7ffffffffffffffb) {
      FUN_140300b17(param_4);
    }
    else {
      if (param_4[3] != -0x7ffffffffffffffc) {
        FUN_1403044d2(param_4 + 3);
      }
      if (lVar4 != -1) {
        FUN_1400011d8(lVar4,param_4[1],1,1);
      }
    }
  }
LAB_140342028:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


