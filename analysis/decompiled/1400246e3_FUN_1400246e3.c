// FUN_1400246e3 @ 1400246e3 size=72

void FUN_1400246e3(char *param_1,byte param_2)

{
  char cVar1;
  
  if (((param_2 & 1) == 0) && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) {
    cVar1 = FUN_14047e470();
    if (cVar1 == '\0') {
      param_1[1] = '\x01';
    }
  }
  LOCK();
  cVar1 = *param_1;
  *param_1 = '\0';
  UNLOCK();
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x000140024715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    WakeByAddressSingle(param_1);
    return;
  }
  return;
}


