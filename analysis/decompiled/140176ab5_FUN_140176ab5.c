// FUN_140176ab5 @ 140176ab5 size=162

void FUN_140176ab5(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = FUN_1403f2d10();
  if ((param_2 & 1) != 0) {
    FUN_140176d8e(param_1 + 4);
  }
  if ((uVar3 & 1) != 0) {
    if (param_1[0x1b6] != 0) {
      (**(code **)(param_1[0x1b6] + 0x18))(param_1[0x1b7]);
    }
    param_1[0x1b6] = 0;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
    FUN_140176c25(param_1);
    return;
  }
  if (uVar1 >> 6 == 0) {
    FUN_14046c120("assertion failed: prev.ref_count() >= 1",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569998);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return;
}


