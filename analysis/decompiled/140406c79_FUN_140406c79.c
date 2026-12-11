// FUN_140406c79 @ 140406c79 size=542

void FUN_140406c79(longlong *param_1,longlong *param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong local_48;
  longlong local_40;
  
  local_40 = param_5;
  local_48 = param_4;
  if (*(int *)(param_3 + 0x20) == 1) {
    uVar6 = (ulonglong)*(uint *)(param_3 + 0x24);
    lVar11 = *(longlong *)(param_3 + 8);
    if (uVar6 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(ulonglong *)(param_3 + 0x10);
      if (uVar6 < uVar10) {
        if (*(char *)(lVar11 + uVar6) < -0x40) {
LAB_140406e78:
          FUN_14046c1c0(lVar11,uVar10,0,uVar6,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar10 = uVar6;
      }
      else if (uVar10 != uVar6) goto LAB_140406e78;
    }
  }
  else {
    lVar11 = *(longlong *)(param_3 + 8);
    uVar10 = *(ulonglong *)(param_3 + 0x10);
  }
  uVar7 = (param_5 - param_4) + uVar10;
  lVar9 = *param_2;
  lVar8 = param_2[2];
  uVar6 = lVar9 - lVar8;
  if (uVar6 < uVar7) {
    FUN_14046c962(param_2,lVar8,uVar7,1,1);
    lVar9 = *param_2;
    lVar8 = param_2[2];
    uVar6 = lVar9 - lVar8;
  }
  if (uVar6 < uVar10) {
    FUN_14046c962(param_2,lVar8,uVar10,1,1);
    lVar9 = *param_2;
    lVar8 = param_2[2];
  }
  else if (uVar10 == 0) goto LAB_140406d1f;
  FUN_140469a10(param_2[1] + lVar8,lVar11,uVar10);
LAB_140406d1f:
  lVar8 = lVar8 + uVar10;
  param_2[2] = lVar8;
  if (lVar9 == lVar8) {
    FUN_14046c962(param_2,lVar9,1,1,1);
  }
  *(undefined1 *)(param_2[1] + lVar8) = 0x23;
  param_2[2] = lVar8 + 1;
  FUN_1404003d9(&local_48);
  FUN_140400487(param_2,local_48,local_40);
  if (uVar10 >> 0x20 == 0) {
    param_1[2] = param_2[2];
    lVar11 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar11;
    uVar4 = *(undefined8 *)(param_3 + 0x2c);
    uVar5 = *(undefined8 *)(param_3 + 0x34);
    lVar11 = *(longlong *)(param_3 + 0x48);
    param_1[8] = *(longlong *)(param_3 + 0x40);
    param_1[9] = lVar11;
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_3 + 0x50);
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    uVar2 = *(undefined4 *)(param_3 + 0x3c);
    param_1[3] = *(longlong *)(param_3 + 0x18);
    *(undefined4 *)(param_1 + 4) = 1;
    *(int *)((longlong)param_1 + 0x24) = (int)uVar10;
    *(undefined4 *)(param_1 + 5) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x2c) = uVar4;
    *(undefined8 *)((longlong)param_1 + 0x34) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
    return;
  }
  lVar11 = *param_2;
  lVar9 = param_2[1];
  *(undefined1 *)(param_1 + 1) = 9;
  *param_1 = -1;
  FUN_1400011d8(lVar11,lVar9,1,1);
  return;
}


