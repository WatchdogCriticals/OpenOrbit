// FUN_14039fef9 @ 14039fef9 size=171

void FUN_14039fef9(undefined8 *param_1,int *param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar8 = SUB84(param_2,0);
  if (*param_2 == 1) {
    uVar1 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)(param_2 + 4);
    uVar4 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    param_1[4] = *(undefined8 *)(param_2 + 10);
    param_1[5] = uVar6;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
    *param_1 = uVar1;
    param_1[1] = uVar3;
  }
  else {
    iStack_40 = param_2[8];
    iStack_3c = param_2[9];
    local_38 = param_2[10];
    iStack_34 = param_2[0xb];
    iStack_30 = param_2[0xc];
    iStack_2c = param_2[0xd];
    lVar2 = *(longlong *)(param_3 + 0x10);
    LOCK();
    bVar9 = *(char *)(lVar2 + 0x10) == '\0';
    if (bVar9) {
      *(char *)(lVar2 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar9) {
      FUN_1404792b8();
    }
    uVar1 = *(undefined8 *)(lVar2 + 0x1b0);
    LOCK();
    bVar9 = *(char *)(lVar2 + 0x10) == '\x01';
    if (bVar9) {
      *(char *)(lVar2 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar9) {
      FUN_140479001(lVar2 + 0x10);
    }
    uVar7 = FUN_1403a2a8c(&iStack_40,(int)uVar1);
    *(undefined4 *)(param_1 + 1) = uVar7;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar8;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


