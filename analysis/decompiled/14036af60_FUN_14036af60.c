// FUN_14036af60 @ 14036af60 size=46

void FUN_14036af60(void)

{
  char cVar1;
  
  cVar1 = DAT_1405c9224;
  DAT_1405c9220 = DAT_1405c9220 + -1;
  if (DAT_1405c9220 == 0) {
    DAT_1405c9218 = 0;
    LOCK();
    DAT_1405c9224 = '\0';
    UNLOCK();
    if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00014036af87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      WakeByAddressSingle(&DAT_1405c9224);
      return;
    }
  }
  return;
}


