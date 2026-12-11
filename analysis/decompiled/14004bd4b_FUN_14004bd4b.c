// FUN_14004bd4b @ 14004bd4b size=192

void FUN_14004bd4b(char param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  
  uVar7 = 1;
  uVar8 = 0;
  uVar4 = 4;
  uVar5 = 3;
  do {
    uVar6 = uVar4 + ~uVar8;
    if (3 < uVar6) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404df990;
LAB_14004be04:
      FUN_14046c139(uVar6,4,ppuVar9);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar10 = ~uVar8 + uVar5;
    if (3 < uVar10) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404df9a8;
      uVar6 = uVar10;
      goto LAB_14004be04;
    }
    bVar1 = (&DAT_1405647d0)[uVar6];
    bVar2 = (&DAT_1405647d0)[uVar10];
    if (param_1 == '\0') {
      if (bVar2 < bVar1) goto LAB_14004bdba;
      if (bVar2 <= bVar1) goto LAB_14004bd99;
LAB_14004bdcc:
      uVar7 = uVar4 - uVar10;
      uVar8 = 0;
      uVar5 = uVar4;
    }
    else if (bVar1 < bVar2) {
LAB_14004bdba:
      uVar10 = uVar5 - 1;
      uVar7 = 1;
      uVar8 = 0;
    }
    else {
      if (bVar2 < bVar1) goto LAB_14004bdcc;
LAB_14004bd99:
      uVar8 = uVar8 + 1;
      uVar10 = 0;
      if (uVar8 == uVar7) {
        uVar8 = 0;
        uVar10 = uVar7;
      }
      uVar10 = uVar5 - uVar10;
      uVar5 = uVar4;
    }
    uVar4 = uVar5;
    uVar5 = uVar10;
    if (uVar10 <= uVar8) {
      return;
    }
  } while( true );
}


