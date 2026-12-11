// FUN_1400c99a9 @ 1400c99a9 size=148

void FUN_1400c99a9(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  
  puVar10 = param_1 + 4;
  lVar11 = 0x20;
  do {
    uVar2 = puVar10[3];
    if (uVar2 < (ulonglong)puVar10[-1]) {
      uVar3 = puVar10[2];
      uVar4 = *puVar10;
      uVar5 = puVar10[1];
      lVar9 = lVar11;
      do {
        lVar12 = lVar9;
        puVar13 = (undefined8 *)((longlong)param_1 + lVar12 + -0x20);
        uVar6 = *puVar13;
        uVar7 = puVar13[1];
        puVar13 = (undefined8 *)((longlong)param_1 + lVar12 + -0x10);
        uVar8 = puVar13[1];
        puVar1 = (undefined8 *)((longlong)param_1 + lVar12 + 0x10);
        *puVar1 = *puVar13;
        puVar1[1] = uVar8;
        *(undefined8 *)((longlong)param_1 + lVar12) = uVar6;
        ((undefined8 *)((longlong)param_1 + lVar12))[1] = uVar7;
        if (lVar12 == 0x20) {
          puVar13 = param_1;
          goto LAB_1400c9a15;
        }
        lVar9 = lVar12 + -0x20;
      } while (uVar2 < *(ulonglong *)((longlong)param_1 + lVar12 + -0x28));
      puVar13 = (undefined8 *)(lVar12 + -0x20 + (longlong)param_1);
LAB_1400c9a15:
      puVar13[2] = uVar3;
      *puVar13 = uVar4;
      puVar13[1] = uVar5;
      *(ulonglong *)((longlong)param_1 + lVar12 + -8) = uVar2;
    }
    puVar10 = puVar10 + 4;
    lVar11 = lVar11 + 0x20;
    if (puVar10 == param_1 + param_2 * 4) {
      return;
    }
  } while( true );
}


