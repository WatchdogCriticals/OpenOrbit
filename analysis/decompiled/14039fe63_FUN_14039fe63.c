// FUN_14039fe63 @ 14039fe63 size=150

void FUN_14039fe63(undefined8 *param_1,int *param_2,longlong param_3)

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
    uVar7 = FUN_14042a1f0(param_2 + 2,(int)uVar1);
    *(undefined4 *)(param_1 + 1) = uVar7;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar8;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


