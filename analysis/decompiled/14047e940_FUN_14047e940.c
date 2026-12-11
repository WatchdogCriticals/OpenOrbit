// FUN_14047e940 @ 14047e940 size=179

ulonglong FUN_14047e940(uint *param_1,ulonglong param_2)

{
  uint uVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  if ((param_2 & 0x3fffffff) != 0) {
    FUN_14046c120("assertion failed: is_unlocked(state)",0x24,&DAT_14055a518);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar3 = (ulonglong)(uint)-(int)param_2;
  if (SBORROW4(0,(int)param_2)) {
    uVar3 = 0x80000000;
    LOCK();
    uVar1 = *param_1;
    if (uVar1 == 0x80000000) {
      *param_1 = 0;
    }
    else {
      uVar3 = (ulonglong)uVar1;
    }
    UNLOCK();
    if (uVar1 == 0x80000000) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00014047e978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = WakeByAddressSingle(param_1 + 1);
      return uVar3;
    }
    param_2 = uVar3;
  }
  if ((int)param_2 != 0x40000000) {
    if ((int)param_2 != -0x40000000) {
      return uVar3;
    }
    uVar3 = 0xc0000000;
    LOCK();
    uVar1 = *param_1;
    if (uVar1 == 0xc0000000) {
      *param_1 = 0x40000000;
    }
    else {
      uVar3 = (ulonglong)uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xc0000000) {
      return uVar3;
    }
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
    WakeByAddressSingle(param_1 + 1);
  }
  uVar3 = 0x40000000;
  LOCK();
  uVar1 = *param_1;
  if (uVar1 == 0x40000000) {
    *param_1 = 0;
  }
  else {
    uVar3 = (ulonglong)uVar1;
  }
  UNLOCK();
  if (uVar1 == 0x40000000) {
                    /* WARNING: Could not recover jumptable at 0x00014047e9cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = WakeByAddressAll();
    return uVar3;
  }
  return uVar3;
}


