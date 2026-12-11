// FUN_14034185b @ 14034185b size=736

char * FUN_14034185b(char *param_1,LPVOID param_2,undefined8 param_3,longlong *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  longlong lVar14;
  HANDLE hHeap;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined4 local_184;
  longlong local_178;
  char local_168;
  undefined4 local_167;
  undefined3 uStack_163;
  longlong local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [144];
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
  
  FUN_14032d23d((undefined4 *)((longlong)param_2 + 0x90),param_4);
  lVar3 = *param_4;
  if ((lVar3 < -0x7ffffffffffffffb) || ((undefined1 *)param_4[3] != &DAT_800000000000000e)) {
    FUN_14032d560(&local_168,param_4,&DAT_140550ba0,1,&DAT_140550a58,1);
    FUN_140300b17(param_4);
    if (local_168 != -1) {
      *(uint *)(param_1 + 4) = CONCAT31(uStack_163,local_167._3_1_);
      *(undefined4 *)(param_1 + 1) = local_167;
      *(undefined4 *)(param_1 + 0x14) = local_154;
      *(undefined4 *)(param_1 + 0x18) = uStack_150;
      *(undefined4 *)(param_1 + 0x1c) = uStack_14c;
      *(undefined4 *)(param_1 + 0x20) = uStack_148;
      *(undefined4 *)(param_1 + 0x24) = local_144;
      *(undefined4 *)(param_1 + 0x28) = uStack_140;
      *(undefined4 *)(param_1 + 0x2c) = uStack_13c;
      *(undefined4 *)(param_1 + 0x30) = uStack_138;
      *(undefined4 *)(param_1 + 0x30) = uStack_138;
      *(undefined4 *)(param_1 + 0x34) = uStack_134;
      *(undefined4 *)(param_1 + 0x38) = uStack_130;
      *(undefined4 *)(param_1 + 0x3c) = uStack_12c;
      *param_1 = local_168;
      *(longlong *)(param_1 + 8) = local_160;
      *(undefined4 *)(param_1 + 0x10) = local_158;
      FUN_1403417dd(param_2);
      goto LAB_140341aff;
    }
    local_178 = local_160;
    local_184 = local_158;
    bVar13 = false;
  }
  else {
    local_178 = param_4[4];
    local_184 = (undefined4)param_4[5];
    bVar13 = true;
  }
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xe8);
  FUN_140469a10(local_128,param_2,0x90);
  local_60 = *(undefined8 *)((longlong)param_2 + 200);
  uStack_58 = *(undefined8 *)((longlong)param_2 + 0xd0);
  local_50 = *(undefined8 *)((longlong)param_2 + 0xd8);
  uStack_48 = *(undefined8 *)((longlong)param_2 + 0xe0);
  uVar1 = *(undefined1 *)((longlong)param_2 + 400);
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
  uVar2 = *(undefined1 *)((longlong)param_2 + 0x191);
  lVar14 = FUN_140361f10(0,0x1a8);
  if (lVar14 == 0) {
    FUN_14046a644(8,0x1a8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140469a10(lVar14,local_128,0xe8);
  *(undefined8 *)(lVar14 + 0xe8) = uVar4;
  puVar16 = (undefined8 *)((longlong)param_2 + 0xf0);
  puVar17 = (undefined8 *)(lVar14 + 0xf0);
  for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
    *puVar17 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar17 = puVar17 + 1;
  }
  *(undefined8 *)(lVar14 + 0x188) = *(undefined8 *)((longlong)param_2 + 0x188);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x168);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x16c);
  uVar8 = *(undefined4 *)((longlong)param_2 + 0x170);
  uVar9 = *(undefined4 *)((longlong)param_2 + 0x174);
  uVar10 = *(undefined4 *)((longlong)param_2 + 0x17c);
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x180);
  uVar12 = *(undefined4 *)((longlong)param_2 + 0x184);
  *(undefined4 *)(lVar14 + 0x178) = *(undefined4 *)((longlong)param_2 + 0x178);
  *(undefined4 *)(lVar14 + 0x17c) = uVar10;
  *(undefined4 *)(lVar14 + 0x180) = uVar11;
  *(undefined4 *)(lVar14 + 0x184) = uVar12;
  *(undefined4 *)(lVar14 + 0x168) = uVar6;
  *(undefined4 *)(lVar14 + 0x16c) = uVar7;
  *(undefined4 *)(lVar14 + 0x170) = uVar8;
  *(undefined4 *)(lVar14 + 0x174) = uVar9;
  *(longlong *)(lVar14 + 400) = local_178;
  *(undefined4 *)(lVar14 + 0x198) = local_184;
  *(undefined1 *)(lVar14 + 0x1a0) = uVar1;
  *(undefined1 *)(lVar14 + 0x1a1) = uVar2;
  *(longlong *)(param_1 + 8) = lVar14;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140550de8;
  *param_1 = -1;
  if (bVar13) {
    if (lVar3 < -0x7ffffffffffffffb) {
      FUN_140300b17(param_4);
    }
    else {
      if ((undefined1 *)param_4[3] != &DAT_800000000000000e) {
        FUN_1403044d2(param_4 + 3);
      }
      if (lVar3 != -1) {
        FUN_1400011d8(lVar3,param_4[1],1,1);
      }
    }
  }
LAB_140341aff:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


