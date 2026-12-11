// FUN_14033b626 @ 14033b626 size=447

void FUN_14033b626(undefined8 *param_1,undefined8 param_2,code *param_3,longlong param_4,
                  ulonglong param_5,undefined8 param_6,undefined8 param_7,undefined4 *param_8,
                  undefined8 param_9,undefined8 param_10)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  lVar9 = 8;
  uVar12 = 0;
  if (param_4 != 0) {
    lVar9 = param_4;
    uVar12 = param_5;
  }
  uVar13 = uVar12 * 0x10;
  if (0x7ffffffffffffff8 < uVar13 || uVar12 >> 0x3c != 0) {
    uVar10 = 0;
LAB_14033b67e:
    FUN_14046a627(uVar10,uVar13);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar13 == 0) {
    lVar5 = 8;
    uVar6 = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,uVar13);
    uVar6 = uVar12;
    if (lVar5 == 0) {
      uVar10 = 8;
      goto LAB_14033b67e;
    }
  }
  if (uVar12 == 0) {
    uVar12 = 0;
  }
  else {
    puVar11 = (undefined4 *)(lVar9 + 0x10);
    puVar7 = (undefined4 *)(lVar5 + 8);
    uVar13 = uVar12;
    do {
      uVar2 = puVar11[-1];
      uVar3 = *puVar11;
      uVar4 = puVar11[1];
      puVar7[-2] = puVar11[-2];
      puVar7[-1] = uVar2;
      *puVar7 = uVar3;
      puVar7[1] = uVar4;
      puVar11 = puVar11 + 6;
      puVar7 = puVar7 + 4;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  plVar8 = (longlong *)(*param_3)(param_2,lVar5,uVar12,param_6,param_7);
  if (plVar8 != (longlong *)0x0) {
    lVar9 = (**(code **)(plVar8[9] + 0x20))
                      ((*(longlong *)(plVar8[9] + 0x10) - 1U & 0xfffffffffffffff0) + plVar8[8] +
                       0x10,param_6,param_7);
    if (lVar9 != 0) {
      param_1[3] = plVar8;
      param_1[4] = lVar9;
      param_1[5] = param_6;
      uVar2 = param_8[1];
      uVar3 = param_8[2];
      uVar4 = param_8[3];
      *(undefined4 *)param_1 = *param_8;
      *(undefined4 *)((longlong)param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 1) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
      param_1[2] = *(undefined8 *)(param_8 + 4);
      param_1[6] = param_9;
      param_1[7] = param_10;
      goto LAB_14033b7be;
    }
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_14032b4fd(plVar8);
    }
  }
  param_1[3] = *(undefined8 *)(param_8 + 4);
  uVar2 = param_8[1];
  uVar3 = param_8[2];
  uVar4 = param_8[3];
  *(undefined4 *)(param_1 + 1) = *param_8;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 2) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
  *param_1 = 0xfffffffffffffffe;
LAB_14033b7be:
  FUN_1400011d8(uVar6,lVar5,8,0x10);
  return;
}


