// FUN_140342121 @ 140342121 size=1952

char * FUN_140342121(char *param_1,undefined4 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  code *pcVar8;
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
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined4 *puVar35;
  longlong lVar36;
  HANDLE pvVar37;
  undefined8 uVar38;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  char local_1c8;
  undefined4 local_1c7;
  undefined4 uStack_1c3;
  undefined4 uStack_1bf;
  undefined4 uStack_1bb;
  undefined3 uStack_1b7;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [120];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar3 = *param_4;
  if (lVar3 < -0x7ffffffffffffffb) {
LAB_140342320:
    FUN_14032d560(param_1,param_4,&DAT_140550ba0,1,&DAT_140555a10,2);
    FUN_140300b17(param_4);
    plVar6 = *(longlong **)(param_2 + 0x40);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_14032f508(*(undefined8 *)(param_2 + 0x40));
    }
    if (*(longlong *)(param_2 + 6) != -1) {
      FUN_14030a814(param_2 + 6);
    }
    if ((*(char *)(param_2 + 0x38) == '\0') && (*(longlong *)(param_2 + 0x3a) != -1)) {
      FUN_1400011d8(*(longlong *)(param_2 + 0x3a),*(undefined8 *)(param_2 + 0x3c),1,1);
    }
    FUN_14032d1e3(param_2 + 0x2a);
    FUN_1402db98e(param_2);
    goto LAB_1403423c0;
  }
  uVar4 = param_4[3];
  uVar34 = 1;
  if ((longlong)uVar4 < 0) {
    uVar34 = uVar4 ^ 0x8000000000000000;
  }
  if (uVar34 == 7) {
    uVar38 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x42);
    uVar1 = *(undefined1 *)(param_2 + 0x5e);
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x179);
    puVar35 = (undefined4 *)FUN_140361f10(0,0x198);
    if (puVar35 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar35 + 4) = *(undefined8 *)(param_2 + 4);
      uVar9 = param_2[1];
      uVar10 = param_2[2];
      uVar11 = param_2[3];
      *puVar35 = *param_2;
      puVar35[1] = uVar9;
      puVar35[2] = uVar10;
      puVar35[3] = uVar11;
      *(undefined8 *)(puVar35 + 6) = 0;
      *(undefined8 *)(puVar35 + 8) = 1;
      *(undefined8 *)(puVar35 + 10) = 0;
      FUN_140469a10(puVar35 + 0xc,param_2 + 6,0x90);
      *(undefined8 *)(puVar35 + 0x3c) = *(undefined8 *)(param_2 + 0x36);
      uVar7 = *(undefined8 *)(param_2 + 0x2a);
      uVar24 = *(undefined8 *)(param_2 + 0x2c);
      uVar25 = *(undefined8 *)(param_2 + 0x2e);
      uVar26 = *(undefined8 *)(param_2 + 0x30);
      uVar27 = *(undefined8 *)(param_2 + 0x34);
      *(undefined8 *)(puVar35 + 0x38) = *(undefined8 *)(param_2 + 0x32);
      *(undefined8 *)(puVar35 + 0x3a) = uVar27;
      *(undefined8 *)(puVar35 + 0x34) = uVar25;
      *(undefined8 *)(puVar35 + 0x36) = uVar26;
      *(undefined8 *)(puVar35 + 0x30) = uVar7;
      *(undefined8 *)(puVar35 + 0x32) = uVar24;
      uVar7 = *(undefined8 *)(param_2 + 0x3a);
      uVar24 = *(undefined8 *)(param_2 + 0x3c);
      uVar25 = *(undefined8 *)(param_2 + 0x3e);
      *(undefined8 *)(puVar35 + 0x3e) = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(puVar35 + 0x40) = uVar7;
      *(undefined8 *)(puVar35 + 0x42) = uVar24;
      *(undefined8 *)(puVar35 + 0x44) = uVar25;
      *(undefined8 *)(puVar35 + 0x46) = uVar38;
      *(undefined8 *)(puVar35 + 0x48) = uVar5;
      *(undefined8 *)(puVar35 + 0x52) = *(undefined8 *)(param_2 + 0x4c);
      uVar38 = *(undefined8 *)(param_2 + 0x46);
      uVar5 = *(undefined8 *)(param_2 + 0x48);
      uVar7 = *(undefined8 *)(param_2 + 0x4a);
      *(undefined8 *)(puVar35 + 0x4a) = *(undefined8 *)(param_2 + 0x44);
      *(undefined8 *)(puVar35 + 0x4c) = uVar38;
      *(undefined8 *)(puVar35 + 0x4e) = uVar5;
      *(undefined8 *)(puVar35 + 0x50) = uVar7;
      uVar9 = param_2[0x4f];
      uVar10 = param_2[0x50];
      uVar11 = param_2[0x51];
      uVar12 = param_2[0x52];
      uVar13 = param_2[0x53];
      uVar14 = param_2[0x54];
      uVar15 = param_2[0x55];
      uVar16 = param_2[0x56];
      uVar17 = param_2[0x57];
      uVar18 = param_2[0x58];
      uVar19 = param_2[0x59];
      uVar20 = param_2[0x5a];
      uVar21 = param_2[0x5b];
      uVar22 = param_2[0x5c];
      uVar23 = param_2[0x5d];
      puVar35[0x54] = param_2[0x4e];
      puVar35[0x55] = uVar9;
      puVar35[0x56] = uVar10;
      puVar35[0x57] = uVar11;
      puVar35[0x58] = uVar12;
      puVar35[0x59] = uVar13;
      puVar35[0x5a] = uVar14;
      puVar35[0x5b] = uVar15;
      puVar35[0x5c] = uVar16;
      puVar35[0x5d] = uVar17;
      puVar35[0x5e] = uVar18;
      puVar35[0x5f] = uVar19;
      puVar35[0x60] = uVar20;
      puVar35[0x61] = uVar21;
      puVar35[0x62] = uVar22;
      puVar35[99] = uVar23;
      *(undefined1 *)(puVar35 + 100) = uVar1;
      *(undefined1 *)((longlong)puVar35 + 0x191) = uVar2;
      FUN_140342aa6(param_1,puVar35,param_3,param_4);
      goto LAB_1403423c0;
    }
