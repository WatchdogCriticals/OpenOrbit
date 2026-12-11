// FUN_1403cfaa9 @ 1403cfaa9 size=1230

undefined8 FUN_1403cfaa9(short *param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 *puVar20;
  undefined1 *local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  char local_d8;
  undefined4 local_d7;
  undefined2 local_d3;
  undefined1 local_d1;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined4 local_bf;
  undefined2 local_bb;
  undefined1 local_b9;
  undefined8 local_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  
  sVar5 = *param_1;
  uVar18 = *(ulonglong *)(param_1 + 8);
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x2f);
  uVar9 = *(undefined4 *)((longlong)param_1 + 0x29);
  uVar2 = *(undefined1 *)((longlong)param_1 + 0x47);
  uVar10 = *(undefined4 *)((longlong)param_1 + 0x41);
  sVar6 = param_1[1];
  uVar7 = param_1[2];
  sVar8 = param_1[3];
  puVar20 = *(undefined1 **)(param_1 + 4);
  uVar19 = *(ulonglong *)(param_1 + 0xc);
  uVar11 = *(ulonglong *)(param_1 + 0x10);
  cVar3 = (char)param_1[0x14];
  uVar15 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = (undefined1)param_1[0x20];
  uVar12 = *(undefined8 *)(param_1 + 0x1c);
  uVar13 = *(undefined8 *)(param_1 + 0x24);
  uVar14 = *(undefined8 *)(param_1 + 0x28);
  *param_1 = 2;
  *(undefined1 *)(param_1 + 0x14) = 2;
  uVar16 = (undefined2)*(undefined3 *)((longlong)param_1 + 0x2d);
  uVar17 = (undefined2)*(undefined3 *)((longlong)param_1 + 0x45);
  if (sVar5 == 0) {
    if (sVar6 == 1) {
      FUN_1403cf8ad(param_1);
      *param_1 = 2;
      *(undefined1 **)(param_1 + 4) = puVar20;
      *(ulonglong *)(param_1 + 8) = uVar18;
      *(ulonglong *)(param_1 + 0xc) = uVar19;
      *(ulonglong *)(param_1 + 0x10) = uVar11;
      *(char *)(param_1 + 0x14) = cVar3;
      *(undefined4 *)((longlong)param_1 + 0x29) = uVar9;
      *(undefined1 *)((longlong)param_1 + 0x2f) = uVar1;
      *(undefined2 *)((longlong)param_1 + 0x2d) = uVar16;
      *(undefined8 *)(param_1 + 0x18) = uVar15;
      *(undefined8 *)(param_1 + 0x1c) = uVar12;
      *(undefined1 *)(param_1 + 0x20) = uVar4;
      *(undefined4 *)((longlong)param_1 + 0x41) = uVar10;
      *(undefined1 *)((longlong)param_1 + 0x47) = uVar2;
      *(undefined2 *)((longlong)param_1 + 0x45) = uVar17;
      *(undefined8 *)(param_1 + 0x24) = uVar13;
      *(undefined8 *)(param_1 + 0x28) = uVar14;
      local_98 = (undefined1 *)((ulonglong)uVar7 << 0x10 | 5);
      local_90 = 0;
      FUN_14043093c(0x24,&local_98);
      return 1;
    }
    if (cVar3 == '\x02') {
      local_98 = (undefined1 *)
                 ((ulonglong)puVar20 & 0xffffffff0000ffff |
                 (ulonglong)(uint)((int)((ulonglong)puVar20 >> 0x10) << 0x10));
      local_90 = uVar18;
      local_88 = uVar19;
      local_80 = uVar11;
                    /* WARNING: Could not recover jumptable at 0x0001403cfe57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar15 = (*(code *)(&DAT_1405873d4 +
                         *(int *)(&DAT_1405873d4 + ((ulonglong)puVar20 & 0xffff) * 4)))
                         (uVar18 & 0xffffffffffffff00,&DAT_1405873d4,
                          &DAT_1405873d4 +
                          *(int *)(&DAT_1405873d4 + ((ulonglong)puVar20 & 0xffff) * 4));
      return uVar15;
    }
  }
  else if (sVar5 != 1) {
    local_a8 = uVar19;
    local_a0 = uVar11;
    FUN_1403cf8ad(param_1);
    *param_1 = 2;
    param_1[1] = sVar6;
    param_1[2] = uVar7;
    param_1[3] = sVar8;
    *(undefined1 **)(param_1 + 4) = puVar20;
    *(ulonglong *)(param_1 + 8) = uVar18;
    *(ulonglong *)(param_1 + 0xc) = local_a8;
    *(ulonglong *)(param_1 + 0x10) = local_a0;
    *(char *)(param_1 + 0x14) = cVar3;
    *(undefined4 *)((longlong)param_1 + 0x29) = uVar9;
    *(undefined1 *)((longlong)param_1 + 0x2f) = uVar1;
    *(undefined2 *)((longlong)param_1 + 0x2d) = uVar16;
    *(undefined8 *)(param_1 + 0x18) = uVar15;
    *(undefined8 *)(param_1 + 0x1c) = uVar12;
    *(undefined1 *)(param_1 + 0x20) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x41) = uVar10;
    *(undefined1 *)((longlong)param_1 + 0x47) = uVar2;
    *(undefined2 *)((longlong)param_1 + 0x45) = uVar17;
    *(undefined8 *)(param_1 + 0x24) = uVar13;
    *(undefined8 *)(param_1 + 0x28) = uVar14;
    FUN_140362d80(0x2a,"Decompressor previously failed to initialize or panicked while reading",0x46
                 );
    return 1;
  }
  local_e8 = uVar19;
  local_f8 = puVar20;
  local_f0 = uVar18;
  uStack_e0 = uVar11;
  local_d8 = cVar3;
  local_d7 = uVar9;
  local_d3 = uVar16;
  local_d1 = uVar1;
  local_d0 = uVar15;
  local_c8 = uVar12;
  local_c0 = uVar4;
  local_bf = uVar10;
  local_bb = uVar17;
  local_b9 = uVar2;
  local_b8 = uVar13;
  local_b0 = uVar14;
  if (param_3 == 0) {
    uVar15 = 0;
  }
  else if (param_3 < uVar18 || uVar11 != uVar19) {
    if (uVar11 < uVar19 || uVar11 - uVar19 == 0) {
      local_88 = 0;
      local_80 = CONCAT71(local_80._1_7_,cVar3);
      local_98 = puVar20;
      local_90 = uVar18;
      FUN_1403cffcf(&local_d0,puVar20,&local_98);
      uStack_e0 = local_88;
      local_d8 = (char)local_80;
      uVar19 = 0;
      uVar18 = local_88;
    }
    else {
      if (puVar20 == (undefined1 *)0x0) {
        uVar15 = 1;
        goto LAB_1403cff22;
      }
      uVar18 = uVar11 - uVar19;
      puVar20 = puVar20 + uVar19;
    }
    uVar11 = uStack_e0;
    if (param_3 < uVar18) {
      uVar18 = param_3;
    }
    if (uVar18 == 1) {
      *param_2 = *puVar20;
    }
    else {
      FUN_140469a10(param_2,puVar20,uVar18);
    }
    uVar15 = 0;
    local_e8 = uVar19 + uVar18;
    if (uVar11 <= uVar19 + uVar18) {
      local_e8 = uVar11;
    }
  }
  else {
    local_e8 = 0;
    uStack_e0 = 0;
    uVar15 = FUN_1403d0055(&local_d0,param_2,param_3);
  }
LAB_1403cff22:
  FUN_140469a10((longlong)&local_98 + 6,&local_f8,0x50);
  FUN_1403cf8ad(param_1);
  *param_1 = 1;
  FUN_140469a10(param_1 + 1,&local_98,0x56);
  return uVar15;
}


