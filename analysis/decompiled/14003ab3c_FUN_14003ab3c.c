// FUN_14003ab3c @ 14003ab3c size=155

void FUN_14003ab3c(undefined8 *param_1)

{
  ulonglong *puVar1;
  code *pcVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  bool bVar7;
  ulonglong local_10;
  ulonglong local_8;
  
  puVar1 = (ulonglong *)*param_1;
  uVar4 = *puVar1;
  do {
    if ((uVar4 & 0x22) == 0) {
      if ((uVar4 & 1) == 0) {
        if ((uVar4 & 4) != 0) {
          uVar5 = uVar4 + 0x20;
          goto LAB_14003ab82;
        }
        if ((longlong)uVar4 < 0) {
          FUN_14046c120("assertion failed: self.0 <= isize::MAX as usize",0x2f,
                        &PTR_s____cargo_registry_src_index_crat_14056a668);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar5 = uVar4 + 100;
        bVar3 = true;
      }
      else {
        uVar5 = uVar4 | 0x24;
LAB_14003ab82:
        bVar3 = false;
      }
      local_10 = 1;
      puVar6 = &local_8;
    }
    else {
      bVar3 = false;
      uVar5 = 0;
      puVar6 = &local_10;
    }
    *puVar6 = uVar5;
    if ((int)local_10 != 1) break;
    LOCK();
    uVar5 = *puVar1;
    bVar7 = uVar4 == uVar5;
    if (bVar7) {
      *puVar1 = local_8;
    }
    else {
      uVar4 = uVar5;
    }
    UNLOCK();
  } while (!bVar7);
  if (bVar3) {
                    /* WARNING: Could not recover jumptable at 0x00014003abb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(puVar1[2] + 8))();
    return;
  }
  return;
}