LAB_1403428a4:
    uVar38 = 0x198;
LAB_1403428ba:
    FUN_14046a644(8,uVar38);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  if (uVar34 != 0x13) goto LAB_140342320;
  uVar38 = *(undefined8 *)(param_2 + 0x40);
  FUN_140469a10(&uStack_140,param_2 + 6,0x90);
  local_78 = *(undefined8 *)(param_2 + 0x38);
  uStack_70 = *(undefined8 *)(param_2 + 0x3a);
  local_68 = *(undefined8 *)(param_2 + 0x3c);
  uStack_60 = *(undefined8 *)(param_2 + 0x3e);
  uVar1 = *(undefined1 *)(param_2 + 0x5e);
  local_b0 = *(undefined8 *)(param_2 + 0x2a);
  uStack_a8 = *(undefined8 *)(param_2 + 0x2c);
  local_a0 = *(undefined8 *)(param_2 + 0x2e);
  uStack_98 = *(undefined8 *)(param_2 + 0x30);
  local_90 = *(undefined8 *)(param_2 + 0x32);
  uStack_88 = *(undefined8 *)(param_2 + 0x34);
  local_80 = *(undefined8 *)(param_2 + 0x36);
  uVar5 = *(undefined8 *)(param_2 + 0x42);
  local_148 = *(undefined8 *)(param_2 + 4);
  local_158 = *param_2;
  uStack_154 = param_2[1];
  uStack_150 = param_2[2];
  uStack_14c = param_2[3];
  uVar2 = *(undefined1 *)((longlong)param_2 + 0x179);
  puVar35 = (undefined4 *)FUN_140361f10(0,0x180);
  if (puVar35 == (undefined4 *)0x0) {
    uVar38 = 0x180;
    goto LAB_1403428ba;
  }
  FUN_140469a10(puVar35,&local_158,0x100);
  *(undefined8 *)(puVar35 + 0x40) = uVar38;
  *(undefined8 *)(puVar35 + 0x42) = uVar5;
  uVar38 = *(undefined8 *)(param_2 + 0x46);
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  uVar7 = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(puVar35 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(puVar35 + 0x46) = uVar38;
  *(undefined8 *)(puVar35 + 0x48) = uVar5;
  *(undefined8 *)(puVar35 + 0x4a) = uVar7;
  *(undefined8 *)(puVar35 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  uVar9 = param_2[0x4e];
  uVar10 = param_2[0x4f];
  uVar11 = param_2[0x50];
  uVar12 = param_2[0x51];
  uVar13 = param_2[0x52];
  uVar14 = param_2[0x53];
  uVar15 = param_2[0x54];
  uVar16 = param_2[0x55];
  uVar17 = param_2[0x56];
  uVar18 = param_2[0x57];
  uVar19 = param_2[0x58];
  uVar20 = param_2[0x59];
  uVar21 = param_2[0x5b];
  uVar22 = param_2[0x5c];
  uVar23 = param_2[0x5d];
  puVar35[0x5a] = param_2[0x5a];
  puVar35[0x5b] = uVar21;
  puVar35[0x5c] = uVar22;
  puVar35[0x5d] = uVar23;
  puVar35[0x56] = uVar17;
  puVar35[0x57] = uVar18;
  puVar35[0x58] = uVar19;
  puVar35[0x59] = uVar20;
  puVar35[0x4e] = uVar9;
  puVar35[0x4f] = uVar10;
  puVar35[0x50] = uVar11;
  puVar35[0x51] = uVar12;
  puVar35[0x52] = uVar13;
  puVar35[0x53] = uVar14;
  puVar35[0x54] = uVar15;
  puVar35[0x55] = uVar16;
  *(undefined1 *)(puVar35 + 0x5e) = uVar1;
  *(undefined1 *)((longlong)puVar35 + 0x179) = uVar2;
  FUN_14032d23d(puVar35 + 0x2a,param_4);
  if (uVar4 == 0x8000000000000013) {
    uStack_1b0 = param_4[6];
    uStack_1b4 = *(undefined4 *)((longlong)param_4 + 0x2c);
    uStack_1c3._3_1_ = (undefined1)param_4[4];
    uStack_1bf._3_1_ = (undefined1)*(undefined4 *)((longlong)param_4 + 0x24);
    uStack_1bf = CONCAT13(uStack_1bf._3_1_,(int3)((ulonglong)param_4[4] >> 8));
    uStack_1bb._3_1_ = (undefined1)param_4[5];
    uStack_1bb = CONCAT13(uStack_1bb._3_1_,
                          (int3)((uint)*(undefined4 *)((longlong)param_4 + 0x24) >> 8));
    uStack_1b7 = (undefined3)((ulonglong)param_4[5] >> 8);
LAB_14034263c:
    FUN_140304445(&uStack_170,(longlong)&uStack_1c3 + 3);
    local_178 = *(undefined8 *)(puVar35 + 4);
    local_188 = *puVar35;
    uStack_184 = puVar35[1];
    uStack_180 = puVar35[2];
    uStack_17c = puVar35[3];
    uVar38 = *(undefined8 *)(puVar35 + 0x40);
    FUN_140469a10(local_128,puVar35 + 6,0x90);
    uVar5 = *(undefined8 *)(puVar35 + 0x4c);
    uVar24 = *(undefined8 *)(puVar35 + 0x44);
    uVar25 = *(undefined8 *)(puVar35 + 0x46);
    uVar26 = *(undefined8 *)(puVar35 + 0x48);
    uVar27 = *(undefined8 *)(puVar35 + 0x4a);
    uStack_60 = *(undefined8 *)(puVar35 + 0x38);
    uStack_58 = *(undefined8 *)(puVar35 + 0x3a);
    local_50 = *(undefined8 *)(puVar35 + 0x3c);
    uStack_48 = *(undefined8 *)(puVar35 + 0x3e);
    uVar28 = *(undefined8 *)(puVar35 + 0x4e);
    uVar29 = *(undefined8 *)(puVar35 + 0x50);
    uVar30 = *(undefined8 *)(puVar35 + 0x52);
    uVar31 = *(undefined8 *)(puVar35 + 0x54);
    uVar32 = *(undefined8 *)(puVar35 + 0x56);
    uVar33 = *(undefined8 *)(puVar35 + 0x58);
    uVar9 = puVar35[0x5a];
    uVar10 = puVar35[0x5b];
    uVar11 = puVar35[0x5c];
    uVar12 = puVar35[0x5d];
    uVar1 = *(undefined1 *)(puVar35 + 0x5e);
    local_68 = *(undefined8 *)(puVar35 + 0x36);
    uStack_98 = *(undefined8 *)(puVar35 + 0x2a);
    local_90 = *(undefined8 *)(puVar35 + 0x2c);
    uStack_88 = *(undefined8 *)(puVar35 + 0x2e);
    local_80 = *(undefined8 *)(puVar35 + 0x30);
    local_78 = *(undefined8 *)(puVar35 + 0x32);
    uStack_70 = *(undefined8 *)(puVar35 + 0x34);
    uVar7 = *(undefined8 *)(puVar35 + 0x42);
    uVar2 = *(undefined1 *)((longlong)puVar35 + 0x179);
    local_138 = local_168;
    uStack_134 = uStack_164;
    uStack_130 = uStack_160;
    uStack_12c = uStack_15c;
    local_148 = local_178;
    uStack_140 = uStack_170;
    uStack_13c = uStack_16c;
    local_158 = local_188;
    uStack_154 = uStack_184;
    uStack_150 = uStack_180;
    uStack_14c = uStack_17c;
    lVar36 = FUN_140361f10(0,0x198);
    if (lVar36 == 0) goto LAB_1403428a4;
    FUN_140469a10(lVar36,&local_158,0x118);
    *(undefined8 *)(lVar36 + 0x118) = uVar38;
    *(undefined8 *)(lVar36 + 0x120) = uVar7;
    *(undefined8 *)(lVar36 + 0x128) = uVar24;
    *(undefined8 *)(lVar36 + 0x130) = uVar25;
    *(undefined8 *)(lVar36 + 0x138) = uVar26;
    *(undefined8 *)(lVar36 + 0x140) = uVar27;
    *(undefined8 *)(lVar36 + 0x148) = uVar5;
    local_208 = (undefined4)uVar28;
    uStack_204 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uStack_200 = (undefined4)uVar29;
    uStack_1fc = (undefined4)((ulonglong)uVar29 >> 0x20);
    local_1f8 = (undefined4)uVar30;
    uStack_1f4 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uStack_1f0 = (undefined4)uVar31;
    uStack_1ec = (undefined4)((ulonglong)uVar31 >> 0x20);
    local_1e8 = (undefined4)uVar32;
    uStack_1e4 = (undefined4)((ulonglong)uVar32 >> 0x20);
    uStack_1e0 = (undefined4)uVar33;
    uStack_1dc = (undefined4)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)(lVar36 + 0x180) = uVar9;
    *(undefined4 *)(lVar36 + 0x184) = uVar10;
    *(undefined4 *)(lVar36 + 0x188) = uVar11;
    *(undefined4 *)(lVar36 + 0x18c) = uVar12;
    *(undefined4 *)(lVar36 + 0x170) = local_1e8;
    *(undefined4 *)(lVar36 + 0x174) = uStack_1e4;
    *(undefined4 *)(lVar36 + 0x178) = uStack_1e0;
    *(undefined4 *)(lVar36 + 0x17c) = uStack_1dc;
    *(undefined4 *)(lVar36 + 0x150) = local_208;
    *(undefined4 *)(lVar36 + 0x154) = uStack_204;
    *(undefined4 *)(lVar36 + 0x158) = uStack_200;
    *(undefined4 *)(lVar36 + 0x15c) = uStack_1fc;
    *(undefined4 *)(lVar36 + 0x160) = local_1f8;
    *(undefined4 *)(lVar36 + 0x164) = uStack_1f4;
    *(undefined4 *)(lVar36 + 0x168) = uStack_1f0;
    *(undefined4 *)(lVar36 + 0x16c) = uStack_1ec;
    *(undefined1 *)(lVar36 + 400) = uVar1;
    *(undefined1 *)(lVar36 + 0x191) = uVar2;
    *(longlong *)(param_1 + 8) = lVar36;
    *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140553d58;
    *param_1 = -1;
    if (lVar3 != -1 && uVar4 == 0x8000000000000013) {
      FUN_1400011d8(lVar3,param_4[1],1,1);
    }
  }
  else {
    FUN_14032d560(&local_1c8,param_4,&DAT_140550ba0,1,&DAT_140550280,1);
    FUN_140300b17(param_4);
    if (local_1c8 == -1) goto LAB_14034263c;
    *(undefined8 *)(param_1 + 0x30) = local_198;
    *(undefined8 *)(param_1 + 0x38) = uStack_190;
    *(undefined8 *)(param_1 + 0x20) = local_1a8;
    *(undefined8 *)(param_1 + 0x28) = uStack_1a0;
    *(undefined4 *)(param_1 + 1) = local_1c7;
    *(undefined4 *)(param_1 + 5) = uStack_1c3;
    *(undefined4 *)(param_1 + 9) = uStack_1bf;
    *(undefined4 *)(param_1 + 0xd) = uStack_1bb;
    *(uint *)(param_1 + 0x10) = CONCAT31(uStack_1b7,uStack_1bb._3_1_);
    *(undefined4 *)(param_1 + 0x14) = uStack_1b4;
    *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_1b0;
    *(undefined4 *)(param_1 + 0x1c) = uStack_1b0._4_4_;
    *param_1 = local_1c8;
    plVar6 = *(longlong **)(puVar35 + 0x40);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_14032f508(*(undefined8 *)(puVar35 + 0x40));
    }
    if (*(longlong *)(puVar35 + 6) != -1) {
      FUN_14030a814(puVar35 + 6);
    }
    if ((*(char *)(puVar35 + 0x38) == '\0') && (*(longlong *)(puVar35 + 0x3a) != -1)) {
      FUN_1400011d8(*(longlong *)(puVar35 + 0x3a),*(undefined8 *)(puVar35 + 0x3c),1,1);
    }
    FUN_14032d1e3(puVar35 + 0x2a);
    FUN_1402db98e(puVar35);
  }
  pvVar37 = GetProcessHeap();
  HeapFree(pvVar37,0,puVar35);
LAB_1403423c0:
  pvVar37 = GetProcessHeap();
  HeapFree(pvVar37,0,param_2);
  return param_1;
}


