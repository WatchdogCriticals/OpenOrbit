// FUN_14033b877 @ 14033b877 size=1098

undefined8
FUN_14033b877(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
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
  ulonglong uVar22;
  longlong lVar23;
  HANDLE hHeap;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (-0x7ffffffffffffffc < *param_4) {
    uVar22 = 1;
    if (param_4[3] < 0) {
      uVar22 = param_4[3] ^ 0x8000000000000000;
    }
    if (uVar22 == 5) {
      uVar3 = param_2[0x16];
      local_68 = param_2[0x12];
      uStack_60 = param_2[0x13];
      local_58 = param_2[0x14];
      uStack_50 = param_2[0x15];
      uVar4 = param_2[0x17];
      local_c8 = param_2[6];
      local_f8 = *param_2;
      uStack_f0 = param_2[1];
      local_e8 = param_2[2];
      uStack_e0 = param_2[3];
      local_d8 = param_2[4];
      uStack_d0 = param_2[5];
      uVar1 = *(undefined2 *)(param_2 + 0x35);
      uVar2 = *(undefined2 *)((longlong)param_2 + 0x1aa);
      local_a8 = param_2[10];
      uStack_a0 = param_2[0xb];
      local_98 = *(undefined4 *)(param_2 + 0xc);
      uStack_94 = *(undefined4 *)((longlong)param_2 + 100);
      uStack_90 = *(undefined4 *)(param_2 + 0xd);
      uStack_8c = *(undefined4 *)((longlong)param_2 + 0x6c);
      local_88 = *(undefined4 *)(param_2 + 0xe);
      uStack_84 = *(undefined4 *)((longlong)param_2 + 0x74);
      uStack_80 = *(undefined4 *)(param_2 + 0xf);
      uStack_7c = *(undefined4 *)((longlong)param_2 + 0x7c);
      local_78 = *(undefined4 *)(param_2 + 0x10);
      uStack_74 = *(undefined4 *)((longlong)param_2 + 0x84);
      uStack_70 = *(undefined4 *)(param_2 + 0x11);
      uStack_6c = *(undefined4 *)((longlong)param_2 + 0x8c);
      local_b0 = param_2[9];
      local_c0 = *(undefined4 *)(param_2 + 7);
      uStack_bc = *(undefined4 *)((longlong)param_2 + 0x3c);
      uStack_b8 = *(undefined4 *)(param_2 + 8);
      uStack_b4 = *(undefined4 *)((longlong)param_2 + 0x44);
      lVar23 = FUN_140361f10(0,0x1b0);
      if (lVar23 == 0) {
LAB_14033bcb0:
        FUN_14046a644(8,0x1b0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      FUN_140469a10(lVar23,&local_f8,0xb0);
      *(undefined8 *)(lVar23 + 0xb0) = uVar3;
      *(undefined8 *)(lVar23 + 0xb8) = uVar4;
      FUN_140469a10(lVar23 + 0xc0,param_2 + 0x18,0xa8);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x16c);
      uVar8 = *(undefined4 *)(param_2 + 0x2e);
      uVar9 = *(undefined4 *)((longlong)param_2 + 0x174);
      uVar10 = *(undefined4 *)(param_2 + 0x2f);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x17c);
      uVar12 = *(undefined4 *)(param_2 + 0x30);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x184);
      uVar14 = *(undefined4 *)(param_2 + 0x31);
      uVar15 = *(undefined4 *)((longlong)param_2 + 0x18c);
      uVar16 = *(undefined4 *)(param_2 + 0x32);
      uVar17 = *(undefined4 *)((longlong)param_2 + 0x194);
      uVar18 = *(undefined4 *)(param_2 + 0x33);
      uVar19 = *(undefined4 *)((longlong)param_2 + 0x19c);
      uVar20 = *(undefined4 *)(param_2 + 0x34);
      uVar21 = *(undefined4 *)((longlong)param_2 + 0x1a4);
      *(undefined4 *)(lVar23 + 0x168) = *(undefined4 *)(param_2 + 0x2d);
      *(undefined4 *)(lVar23 + 0x16c) = uVar7;
      *(undefined4 *)(lVar23 + 0x170) = uVar8;
      *(undefined4 *)(lVar23 + 0x174) = uVar9;
      *(undefined4 *)(lVar23 + 0x178) = uVar10;
      *(undefined4 *)(lVar23 + 0x17c) = uVar11;
      *(undefined4 *)(lVar23 + 0x180) = uVar12;
      *(undefined4 *)(lVar23 + 0x184) = uVar13;
      *(undefined4 *)(lVar23 + 0x188) = uVar14;
      *(undefined4 *)(lVar23 + 0x18c) = uVar15;
      *(undefined4 *)(lVar23 + 400) = uVar16;
      *(undefined4 *)(lVar23 + 0x194) = uVar17;
      *(undefined4 *)(lVar23 + 0x198) = uVar18;
      *(undefined4 *)(lVar23 + 0x19c) = uVar19;
      *(undefined4 *)(lVar23 + 0x1a0) = uVar20;
      *(undefined4 *)(lVar23 + 0x1a4) = uVar21;
      *(undefined2 *)(lVar23 + 0x1a8) = uVar1;
      *(undefined2 *)(lVar23 + 0x1aa) = uVar2;
      *(undefined1 *)(lVar23 + 0x1ac) = 0;
      FUN_14033a7c5(param_1,lVar23,param_3,param_4);
      goto LAB_14033bc85;
    }
    if (uVar22 == 6) {
      uVar3 = param_2[0x16];
      local_68 = param_2[0x12];
      uStack_60 = param_2[0x13];
      local_58 = param_2[0x14];
      uStack_50 = param_2[0x15];
      uVar4 = param_2[0x17];
      local_c8 = param_2[6];
      local_f8 = *param_2;
      uStack_f0 = param_2[1];
      local_e8 = param_2[2];
      uStack_e0 = param_2[3];
      local_d8 = param_2[4];
      uStack_d0 = param_2[5];
      uVar1 = *(undefined2 *)(param_2 + 0x35);
      uVar2 = *(undefined2 *)((longlong)param_2 + 0x1aa);
      local_a8 = param_2[10];
      uStack_a0 = param_2[0xb];
      local_98 = *(undefined4 *)(param_2 + 0xc);
      uStack_94 = *(undefined4 *)((longlong)param_2 + 100);
      uStack_90 = *(undefined4 *)(param_2 + 0xd);
      uStack_8c = *(undefined4 *)((longlong)param_2 + 0x6c);
      local_88 = *(undefined4 *)(param_2 + 0xe);
      uStack_84 = *(undefined4 *)((longlong)param_2 + 0x74);
      uStack_80 = *(undefined4 *)(param_2 + 0xf);
      uStack_7c = *(undefined4 *)((longlong)param_2 + 0x7c);
      local_78 = *(undefined4 *)(param_2 + 0x10);
      uStack_74 = *(undefined4 *)((longlong)param_2 + 0x84);
      uStack_70 = *(undefined4 *)(param_2 + 0x11);
      uStack_6c = *(undefined4 *)((longlong)param_2 + 0x8c);
      local_b0 = param_2[9];
      local_c0 = *(undefined4 *)(param_2 + 7);
      uStack_bc = *(undefined4 *)((longlong)param_2 + 0x3c);
      uStack_b8 = *(undefined4 *)(param_2 + 8);
      uStack_b4 = *(undefined4 *)((longlong)param_2 + 0x44);
      lVar23 = FUN_140361f10(0,0x1b0);
      if (lVar23 == 0) goto LAB_14033bcb0;
      FUN_140469a10(lVar23,&local_f8,0xb0);
      *(undefined8 *)(lVar23 + 0xb0) = uVar3;
      *(undefined8 *)(lVar23 + 0xb8) = uVar4;
      FUN_140469a10(lVar23 + 0xc0,param_2 + 0x18,0xa8);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x16c);
      uVar8 = *(undefined4 *)(param_2 + 0x2e);
      uVar9 = *(undefined4 *)((longlong)param_2 + 0x174);
      uVar10 = *(undefined4 *)(param_2 + 0x2f);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x17c);
      uVar12 = *(undefined4 *)(param_2 + 0x30);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x184);
      uVar14 = *(undefined4 *)(param_2 + 0x31);
      uVar15 = *(undefined4 *)((longlong)param_2 + 0x18c);
      uVar16 = *(undefined4 *)(param_2 + 0x32);
      uVar17 = *(undefined4 *)((longlong)param_2 + 0x194);
      uVar18 = *(undefined4 *)(param_2 + 0x33);
      uVar19 = *(undefined4 *)((longlong)param_2 + 0x19c);
      uVar20 = *(undefined4 *)(param_2 + 0x34);
      uVar21 = *(undefined4 *)((longlong)param_2 + 0x1a4);
      *(undefined4 *)(lVar23 + 0x168) = *(undefined4 *)(param_2 + 0x2d);
      *(undefined4 *)(lVar23 + 0x16c) = uVar7;
      *(undefined4 *)(lVar23 + 0x170) = uVar8;
      *(undefined4 *)(lVar23 + 0x174) = uVar9;
      *(undefined4 *)(lVar23 + 0x178) = uVar10;
      *(undefined4 *)(lVar23 + 0x17c) = uVar11;
      *(undefined4 *)(lVar23 + 0x180) = uVar12;
      *(undefined4 *)(lVar23 + 0x184) = uVar13;
      *(undefined4 *)(lVar23 + 0x188) = uVar14;
      *(undefined4 *)(lVar23 + 0x18c) = uVar15;
      *(undefined4 *)(lVar23 + 400) = uVar16;
      *(undefined4 *)(lVar23 + 0x194) = uVar17;
      *(undefined4 *)(lVar23 + 0x198) = uVar18;
      *(undefined4 *)(lVar23 + 0x19c) = uVar19;
      *(undefined4 *)(lVar23 + 0x1a0) = uVar20;
      *(undefined4 *)(lVar23 + 0x1a4) = uVar21;
      *(undefined2 *)(lVar23 + 0x1a8) = uVar1;
      *(undefined2 *)(lVar23 + 0x1aa) = uVar2;
      FUN_14033bccc(param_1,lVar23,param_3,param_4);
      goto LAB_14033bc85;
    }
  }
  FUN_14032d560(param_1,param_4,&DAT_140550ba0,1,&DAT_140554250,2);
  FUN_140300b17(param_4);
  plVar5 = (longlong *)param_2[0x16];
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_14032f508(param_2[0x16]);
  }
  if ((*(char *)(param_2 + 0x12) == '\0') && (param_2[0x13] != -1)) {
    FUN_1400011d8(param_2[0x13],param_2[0x14],1,1);
  }
  FUN_14032d1e3(param_2);
  FUN_14032de0c(param_2 + 0x18);
  if (param_2[10] != -3) {
    FUN_14033b7f0(param_2 + 10);
  }
  if (param_2[7] != -1) {
    FUN_140304144(param_2 + 7);
  }
LAB_14033bc85:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


