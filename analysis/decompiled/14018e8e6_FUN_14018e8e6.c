// FUN_14018e8e6 @ 14018e8e6 size=135

void FUN_14018e8e6(ulonglong *param_1)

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
    FUN_14017ec0c(param_1 + 4);
    FUN_14018e9c0(param_1);
    return;
  }
  LOCK();
  uVar4 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar4 >> 6 == 1) {
    FUN_14018e96d(param_1);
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


