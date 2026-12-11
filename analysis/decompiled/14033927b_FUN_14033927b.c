// FUN_14033927b @ 14033927b size=604

void FUN_14033927b(undefined4 *param_1,undefined8 *param_2,char param_3,longlong param_4,
                  longlong *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 *param_10)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 local_d0 [9];
  undefined8 local_88 [9];
  
  param_2[2] = param_5;
  uVar3 = *(ulonglong *)(param_4 + 0x40);
  if (0x40 < uVar3) {
    FUN_14046c060(0,uVar3,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar4 = *param_2;
  uVar10 = param_2[1];
  FUN_14032ea2b(local_d0,uVar4,uVar10,2,param_4,uVar3,param_6,param_7,param_8,param_9);
  FUN_14032ea2b(local_88,uVar4,uVar10,3,param_4,uVar3,param_6,param_7,param_8,param_9);
  if (*(char *)((longlong)param_10 + 0x33d) != '\0') {
    lVar11 = *param_5;
    if (lVar11 == 0) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140551390);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    lVar5 = param_5[1];
    uVar1 = *(undefined1 *)((longlong)param_10 + 0x2ab);
    uVar2 = *(undefined1 *)((longlong)param_10 + 0x334);
    FUN_14031e52a(param_10 + 0x29);
    param_10[0x29] = lVar11;
    param_10[0x2a] = lVar5;
    puVar12 = local_d0;
    puVar13 = param_10 + 0x2b;
    for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    puVar12 = local_88;
    puVar13 = param_10 + 0x34;
    for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    param_10[0x3d] = param_5;
    *(undefined1 *)(param_10 + 0x3e) = uVar1;
    *(undefined1 *)((longlong)param_10 + 0x1f1) = uVar2;
  }
  *(undefined8 *)(param_1 + 4) = param_2[2];
  uVar7 = *(undefined4 *)((longlong)param_2 + 4);
  uVar8 = *(undefined4 *)(param_2 + 1);
  uVar9 = *(undefined4 *)((longlong)param_2 + 0xc);
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar7;
  param_1[2] = uVar8;
  param_1[3] = uVar9;
  puVar12 = local_d0;
  puVar13 = (undefined8 *)(param_1 + 6);
  for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar12 = (undefined8 *)(param_1 + 0x18);
  puVar13 = local_88;
  puVar14 = puVar12;
  for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  uVar10 = FUN_14032e016(*(undefined8 *)(param_1 + 4));
  uVar4 = param_10[4];
  puVar13 = (undefined8 *)param_10[5];
  if ((code *)*puVar13 != (code *)0x0) {
    (*(code *)*puVar13)(uVar4);
  }
  if (puVar13[1] != 0) {
    FUN_140006e1f(uVar4,puVar13[2]);
  }
  param_10[4] = uVar10;
  param_10[5] = puVar12;
  param_10[8] = 0;
  *(undefined1 *)((longlong)param_10 + 0x4a) = 2;
  *param_10 = 0;
  if (param_3 == '\0') {
    FUN_14032e2cb(*(undefined8 *)(param_1 + 4),param_1 + 6,param_10);
    return;
  }
  return;
}


