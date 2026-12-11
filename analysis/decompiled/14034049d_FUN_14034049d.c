// FUN_14034049d @ 14034049d size=571

char * FUN_14034049d(char *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  HANDLE hHeap;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char local_128;
  undefined4 local_127;
  undefined4 uStack_123;
  undefined4 uStack_11f;
  undefined4 uStack_11b;
  undefined8 local_117;
  undefined8 uStack_10f;
  undefined8 local_107;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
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
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if (*param_4 == -0x7ffffffffffffffd) {
    lVar14 = *param_3;
    FUN_14032dad8(&local_128,lVar14);
    if (local_128 == -1) {
      *(undefined1 *)(lVar14 + 0x4a) = 2;
      uVar4 = *(undefined8 *)((longlong)param_2 + 0xe8);
      FUN_140469a10(&local_128,param_2,0x90);
      local_60 = *(undefined8 *)((longlong)param_2 + 200);
      uStack_58 = *(undefined8 *)((longlong)param_2 + 0xd0);
      local_50 = *(undefined8 *)((longlong)param_2 + 0xd8);
      uStack_48 = *(undefined8 *)((longlong)param_2 + 0xe0);
      uVar1 = *(undefined1 *)((longlong)param_2 + 0x1a0);
      local_98 = *(undefined4 *)((longlong)param_2 + 0x90);
      uStack_94 = *(undefined4 *)((longlong)param_2 + 0x94);
      uStack_90 = *(undefined4 *)((longlong)param_2 + 0x98);
      uStack_8c = *(undefined4 *)((longlong)param_2 + 0x9c);
      local_88 = *(undefined4 *)((longlong)param_2 + 0xa0);
      uStack_84 = *(undefined4 *)((longlong)param_2 + 0xa4);
      uStack_80 = *(undefined4 *)((longlong)param_2 + 0xa8);
      uStack_7c = *(undefined4 *)((longlong)param_2 + 0xac);
      local_78 = *(undefined4 *)((longlong)param_2 + 0xb0);
      uStack_74 = *(undefined4 *)((longlong)param_2 + 0xb4);
      uStack_70 = *(undefined4 *)((longlong)param_2 + 0xb8);
      uStack_6c = *(undefined4 *)((longlong)param_2 + 0xbc);
      local_68 = *(undefined8 *)((longlong)param_2 + 0xc0);
      uVar5 = *(undefined8 *)((longlong)param_2 + 400);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x198);
      uVar2 = *(undefined1 *)((longlong)param_2 + 0x1a1);
      lVar14 = FUN_140361f10(0,0x1a8);
      if (lVar14 == 0) {
        FUN_14046a644(8,0x1a8);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      FUN_140469a10(lVar14,&local_128,0xe8);
      *(undefined8 *)(lVar14 + 0xe8) = uVar4;
      puVar16 = (undefined8 *)((longlong)param_2 + 0xf0);
      puVar17 = (undefined8 *)(lVar14 + 0xf0);
      for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar17 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined8 *)(lVar14 + 0x188) = *(undefined8 *)((longlong)param_2 + 0x188);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x168);
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x16c);
      uVar9 = *(undefined4 *)((longlong)param_2 + 0x170);
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x174);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x17c);
      uVar12 = *(undefined4 *)((longlong)param_2 + 0x180);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x184);
      *(undefined4 *)(lVar14 + 0x178) = *(undefined4 *)((longlong)param_2 + 0x178);
      *(undefined4 *)(lVar14 + 0x17c) = uVar11;
      *(undefined4 *)(lVar14 + 0x180) = uVar12;
      *(undefined4 *)(lVar14 + 0x184) = uVar13;
      *(undefined4 *)(lVar14 + 0x168) = uVar7;
      *(undefined4 *)(lVar14 + 0x16c) = uVar8;
      *(undefined4 *)(lVar14 + 0x170) = uVar9;
      *(undefined4 *)(lVar14 + 0x174) = uVar10;
      *(undefined8 *)(lVar14 + 400) = uVar5;
      *(undefined4 *)(lVar14 + 0x198) = uVar3;
      *(undefined1 *)(lVar14 + 0x1a0) = uVar1;
      *(undefined1 *)(lVar14 + 0x1a1) = uVar2;
      *(longlong *)(param_1 + 8) = lVar14;
      *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554f40;
      *param_1 = -1;
      FUN_140300b17(param_4);
      goto LAB_140340531;
    }
    *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_f7,uStack_f8);
    *(undefined8 *)(param_1 + 0x38) = uStack_f0;
    *(undefined8 *)(param_1 + 0x21) = local_107;
    *(ulonglong *)(param_1 + 0x29) = CONCAT17(uStack_f8,uStack_ff);
    *(undefined8 *)(param_1 + 0x11) = local_117;
    *(undefined8 *)(param_1 + 0x19) = uStack_10f;
    *(undefined4 *)(param_1 + 1) = local_127;
    *(undefined4 *)(param_1 + 5) = uStack_123;
    *(undefined4 *)(param_1 + 9) = uStack_11f;
    *(undefined4 *)(param_1 + 0xd) = uStack_11b;
    *param_1 = local_128;
  }
  else {
    FUN_14032d908(param_1,*param_4,&DAT_14054fd32,1);
  }
  FUN_140300b17(param_4);
  FUN_140340405(param_2);
LAB_140340531:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


