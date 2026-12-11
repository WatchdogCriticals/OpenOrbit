// FUN_14041444a @ 14041444a size=115

void FUN_14041444a(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  
  uVar3 = *(ulonglong *)(param_1 + 0x638);
  if (uVar3 != 0) {
    lVar1 = uVar3 - 1;
    *(longlong *)(param_1 + 0x638) = lVar1;
    if (6 < uVar3) {
      FUN_14046c139(lVar1,6,&PTR_s____cargo_registry_src_index_crat_140572a60);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    puVar2 = (undefined8 *)(param_1 + lVar1 * 0x108);
    uVar3 = *(ulonglong *)(param_1 + lVar1 * 0x108);
    if (uVar3 < 0xfffffffffffffffe) {
      FUN_1400011d8(uVar3,puVar2[1],1,1);
    }
    *puVar2 = 0xfffffffffffffffe;
  }
  return;
}


