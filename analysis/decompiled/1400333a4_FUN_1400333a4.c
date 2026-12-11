// FUN_1400333a4 @ 1400333a4 size=136

void FUN_1400333a4(undefined8 *param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_3 == 1) {
    if (*(ulonglong *)(param_2 + 0x28) <= param_4) {
      FUN_14046c139(param_4,*(ulonglong *)(param_2 + 0x28),
                    &PTR_s____cargo_registry_src_index_crat_1404c1338);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x20) + param_4 * 0x68);
    uVar2 = *(undefined8 *)(*(longlong *)(param_2 + 0x20) + 0x10 + param_4 * 0x68);
    lVar4 = 2 - lVar3;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    param_1[4] = param_2;
    param_1[5] = param_4;
    *param_1 = 0;
    param_1[2] = lVar4;
    lVar3 = 0x18;
  }
  else {
    param_1[4] = param_2;
    param_1[5] = 0xffffffffffffffff;
    *param_1 = 2;
    uVar2 = 2;
    lVar3 = 0x10;
  }
  *(undefined8 *)((longlong)param_1 + lVar3) = uVar2;
  return;
}


