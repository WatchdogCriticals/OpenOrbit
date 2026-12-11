// FUN_14015905e @ 14015905e size=168

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14015905e(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = FUN_1403f2d10();
  if ((param_2 & 1) != 0) {
    FUN_140159349(param_1 + 4);
  }
  if ((uVar3 & 1) != 0) {
    if (param_1[0x354] != 0) {
      (**(code **)(param_1[0x354] + 0x18))(param_1[0x355]);
    }
    param_1[0x354] = 0;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
    FUN_1401591d4(param_1);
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


