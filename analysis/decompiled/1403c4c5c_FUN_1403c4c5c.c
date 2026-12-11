// FUN_1403c4c5c @ 1403c4c5c size=291

void FUN_1403c4c5c(undefined8 *param_1,longlong *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined *local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  
  uVar12 = param_2[1];
  uVar13 = param_2[2];
  uVar15 = uVar12;
  if (uVar13 < uVar12) {
    uVar15 = uVar13;
  }
  if (uVar12 - uVar15 < 0x1e) {
    param_2[2] = uVar12;
    local_50 = &local_60;
    local_60 = &DAT_140564104;
    local_58 = 0x27;
    local_48 = &LAB_1402fc805;
    FUN_140004220(param_1 + 1,&DAT_1405647b8);
    *(undefined2 *)param_1 = 1;
  }
  else {
    lVar14 = *param_2;
    iVar8 = *(int *)(lVar14 + uVar15);
    uVar1 = *(undefined2 *)(lVar14 + 4 + uVar15);
    uVar2 = *(undefined2 *)(lVar14 + 6 + uVar15);
    uVar3 = *(undefined2 *)(lVar14 + 8 + uVar15);
    uVar4 = *(undefined2 *)(lVar14 + 10 + uVar15);
    uVar5 = *(undefined2 *)(lVar14 + 0xc + uVar15);
    uVar9 = *(undefined4 *)(lVar14 + 0xe + uVar15);
    uVar10 = *(undefined4 *)(lVar14 + 0x12 + uVar15);
    uVar11 = *(undefined4 *)(lVar14 + 0x16 + uVar15);
    uVar6 = *(undefined2 *)(lVar14 + 0x1a + uVar15);
    uVar7 = *(undefined2 *)(lVar14 + 0x1c + uVar15);
    param_2[2] = uVar13 + 0x1e;
    if (iVar8 == 0x4034b50) {
      *(undefined2 *)((longlong)param_1 + 2) = uVar1;
      *(undefined2 *)((longlong)param_1 + 4) = uVar2;
      *(undefined2 *)((longlong)param_1 + 6) = uVar3;
      *(undefined2 *)(param_1 + 1) = uVar4;
      *(undefined2 *)((longlong)param_1 + 10) = uVar5;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar9;
      *(undefined4 *)(param_1 + 2) = uVar10;
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar11;
      *(undefined2 *)(param_1 + 3) = uVar6;
      *(undefined2 *)((longlong)param_1 + 0x1a) = uVar7;
      *(undefined2 *)param_1 = 0xffff;
    }
    else {
      param_1[2] = "Invalid local file header";
      param_1[3] = 0x19;
      *param_1 = 1;
      param_1[1] = 0xffffffffffffffff;
    }
  }
  return;
}


