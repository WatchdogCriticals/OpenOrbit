// FUN_14030c9e2 @ 14030c9e2 size=221

void FUN_14030c9e2(uint *param_1,ulonglong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong *puVar9;
  bool bVar10;
  
  uVar8 = param_1[4];
  if (uVar8 == *param_1) {
    if (*(ulonglong *)(param_1 + 6) < *(ulonglong *)(param_1 + 2)) {
LAB_14030ca23:
      puVar9 = (ulonglong *)(param_1 + 10);
      uVar5 = 2;
      do {
        uVar1 = (uint)puVar9[-1];
        bVar10 = uVar1 < uVar8;
        if (uVar1 == uVar8) {
          bVar10 = *puVar9 < puVar9[-2];
        }
        if (!bVar10) {
          bVar10 = true;
          goto LAB_14030ca57;
        }
        uVar5 = uVar5 + 1;
        puVar9 = puVar9 + 2;
        uVar8 = uVar1;
      } while (param_2 != uVar5);
      goto LAB_14030ca61;
    }
  }
  else if (uVar8 < *param_1) goto LAB_14030ca23;
  puVar9 = (ulonglong *)(param_1 + 10);
  uVar5 = 2;
  while( true ) {
    uVar1 = (uint)puVar9[-1];
    bVar10 = uVar1 < uVar8;
    if (uVar1 == uVar8) {
      bVar10 = *puVar9 < puVar9[-2];
    }
    if (bVar10) break;
    uVar5 = uVar5 + 1;
    puVar9 = puVar9 + 2;
    uVar8 = uVar1;
    if (param_2 == uVar5) {
      return;
    }
  }
  bVar10 = false;
LAB_14030ca57:
  if (uVar5 != param_2) {
    lVar7 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    FUN_14030cabf(param_1,param_2,0,((uint)lVar7 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  if (!bVar10) {
    return;
  }
LAB_14030ca61:
  uVar5 = 0;
  lVar7 = param_2 * 0x10;
  do {
    lVar6 = lVar7 + -0x10;
    uVar2 = *(undefined4 *)((longlong)param_1 + uVar5);
    uVar3 = *(undefined8 *)((longlong)param_1 + uVar5 + 8);
    uVar4 = ((undefined8 *)((longlong)param_1 + lVar6))[1];
    *(undefined8 *)((longlong)param_1 + uVar5) = *(undefined8 *)((longlong)param_1 + lVar6);
    ((undefined8 *)((longlong)param_1 + uVar5))[1] = uVar4;
    *(undefined4 *)((longlong)param_1 + lVar6) = uVar2;
    *(undefined8 *)((longlong)param_1 + lVar7 + -8) = uVar3;
    uVar5 = uVar5 + 0x10;
    lVar7 = lVar6;
  } while ((param_2 * 8 & 0xfffffffffffffff0) != uVar5);
  return;
}


