// FUN_14033a39c @ 14033a39c size=1001

undefined8
FUN_14033a39c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,longlong *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined4 uVar6;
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
  ulonglong uVar21;
  undefined8 *puVar22;
  HANDLE hHeap;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 local_108 [2];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98 [2];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  
  if (-0x7ffffffffffffffc < *param_4) {
    uVar21 = 1;
    if (param_4[3] < 0) {
      uVar21 = param_4[3] ^ 0x8000000000000000;
    }
    if (uVar21 == 5) {
      uVar24 = param_2[0xe];
      local_d0 = param_2[10];
      uStack_c8 = param_2[0xb];
      local_c0 = param_2[0xc];
      uStack_b8 = param_2[0xd];
      uVar3 = param_2[0xf];
      local_98[0] = *param_2;
      local_98[1] = param_2[1];
      local_88 = *(undefined4 *)(param_2 + 2);
      uStack_84 = *(undefined4 *)((longlong)param_2 + 0x14);
      uStack_80 = *(undefined4 *)(param_2 + 3);
      uStack_7c = *(undefined4 *)((longlong)param_2 + 0x1c);
      local_78 = *(undefined4 *)(param_2 + 4);
      uStack_74 = *(undefined4 *)((longlong)param_2 + 0x24);
      uStack_70 = *(undefined4 *)(param_2 + 5);
      uStack_6c = *(undefined4 *)((longlong)param_2 + 0x2c);
      local_68 = param_2[6];
      uVar1 = *(undefined2 *)(param_2 + 0x2d);
      uVar2 = *(undefined2 *)((longlong)param_2 + 0x16a);
      local_50 = param_2[9];
      local_60 = *(undefined4 *)(param_2 + 7);
      uStack_5c = *(undefined4 *)((longlong)param_2 + 0x3c);
      uStack_58 = *(undefined4 *)(param_2 + 8);
      uStack_54 = *(undefined4 *)((longlong)param_2 + 0x44);
      puVar22 = (undefined8 *)FUN_140361f10(0,0x1b0);
      if (puVar22 == (undefined8 *)0x0) {
        uVar24 = 0x1b0;
LAB_14033a77e:
        FUN_14046a644(8,uVar24);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      puVar25 = local_98;
      puVar26 = puVar22;
      for (lVar23 = 10; lVar23 != 0; lVar23 = lVar23 + -1) {
        *puVar26 = *puVar25;
        puVar25 = puVar25 + 1;
        puVar26 = puVar26 + 1;
      }
      puVar22[10] = 0xfffffffffffffffd;
      puVar25 = local_108;
      puVar26 = puVar22 + 0xb;
      for (lVar23 = 0xb; lVar23 != 0; lVar23 = lVar23 + -1) {
        *puVar26 = *puVar25;
        puVar25 = puVar25 + 1;
        puVar26 = puVar26 + 1;
      }
      puVar22[0x16] = uVar24;
      puVar22[0x17] = uVar3;
      FUN_140469a10(puVar22 + 0x18,param_2 + 0x10,0xa8);
      uVar6 = *(undefined4 *)((longlong)param_2 + 300);
      uVar7 = *(undefined4 *)(param_2 + 0x26);
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x134);
      uVar9 = *(undefined4 *)(param_2 + 0x27);
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x13c);
      uVar11 = *(undefined4 *)(param_2 + 0x28);
      uVar12 = *(undefined4 *)((longlong)param_2 + 0x144);
      uVar13 = *(undefined4 *)(param_2 + 0x29);
      uVar14 = *(undefined4 *)((longlong)param_2 + 0x14c);
      uVar15 = *(undefined4 *)(param_2 + 0x2a);
      uVar16 = *(undefined4 *)((longlong)param_2 + 0x154);
      uVar17 = *(undefined4 *)(param_2 + 0x2b);
      uVar18 = *(undefined4 *)((longlong)param_2 + 0x15c);
      uVar19 = *(undefined4 *)(param_2 + 0x2c);
      uVar20 = *(undefined4 *)((longlong)param_2 + 0x164);
      *(undefined4 *)(puVar22 + 0x2d) = *(undefined4 *)(param_2 + 0x25);
      *(undefined4 *)((longlong)puVar22 + 0x16c) = uVar6;
      *(undefined4 *)(puVar22 + 0x2e) = uVar7;
      *(undefined4 *)((longlong)puVar22 + 0x174) = uVar8;
      *(undefined4 *)(puVar22 + 0x2f) = uVar9;
      *(undefined4 *)((longlong)puVar22 + 0x17c) = uVar10;
      *(undefined4 *)(puVar22 + 0x30) = uVar11;
      *(undefined4 *)((longlong)puVar22 + 0x184) = uVar12;
      *(undefined4 *)(puVar22 + 0x31) = uVar13;
      *(undefined4 *)((longlong)puVar22 + 0x18c) = uVar14;
      *(undefined4 *)(puVar22 + 0x32) = uVar15;
      *(undefined4 *)((longlong)puVar22 + 0x194) = uVar16;
      *(undefined4 *)(puVar22 + 0x33) = uVar17;
      *(undefined4 *)((longlong)puVar22 + 0x19c) = uVar18;
      *(undefined4 *)(puVar22 + 0x34) = uVar19;
      *(undefined4 *)((longlong)puVar22 + 0x1a4) = uVar20;
      *(undefined2 *)(puVar22 + 0x35) = uVar1;
      *(undefined2 *)((longlong)puVar22 + 0x1aa) = uVar2;
      *(undefined1 *)((longlong)puVar22 + 0x1ac) = 0;
      FUN_14033a7c5(param_1,puVar22,param_3,param_4);
      goto LAB_14033a73d;
    }
    if (uVar21 == 9) {
      uVar24 = param_2[0xe];
      uStack_b8 = param_2[10];
      uStack_b0 = param_2[0xb];
      local_a8 = param_2[0xc];
      uStack_a0 = param_2[0xd];
      uVar3 = param_2[0xf];
      local_108[0] = *param_2;
      local_108[1] = param_2[1];
      local_f8 = *(undefined4 *)(param_2 + 2);
      uStack_f4 = *(undefined4 *)((longlong)param_2 + 0x14);
      uStack_f0 = *(undefined4 *)(param_2 + 3);
      uStack_ec = *(undefined4 *)((longlong)param_2 + 0x1c);
      local_e8 = *(undefined4 *)(param_2 + 4);
      uStack_e4 = *(undefined4 *)((longlong)param_2 + 0x24);
      uStack_e0 = *(undefined4 *)(param_2 + 5);
      uStack_dc = *(undefined4 *)((longlong)param_2 + 0x2c);
      local_d8 = param_2[6];
      uVar1 = *(undefined2 *)(param_2 + 0x2d);
      uVar2 = *(undefined2 *)((longlong)param_2 + 0x16a);
      local_c0 = param_2[9];
      local_d0 = param_2[7];
      uStack_c8 = param_2[8];
      puVar22 = (undefined8 *)FUN_140361f10(0,0x170);
      if (puVar22 == (undefined8 *)0x0) {
        uVar24 = 0x170;
        goto LAB_14033a77e;
      }
      puVar25 = local_108;
      puVar26 = puVar22;
      for (lVar23 = 0xe; lVar23 != 0; lVar23 = lVar23 + -1) {
        *puVar26 = *puVar25;
        puVar25 = puVar25 + 1;
        puVar26 = puVar26 + 1;
      }
      puVar22[0xe] = uVar24;
      puVar22[0xf] = uVar3;
      FUN_140469a10(puVar22 + 0x10,param_2 + 0x10,0xa8);
      uVar6 = *(undefined4 *)((longlong)param_2 + 300);
      uVar7 = *(undefined4 *)(param_2 + 0x26);
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x134);
      uVar9 = *(undefined4 *)(param_2 + 0x27);
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x13c);
      uVar11 = *(undefined4 *)(param_2 + 0x28);
      uVar12 = *(undefined4 *)((longlong)param_2 + 0x144);
      uVar13 = *(undefined4 *)(param_2 + 0x29);
      uVar14 = *(undefined4 *)((longlong)param_2 + 0x14c);
      uVar15 = *(undefined4 *)(param_2 + 0x2a);
      uVar16 = *(undefined4 *)((longlong)param_2 + 0x154);
      uVar17 = *(undefined4 *)(param_2 + 0x2b);
      uVar18 = *(undefined4 *)((longlong)param_2 + 0x15c);
      uVar19 = *(undefined4 *)(param_2 + 0x2c);
      uVar20 = *(undefined4 *)((longlong)param_2 + 0x164);
      *(undefined4 *)(puVar22 + 0x25) = *(undefined4 *)(param_2 + 0x25);
      *(undefined4 *)((longlong)puVar22 + 300) = uVar6;
      *(undefined4 *)(puVar22 + 0x26) = uVar7;
      *(undefined4 *)((longlong)puVar22 + 0x134) = uVar8;
      *(undefined4 *)(puVar22 + 0x27) = uVar9;
      *(undefined4 *)((longlong)puVar22 + 0x13c) = uVar10;
      *(undefined4 *)(puVar22 + 0x28) = uVar11;
      *(undefined4 *)((longlong)puVar22 + 0x144) = uVar12;
      *(undefined4 *)(puVar22 + 0x29) = uVar13;
      *(undefined4 *)((longlong)puVar22 + 0x14c) = uVar14;
      *(undefined4 *)(puVar22 + 0x2a) = uVar15;
      *(undefined4 *)((longlong)puVar22 + 0x154) = uVar16;
      *(undefined4 *)(puVar22 + 0x2b) = uVar17;
      *(undefined4 *)((longlong)puVar22 + 0x15c) = uVar18;
      *(undefined4 *)(puVar22 + 0x2c) = uVar19;
      *(undefined4 *)((longlong)puVar22 + 0x164) = uVar20;
      *(undefined2 *)(puVar22 + 0x2d) = uVar1;
      *(undefined2 *)((longlong)puVar22 + 0x16a) = uVar2;
      *(undefined1 *)((longlong)puVar22 + 0x16c) = 0;
      FUN_14033ae95(param_1,puVar22,*param_3,param_4);
      goto LAB_14033a73d;
    }
  }
  FUN_14032d560(param_1,param_4,&DAT_140550ba0,1,&DAT_140554518,2);
  FUN_140300b17(param_4);
  plVar4 = (longlong *)param_2[0xe];
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_14032f508(param_2[0xe]);
  }
  if ((*(char *)(param_2 + 10) == '\0') && (param_2[0xb] != -1)) {
    FUN_1400011d8(param_2[0xb],param_2[0xc],1,1);
  }
  FUN_14032d1e3(param_2);
  FUN_14032de0c(param_2 + 0x10);
  if (param_2[7] != -1) {
    FUN_140304144(param_2 + 7);
  }
LAB_14033a73d:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


