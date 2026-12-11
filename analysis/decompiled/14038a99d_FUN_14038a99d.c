// FUN_14038a99d @ 14038a99d size=915

void FUN_14038a99d(undefined4 *param_1,int *param_2,undefined8 param_3,double param_4)

{
  code *pcVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double local_e8;
  double local_e0;
  double *local_d8;
  undefined1 *local_d0;
  double *local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  
  piVar2 = &DAT_14055ce48;
  if (*param_2 != 2) {
    piVar2 = param_2;
  }
  if (*piVar2 == 1) {
    if ((0x3fe < (uint)((longlong)ABS(param_4) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_4 < 0)) goto LAB_14038acbe;
    dVar3 = (double)round(*(double *)(piVar2 + 2) * param_4);
  }
  else {
    dVar3 = (double)piVar2[1];
  }
  if (param_2[4] == 2) {
    dVar4 = -1.7976931348623157e+308;
  }
  else {
    dVar4 = *(double *)(param_2 + 6);
  }
  if (param_2[4] == 0) {
    dVar4 = (double)param_2[5];
  }
  else {
    if ((0x3fe < (uint)((longlong)ABS(param_4) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_4 < 0)) goto LAB_14038acbe;
    dVar4 = (double)round(dVar4 * param_4);
  }
  if (param_2[8] == 2) {
    dVar5 = 1.7976931348623157e+308;
  }
  else {
    dVar5 = *(double *)(param_2 + 10);
  }
  if (param_2[8] == 0) {
    dVar5 = (double)param_2[9];
  }
  else {
    if ((0x3fe < (uint)((longlong)ABS(param_4) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_4 < 0)) goto LAB_14038acbe;
    dVar5 = (double)round(dVar5 * param_4);
  }
  if (param_2[0xc] == 2) {
    dVar6 = 1.7976931348623157e+308;
  }
  else {
    dVar6 = *(double *)(param_2 + 0xe);
  }
  if (param_2[0xc] == 0) {
    dVar6 = (double)param_2[0xd];
  }
  else {
    if ((0x3fe < (uint)((longlong)ABS(param_4) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_4 < 0)) {
LAB_14038acbe:
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_14055f910);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    dVar6 = (double)round(dVar6 * param_4);
  }
  dVar7 = 0.0;
  if (0.0 <= dVar3) {
    dVar7 = dVar3;
  }
  dVar3 = 4294967295.0;
  if (dVar7 <= 4294967295.0) {
    dVar3 = dVar7;
  }
  dVar7 = 0.0;
  if (0.0 <= dVar4) {
    dVar7 = dVar4;
  }
  dVar4 = 4294967295.0;
  if (dVar7 <= 4294967295.0) {
    dVar4 = dVar7;
  }
  local_b4 = (undefined4)(longlong)dVar3;
  local_b0 = (undefined4)(longlong)dVar4;
  local_b8 = 0;
  dVar3 = 0.0;
  if (0.0 <= dVar5) {
    dVar3 = dVar5;
  }
  dVar4 = 4294967295.0;
  if (dVar3 <= 4294967295.0) {
    dVar4 = dVar3;
  }
  dVar3 = 0.0;
  if (0.0 <= dVar6) {
    dVar3 = dVar6;
  }
  dVar5 = 4294967295.0;
  if (dVar3 <= 4294967295.0) {
    dVar5 = dVar3;
  }
  local_9c = (undefined4)(longlong)dVar4;
  local_98 = (undefined4)(longlong)dVar5;
  local_a0 = 0;
  dVar3 = param_4;
  dVar5 = (double)FUN_1403844c9(param_3);
  dVar4 = param_4;
  dVar6 = (double)FUN_1403844c9(&local_b8);
  local_e0 = (double)FUN_1403844c9(&local_a0);
  if (local_e0 < dVar6) {
    local_e8 = dVar6;
  }
  else {
    if (dVar4 <= param_4) {
      uVar8 = SUB84(dVar6,0);
      uVar9 = (int)((ulonglong)dVar6 >> 0x20);
      if (dVar6 <= dVar5) {
        uVar8 = SUB84(dVar5,0);
        uVar9 = (int)((ulonglong)dVar5 >> 0x20);
      }
      if ((double)CONCAT44(uVar9,uVar8) <= local_e0) {
        local_e0 = (double)CONCAT44(uVar9,uVar8);
      }
      uVar8 = SUB84(dVar4,0);
      uVar9 = (int)((ulonglong)dVar4 >> 0x20);
      if (dVar4 <= dVar3) {
        uVar8 = SUB84(dVar3,0);
        uVar9 = (int)((ulonglong)dVar3 >> 0x20);
      }
      if ((double)CONCAT44(uVar9,uVar8) <= param_4) {
        param_4 = (double)CONCAT44(uVar9,uVar8);
      }
      dVar4 = (double)round(local_e0);
      uVar8 = 0;
      uVar9 = 0;
      dVar3 = 0.0;
      if (0.0 <= dVar4) {
        dVar3 = dVar4;
      }
      dVar4 = 4294967295.0;
      if (dVar3 <= 4294967295.0) {
        dVar4 = dVar3;
      }
      dVar3 = (double)round(param_4);
      if (0.0 <= dVar3) {
        uVar8 = SUB84(dVar3,0);
        uVar9 = (undefined4)((ulonglong)dVar3 >> 0x20);
      }
      uVar10 = 0xffe00000;
      uVar11 = 0x41efffff;
      if ((double)CONCAT44(uVar9,uVar8) <= 4294967295.0) {
        uVar10 = uVar8;
        uVar11 = uVar9;
      }
      param_1[1] = (int)(longlong)dVar4;
      param_1[2] = (int)(longlong)(double)CONCAT44(uVar11,uVar10);
      *param_1 = 0;
      return;
    }
    local_e8 = dVar4;
    local_e0 = param_4;
  }
  local_c8 = &local_e0;
  local_d8 = &local_e8;
  local_d0 = &LAB_140020220;
  local_c0 = &LAB_140020220;
  FUN_14046bfb0(&DAT_14055d3a4,&local_d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055d428);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


