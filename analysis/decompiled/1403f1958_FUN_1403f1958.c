// FUN_1403f1958 @ 1403f1958 size=83

void FUN_1403f1958(ulonglong *param_1,char param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  
  if (param_2 == '\0') {
    (**(code **)param_1[2])(param_1);
    FUN_1403f32ca(param_1);
    return;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 < 0x40) {
    FUN_14046c120("assertion failed: prev.ref_count() >= 1",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569998);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
                    /* WARNING: Could not recover jumptable at 0x0001403f1977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[2] + 0x30))(param_1);
  return;
}


