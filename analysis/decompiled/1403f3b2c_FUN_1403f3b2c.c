// FUN_1403f3b2c @ 1403f3b2c size=103

void FUN_1403f3b2c(ulonglong param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = param_1;
  lVar2 = FUN_1403f3bec(param_1 + 0x80);
  if (lVar2 != 1) {
    return;
  }
  if (*(ulonglong *)(param_1 + 0x148) <= uVar3) {
    FUN_14046c139(uVar3,*(ulonglong *)(param_1 + 0x148),
                  &PTR_s____cargo_registry_src_index_crat_14056a288);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403f3c7f(*(undefined8 *)(*(longlong *)(param_1 + 0x140) + 8 + uVar3 * 0x10),param_1 + 0x2a0);
  return;
}


