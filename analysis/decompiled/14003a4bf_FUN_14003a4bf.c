// FUN_14003a4bf @ 14003a4bf size=101

undefined8 FUN_14003a4bf(longlong *param_1,undefined8 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_2[1] + 0x18);
  cVar1 = (*UNRECOVERED_JUMPTABLE)
                    (uVar2,
                     "tunnel error: failed to create underlying connectionio error establishing tunnelmissing destination hostproxy authorization requiredproxy response headers too longunexpected end of fileunsuccessful"
                     ,0xe);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014003a521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)
                      (uVar2,&DAT_140579618 + *(int *)(&DAT_140579618 + *param_1 * 4),
                       (&DAT_140579610)[*param_1]);
    return uVar2;
  }
  return 1;
}


