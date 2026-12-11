// FUN_14046b674 @ 14046b674 size=356

int FUN_14046b674(longlong param_1,longlong param_2,ulonglong param_3,int param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined **ppuVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar7 = (ulonglong)param_4;
  lVar2 = *(longlong *)(param_1 + 0x2c8);
  lVar9 = *(longlong *)(param_1 + 0x2d0);
  uVar14 = *(ulonglong *)(param_1 + 0x2b8);
  uVar4 = *(ulonglong *)(param_1 + 0x2c0);
  uVar5 = (longlong)param_5;
  do {
    uVar15 = lVar2 - lVar9;
    if (uVar15 == 0) goto LAB_14046b783;
    if (0xe < uVar14) {
      FUN_14046c139(uVar14,0xf,&PTR_s____cargo_registry_src_index_crat_1404af990);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (*(int *)(param_1 + uVar14 * 0x18) == 2) {
      lVar6 = 1;
      uVar10 = 0;
    }
    else {
      lVar1 = param_1 + uVar14 * 0x18;
      lVar6 = *(longlong *)(lVar1 + 8);
      uVar10 = *(ulonglong *)(lVar1 + 0x10);
    }
    uVar8 = uVar10 - uVar4;
    if (uVar8 <= uVar15) {
      uVar15 = uVar8;
    }
    if (uVar7 - uVar5 <= uVar15) {
      uVar15 = uVar7 - uVar5;
    }
    uVar12 = uVar15 + uVar5;
    if ((CARRY8(uVar15,uVar5)) || (param_3 < uVar12)) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404af9a8;
LAB_14046b7bb:
      FUN_14046c060(uVar5,uVar12,param_3,ppuVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar13 = uVar15 + uVar4;
    if ((CARRY8(uVar15,uVar4)) || (uVar10 < uVar13)) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404af9c0;
      uVar5 = uVar4;
      uVar12 = uVar13;
      param_3 = uVar10;
      goto LAB_14046b7bb;
    }
    FUN_140469a10(uVar5 + param_2,lVar6 + uVar4);
    *(ulonglong *)(param_1 + 0x2c0) = uVar13;
    lVar9 = lVar9 + uVar15;
    *(longlong *)(param_1 + 0x2d0) = lVar9;
    uVar4 = uVar13;
    if (uVar15 == uVar8) {
      uVar14 = uVar14 + 1;
      *(ulonglong *)(param_1 + 0x2b8) = uVar14;
      *(undefined8 *)(param_1 + 0x2c0) = 0;
      uVar4 = 0;
    }
    uVar5 = uVar12;
  } while (uVar12 != uVar7);
  uVar5 = uVar7;
LAB_14046b783:
  return (int)uVar5 - param_5;
}


