// FUN_14004c518 @ 14004c518 size=435

void FUN_14004c518(undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  undefined **ppuVar12;
  
  if (*param_2 == 0) {
    *param_2 = 2;
    param_1[4] = 5;
    param_1[5] = 1;
    param_1[2] = 1;
    param_1[3] = "utf-8";
    *param_1 = "charset";
    param_1[1] = 7;
    return;
  }
  if ((int)*param_2 != 1) {
    *(undefined1 *)(param_1 + 2) = 2;
    return;
  }
  puVar1 = (ulonglong *)param_2[2];
  if (puVar1 == (ulonglong *)param_2[3]) {
    uVar11 = 2;
    lVar7 = 0x10;
LAB_14004c695:
    *(undefined1 *)((longlong)param_1 + lVar7) = uVar11;
    return;
  }
  pbVar2 = (byte *)param_2[1];
  param_2[2] = (longlong)(puVar1 + 4);
  uVar9 = *puVar1;
  uVar10 = puVar1[1];
  lVar7 = *(longlong *)(pbVar2 + (ulonglong)*pbVar2 * 8 + 8);
  uVar3 = *(ulonglong *)(pbVar2 + (ulonglong)*pbVar2 * 8 + 0x10);
  if ((uVar9 <= uVar10) && (uVar10 <= uVar3)) {
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    if ((uVar9 == uVar3) ||
       (((uVar9 == 0 || (-0x41 < *(char *)(lVar7 + uVar9))) &&
        ((uVar10 == uVar3 || (-0x41 < *(char *)(lVar7 + uVar10))))))) {
      if (((uVar4 <= uVar5) && (uVar5 <= uVar3)) &&
         ((uVar4 == uVar3 ||
          (((uVar4 == 0 || (-0x41 < *(char *)(lVar7 + uVar4))) &&
           ((uVar5 == uVar3 || (-0x41 < *(char *)(lVar7 + uVar5))))))))) {
        piVar8 = (int *)(uVar9 + lVar7);
        if (uVar10 - uVar9 == 7) {
          uVar11 = *(int *)((longlong)piVar8 + 3) == 0x74657372 && *piVar8 == 0x72616863;
        }
        else {
          uVar11 = false;
        }
        *param_1 = piVar8;
        param_1[1] = uVar10 - uVar9;
        *(undefined1 *)(param_1 + 2) = 1;
        param_1[3] = lVar7 + uVar4;
        param_1[4] = uVar5 - uVar4;
        lVar7 = 0x28;
        goto LAB_14004c695;
      }
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404dfd00;
      uVar9 = uVar4;
      uVar10 = uVar5;
      goto LAB_14004c6c4;
    }
  }
  ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404dfce8;
LAB_14004c6c4:
  FUN_14046c1c0(lVar7,uVar3,uVar9,uVar10,ppuVar12);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


