// FUN_14013410d @ 14013410d size=135

void FUN_14013410d(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = *param_1;
  do {
    uVar3 = uVar4;
    LOCK();
    uVar1 = *param_1;
    if (uVar3 == uVar1) {
      *param_1 = (uVar3 & 3) == 0 | uVar3 | 0x20;
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar1;
    }
    UNLOCK();
  } while (uVar3 != uVar1);
  if ((uVar3 & 3) == 0) {
    FUN_140132af3(param_1 + 4);
    FUN_1401341e7(param_1);
    return;
  }
  LOCK();
  uVar4 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar4 >> 6 == 1) {
    FUN_140134194(param_1);
    return;
  }
  if (uVar4 >> 6 == 0) {
    FUN_14046c120("assertion failed: prev.ref_count() >= 1",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569998);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return;
}


