// FUN_140463948 @ 140463948 size=350

undefined8
FUN_140463948(longlong *param_1,ulonglong param_2,longlong *param_3,longlong param_4,
             ulonglong *param_5,ulonglong param_6,longlong *param_7)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if (((param_6 == 0) || (param_2 != param_6)) || (param_4 != param_6 * 2)) {
    uVar4 = 0;
  }
  else {
    uVar8 = 0;
    lVar9 = *param_7;
    if (param_6 != 0) {
      plVar10 = param_3;
      uVar11 = param_6;
      do {
        lVar3 = FUN_140462d9c(plVar10,param_5,lVar9 * *plVar10,param_6);
        uVar2 = plVar10[param_6];
        uVar6 = uVar2 + lVar3 + uVar8;
        plVar10[param_6] = uVar6;
        if (uVar6 != uVar2) {
          uVar8 = 1;
        }
        plVar10 = plVar10 + 1;
        uVar8 = uVar8 & uVar6 <= uVar2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar4 = 1;
    puVar7 = (ulonglong *)(param_3 + param_6);
    bVar12 = *puVar7 < *param_5;
    *param_1 = *puVar7 - *param_5;
    if (1 < param_6) {
      lVar9 = param_6 - 1;
      puVar5 = puVar7;
      do {
        puVar5 = puVar5 + 1;
        puVar1 = (ulonglong *)(((longlong)param_5 - (longlong)puVar7) + (longlong)puVar5);
        uVar11 = (ulonglong)bVar12;
        uVar2 = *puVar5 - *puVar1;
        bVar12 = *puVar5 < *puVar1 || uVar2 < uVar11;
        *(ulonglong *)(((longlong)param_1 - (longlong)puVar7) + (longlong)puVar5) = uVar2 - uVar11;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (param_6 != 0) {
      lVar9 = (longlong)param_1 - (longlong)puVar7;
      do {
        *(ulonglong *)((longlong)puVar7 + lVar9) =
             ~(uVar8 - bVar12) & *(ulonglong *)((longlong)puVar7 + lVar9) | *puVar7 & uVar8 - bVar12
        ;
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
        param_6 = param_6 - 1;
      } while (param_6 != 0);
    }
  }
  return uVar4;
}


