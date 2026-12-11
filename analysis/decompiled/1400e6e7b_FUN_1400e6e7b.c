// FUN_1400e6e7b @ 1400e6e7b size=71

void FUN_1400e6e7b(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
    FUN_1400e6f49();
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


