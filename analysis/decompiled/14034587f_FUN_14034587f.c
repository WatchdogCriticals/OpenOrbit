// FUN_14034587f @ 14034587f size=141

void FUN_14034587f(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined2 local_18;
  
  if (*param_2 == 0) {
    lVar15 = param_2[1];
    uVar1 = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar9 = param_2[2];
    uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar10 = param_2[3];
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
    lVar11 = param_2[4];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x24);
    lVar12 = param_2[5];
    uVar5 = *(undefined4 *)((longlong)param_2 + 0x2c);
    lVar13 = param_2[6];
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x34);
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x3c);
    lVar14 = param_2[8];
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x44);
    *(int *)(param_1 + 7) = (int)param_2[7];
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar7;
    *(int *)(param_1 + 8) = (int)lVar14;
    *(undefined4 *)((longlong)param_1 + 0x44) = uVar8;
    *(int *)(param_1 + 5) = (int)lVar12;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uVar5;
    *(int *)(param_1 + 6) = (int)lVar13;
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar6;
    *(int *)(param_1 + 3) = (int)lVar10;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
    *(int *)(param_1 + 4) = (int)lVar11;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar4;
    *(int *)(param_1 + 1) = (int)lVar15;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    *(int *)(param_1 + 2) = (int)lVar9;
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar2;
    local_18 = 4;
    local_b8 = 0x8000000000000000;
    local_b0 = 0xd0001;
    FUN_1403007d8(param_3,&local_b8,*(char *)(param_3 + 0x49) == '\x02');
    *(undefined1 *)(param_3 + 0x339) = 1;
    *param_1 = 0;
  }
  else {
    for (lVar15 = 0xf; lVar15 != 0; lVar15 = lVar15 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


