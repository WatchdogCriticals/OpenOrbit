// FUN_14034cc75 @ 14034cc75 size=109

undefined8 FUN_14034cc75(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  lVar1 = param_2[1];
  UNRECOVERED_JUMPTABLE = *(code **)(lVar1 + 0x18);
  cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar3,&DAT_140557918,7);
  if (cVar2 == '\0') {
    cVar2 = FUN_14034cce2(param_1,uVar3,lVar1);
    if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014034ccdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar3,&DAT_14055791f,2);
      return uVar3;
    }
  }
  return 1;
}


