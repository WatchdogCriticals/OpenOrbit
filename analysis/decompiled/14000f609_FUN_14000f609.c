// FUN_14000f609 @ 14000f609 size=247

void FUN_14000f609(longlong param_1,ulonglong param_2,ulonglong *param_3,uint param_4,
                  longlong param_5,ulonglong param_6)

{
  uint uVar1;
  code *pcVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined **ppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar7 = (uint)param_3[1];
  uVar10 = *param_3;
  if (param_4 == 0 || uVar7 < 8) {
    uVar3 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (param_2 == uVar5) {
        FUN_14046c139(uVar5,param_2,&PTR_s____cargo_registry_src_index_crat_1404b0090);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(char *)(param_1 + uVar5) = (char)uVar10;
      uVar10 = uVar10 >> 8;
      *param_3 = uVar10;
      uVar7 = uVar7 - 8;
      *(uint *)(param_3 + 1) = uVar7;
      uVar3 = uVar5 + 1;
    } while ((7 < uVar7) && (iVar4 = (int)uVar5, uVar5 = uVar3, param_4 - 1 != iVar4));
    param_4 = param_4 - (int)uVar3;
  }
  uVar6 = (ulonglong)param_4;
  uVar5 = uVar3 + uVar6;
  if (param_2 < uVar5) {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404b0060;
    param_6 = param_2;
  }
  else {
    uVar1 = *(uint *)((longlong)param_3 + 0xc);
    uVar9 = (ulonglong)uVar1;
    uVar5 = uVar9 + uVar6;
    if (uVar5 <= param_6) {
      FUN_140469a10(param_1 + uVar3,uVar9 + param_5,uVar6);
      *(uint *)(param_3 + 2) = (int)param_3[2] - param_4;
      *(uint *)((longlong)param_3 + 0xc) = uVar1 + param_4;
      if (uVar7 < 0x40) {
        *param_3 = uVar10 & ~(-1L << ((byte)uVar7 & 0x3f));
      }
      return;
    }
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404b0078;
    uVar3 = uVar9;
  }
  FUN_14046c060(uVar3,uVar5,param_6,ppuVar8);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


