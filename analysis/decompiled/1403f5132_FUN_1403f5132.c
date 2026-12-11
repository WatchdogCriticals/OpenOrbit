// FUN_1403f5132 @ 1403f5132 size=151

void FUN_1403f5132(ulonglong *param_1)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  bool bVar6;
  ulonglong local_10;
  ulonglong local_8;
  
  uVar3 = *param_1;
  do {
    if ((uVar3 & 2) == 0) {
      if ((uVar3 & 4) == 0) {
        if ((uVar3 & 1) == 0) {
          if ((longlong)uVar3 < 0) {
            FUN_14046c120("assertion failed: self.0 <= isize::MAX as usize",0x2f,
                          &PTR_s____cargo_registry_src_index_crat_14056a668);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          bVar2 = true;
          uVar4 = uVar3 + 0x44;
        }
        else {
          bVar2 = false;
          uVar4 = uVar3 + 4;
        }
      }
      else {
        bVar2 = false;
        uVar4 = uVar3;
      }
      local_10 = 1;
      puVar5 = &local_8;
    }
    else {
      bVar2 = false;
      uVar4 = 0;
      puVar5 = &local_10;
    }
    *puVar5 = uVar4;
    if ((int)local_10 != 1) break;
    LOCK();
    uVar4 = *param_1;
    bVar6 = uVar3 == uVar4;
    if (bVar6) {
      *param_1 = local_8;
    }
    else {
      uVar3 = uVar4;
    }
    UNLOCK();
  } while (!bVar6);
  if (bVar2) {
                    /* WARNING: Could not recover jumptable at 0x0001403f51a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[2] + 8))();
    return;
  }
  return;
}


