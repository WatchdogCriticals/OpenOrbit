// FUN_1400f6110 @ 1400f6110 size=162

void FUN_1400f6110(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = FUN_1403f2d10();
  if ((param_2 & 1) != 0) {
    FUN_1400f4b94(param_1 + 4);
  }
  if ((uVar3 & 1) != 0) {
    if (param_1[0x168] != 0) {
      (**(code **)(param_1[0x168] + 0x18))(param_1[0x169]);
    }
    param_1[0x168] = 0;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
    FUN_1400f6280(param_1);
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


