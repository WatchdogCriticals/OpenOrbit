// FUN_1402e1649 @ 1402e1649 size=49

void FUN_1402e1649(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140324daf();
  }
  if (param_1[1] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402e166d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CertFreeCertificateChainEngine();
  return;
}


