// FUN_1403753b0 @ 1403753b0 size=87

void FUN_1403753b0(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = *(char **)(param_1 + 8);
  if ((*(char *)(param_1 + 0x10) == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) {
    cVar2 = FUN_14047e470();
    if (cVar2 == '\0') {
      pcVar1[1] = '\x01';
    }
  }
  LOCK();
  cVar2 = *pcVar1;
  *pcVar1 = '\0';
  UNLOCK();
  if (cVar2 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001403753f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    WakeByAddressSingle(pcVar1);
    return;
  }
  return;
}


