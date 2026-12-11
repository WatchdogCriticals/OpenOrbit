// FUN_1401dc26b @ 1401dc26b size=346

void FUN_1401dc26b(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  void *_Buf2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  size_t unaff_RDI;
  undefined **ppuVar10;
  uint local_3c;
  int local_38;
  int local_34;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  lVar2 = *(longlong *)(param_1 + 0x30);
  uVar7 = *(ulonglong *)(param_1 + 0x40);
  if (uVar7 != 0) {
    _Buf2 = *(void **)(param_2 + 8);
    unaff_RDI = *(size_t *)(param_2 + 0x10);
    FUN_1403e431b(&local_3c,_Buf2,unaff_RDI,*(undefined8 *)(param_1 + 0x58));
    if ((int)uVar7 == 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_140567030;
LAB_1401dc3aa:
      FUN_14046c3e0(ppuVar10);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar3 = *(ulonglong *)(param_1 + 0x50);
    uVar6 = (ulonglong)local_3c % (uVar7 & 0xffffffff);
    if (uVar7 <= uVar6) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_140567048;
LAB_1401dc3be:
      FUN_14046c139(uVar6,uVar7,ppuVar10);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if ((int)uVar3 == 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_140567060;
      goto LAB_1401dc3aa;
    }
    uVar6 = (ulonglong)
            (uint)(local_38 * *(int *)(*(longlong *)(param_1 + 0x38) + uVar6 * 8) +
                  local_34 + *(int *)(*(longlong *)(param_1 + 0x38) + 4 + uVar6 * 8)) %
            (uVar3 & 0xffffffff);
    if (uVar3 <= uVar6) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_140566a50;
      uVar7 = uVar3;
      goto LAB_1401dc3be;
    }
    if (*(size_t *)(*(longlong *)(param_1 + 0x48) + 8 + uVar6 * 0x20) == unaff_RDI) {
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + uVar6 * 0x20);
      iVar5 = memcmp((void *)*puVar8,_Buf2,unaff_RDI);
      if (iVar5 == 0) {
        uVar9 = puVar8[2];
        unaff_RDI = puVar8[3];
        goto LAB_1401dc321;
      }
    }
  }
  uVar9 = 0;
LAB_1401dc321:
  puVar8 = (undefined8 *)FUN_140361f10(0);
  if (puVar8 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *puVar8 = 1;
  puVar8[1] = uVar9;
  puVar8[2] = unaff_RDI;
  puVar8[3] = 0;
  puVar8[5] = 0;
  puVar8[7] = lVar1;
  puVar8[8] = lVar1 + lVar2 * 0x18;
  return;
}


