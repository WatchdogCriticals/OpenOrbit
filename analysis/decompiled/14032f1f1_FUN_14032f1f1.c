// FUN_14032f1f1 @ 14032f1f1 size=302

void FUN_14032f1f1(undefined4 *param_1,undefined8 *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 local_80 [64];
  ulonglong local_40;
  
  puVar11 = param_2;
  uVar7 = FUN_1402fd0a0(param_3);
  FUN_14032e8ec(local_80,param_2,8);
  if (0x40 < local_40) {
    FUN_14046c060(0,local_40,0x40,&PTR_s____cargo_registry_src_index_crat_140554a68);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  puVar12 = local_80;
  uVar8 = (**(code **)(*(longlong *)(param_2[2] + 0x18) + 0x20))
                    (*(undefined8 *)(param_2[2] + 0x10),puVar12,local_40,uVar7,puVar11);
  uVar7 = *param_2;
  puVar11 = (undefined8 *)param_2[1];
  if ((code *)*puVar11 != (code *)0x0) {
    (*(code *)*puVar11)(uVar7);
  }
  if (puVar11[1] != 0) {
    FUN_140006e1f(uVar7,puVar11[2]);
  }
  *param_2 = uVar8;
  param_2[1] = puVar12;
  lVar9 = 0;
  do {
    local_80[lVar9] = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x40);
  *(undefined8 *)(param_1 + 4) = param_2[2];
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  lVar9 = *param_3;
  lVar1 = param_3[1];
  lVar2 = param_3[2];
  FUN_14046a0b0(lVar1 + lVar2,0,lVar9 - lVar2);
  if (lVar2 != 0) {
    lVar10 = 0;
    do {
      *(undefined1 *)(lVar1 + lVar10) = 0;
      lVar10 = lVar10 + 1;
    } while (lVar2 != lVar10);
  }
  FUN_1400011d8(lVar9,lVar1,1,1);
  return;
}


