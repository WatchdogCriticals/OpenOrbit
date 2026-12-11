// FUN_140187f6f @ 140187f6f size=1184

void FUN_140187f6f(longlong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  longlong local_820;
  longlong local_818;
  longlong local_810;
  uint local_800;
  undefined4 local_7fc;
  int local_7f8;
  int local_7f4;
  undefined4 local_7f0 [6];
  longlong local_7d8;
  longlong local_7d0;
  uint local_7c0;
  undefined4 local_7bc;
  int local_7b8;
  int local_7b4;
  undefined4 local_7b0 [6];
  undefined1 local_798 [136];
  undefined4 local_710;
  undefined1 local_580 [360];
  int local_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 local_400;
  undefined4 uStack_3fc;
  longlong lStack_3f8;
  longlong local_3f0;
  longlong lStack_3e8;
  undefined4 local_3d0;
  
  FUN_140087565(&local_418,param_2,"island",6);
  if (local_418 == -1) {
    *param_1 = -1;
    return;
  }
  FUN_140469a10(local_798,&local_418,0x380);
  FUN_14012c2b1(&local_7d8,local_798);
  uVar20 = local_7b0[4];
  uVar21 = local_7b0[5];
  if (local_7d8 == -3) {
    puVar5 = local_7b0;
    local_810 = local_7d0;
    local_800 = local_7c0;
    local_7f8 = local_7b8;
    local_7f4 = local_7b4;
    local_7fc = local_7bc;
LAB_14018814d:
    lVar7 = *(longlong *)(puVar5 + -6);
    *param_1 = local_810;
    param_1[1] = lVar7;
    *(uint *)(param_1 + 2) = local_800;
    *(undefined4 *)((longlong)param_1 + 0x14) = local_7fc;
    *(int *)(param_1 + 3) = local_7f8;
    *(int *)((longlong)param_1 + 0x1c) = local_7f4;
    uVar11 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)(param_1 + 4) = *puVar5;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar11;
    *(undefined4 *)(param_1 + 5) = uVar3;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
    param_1[6] = CONCAT44(uVar21,uVar20);
    goto LAB_14018832f;
  }
  lVar7 = local_7d0;
  lVar8 = local_7d8;
  uVar12 = local_7c0;
  iVar9 = local_7b8;
  iVar10 = local_7b4;
  uVar11 = local_7bc;
  if (local_7d8 == -2) {
    FUN_14012d050(&local_818,local_798);
    if (local_818 == -2) {
      *param_1 = -1;
      goto LAB_14018832f;
    }
    uVar20 = local_7f0[4];
    uVar21 = local_7f0[5];
    lVar7 = local_810;
    lVar8 = local_818;
    uVar12 = local_800;
    iVar9 = local_7f8;
    iVar10 = local_7f4;
    uVar11 = local_7fc;
    if (local_818 == -3) {
      puVar5 = local_7f0;
      goto LAB_14018814d;
    }
  }
  dVar13 = (double)round(SUB84((double)CONCAT44(uVar21,uVar20) * 840.0,0));
  dVar14 = (double)round(SUB84((double)CONCAT44(uVar21,uVar20) * 360.0,0));
  dVar15 = (double)iVar9;
  dVar2 = (double)uVar12;
  dVar17 = *(double *)(param_3 + 0x80) * 620.0 * (double)CONCAT44(uVar21,uVar20) * 0.5;
  dVar18 = (double)CONCAT44(uVar21,uVar20) * 24.0;
  if (*(char *)(param_3 + 0xe5) == '\0') {
    dVar19 = dVar18 + dVar15 + dVar17;
  }
  else if (*(char *)(param_3 + 0xe5) == '\x01') {
    dVar19 = dVar2 * 0.5 + dVar15;
  }
  else {
    dVar19 = ((dVar15 + dVar2) - dVar18) - dVar17;
  }
  dVar16 = dVar18 + dVar15 + dVar17;
  dVar17 = ((dVar15 + dVar2) - dVar18) - dVar17;
  if (dVar16 <= dVar17) {
    dVar19 = dVar19 + *(double *)(param_3 + 0x88) * (double)CONCAT44(uVar21,uVar20);
    if (dVar16 <= dVar19) {
      dVar16 = dVar19;
    }
    if (dVar16 <= dVar17) {
      dVar17 = dVar16;
    }
  }
  else {
    dVar17 = dVar2 * 0.5 + dVar15;
  }
  dVar17 = (double)round(SUB84(dVar13 * -0.5 + dVar17,0));
  dVar15 = 0.0;
  if (0.0 <= dVar13) {
    dVar15 = dVar13;
  }
  dVar13 = 4294967295.0;
  if (dVar15 <= 4294967295.0) {
    dVar13 = dVar15;
  }
  dVar15 = 0.0;
  if (0.0 <= dVar14) {
    dVar15 = dVar14;
  }
  dVar14 = 4294967295.0;
  if (dVar15 <= 4294967295.0) {
    dVar14 = dVar15;
  }
  uStack_82c = (undefined4)(longlong)dVar13;
  uStack_828 = (undefined4)(longlong)dVar14;
  local_830 = 0;
  FUN_140138593(&local_418,local_798);
  lVar6 = CONCAT44(uStack_414,local_418);
  if (lVar6 == -1) {
    dVar15 = dVar17;
    if (dVar17 <= -2147483648.0) {
      dVar15 = -2147483648.0;
    }
    if (2147483647.0 <= dVar15) {
      dVar15 = 2147483647.0;
    }
    iStack_404 = (int)dVar15;
    if (NAN(dVar17)) {
      iStack_404 = 0;
    }
    local_3d0 = local_710;
    local_410 = 0x36;
    uStack_408 = 0;
    local_418 = CONCAT31(local_418._1_3_,0x20);
    FUN_1403b46cb(&local_830);
    if (local_830 != -1) {
      param_1[3] = local_820;
      *(int *)(param_1 + 1) = local_830;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_82c;
      *(undefined4 *)(param_1 + 2) = uStack_828;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_824;
      lVar6 = -0x8000000000000000;
      goto LAB_140188306;
    }
    lVar6 = FUN_140187e04(*(longlong *)(param_2 + 0x14b8) + 0x10);
    if (lVar6 == 0) {
      FUN_140475683();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140193de0(&local_418,lVar6);
    lVar6 = CONCAT44(uStack_40c,local_410);
    *(double *)(lVar6 + 0x28) = dVar17;
    *(double *)(lVar6 + 0x30) = (double)iVar10;
    *(ulonglong *)(lVar6 + 0x38) = CONCAT44(uVar21,uVar20);
    *(double *)(lVar6 + 0x60) = dVar2 / (double)CONCAT44(uVar21,uVar20);
    *(undefined8 *)(lVar6 + 8) = 1;
    *(ulonglong *)(lVar6 + 0x10) = CONCAT44(uVar21,uVar20);
    *(int *)(lVar6 + 0x18) = iVar9;
    *(int *)(lVar6 + 0x1c) = iVar10;
    *(uint *)(lVar6 + 0x20) = uVar12;
    *(undefined4 *)(lVar6 + 0x24) = uVar11;
    *param_1 = -1;
    FUN_1400246e3(lVar6,(undefined1)uStack_408);
  }
  else {
    param_1[5] = local_3f0;
    param_1[6] = lStack_3e8;
    param_1[3] = CONCAT44(uStack_3fc,local_400);
    param_1[4] = lStack_3f8;
    *(undefined4 *)(param_1 + 1) = local_410;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_40c;
    *(undefined4 *)(param_1 + 2) = uStack_408;
    *(int *)((longlong)param_1 + 0x14) = iStack_404;
LAB_140188306:
    *param_1 = lVar6;
  }
  if (lVar8 != -1) {
    FUN_1400011d8(lVar8,lVar7,1,1);
  }
LAB_14018832f:
  FUN_1400849c3(local_798);
  FUN_140084d02(local_580);
  return;
}


