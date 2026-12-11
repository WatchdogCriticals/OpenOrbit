// FUN_1403f2123 @ 1403f2123 size=73

void FUN_1403f2123(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x80;
  UNLOCK();
  if (uVar1 < 0x80) {
    FUN_14046c120("assertion failed: prev.ref_count() >= 2",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569820);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 < 0xc0) {
                    /* WARNING: Could not recover jumptable at 0x0001403f2149. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[2] + 0x10))();
    return;
  }
  return;
}


