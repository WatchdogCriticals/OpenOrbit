// FUN_1403df257 @ 1403df257 size=172

undefined8 FUN_1403df257(char *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  char cVar2;
  undefined8 uVar3;
  
  if (*param_1 == '\0') {
    uVar3 = FUN_140013360(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return uVar3;
  }
  if (*param_1 == '\x01') {
    uVar3 = FUN_14001eee0(param_1 + 1);
    return uVar3;
  }
  uVar3 = *param_2;
  lVar1 = param_2[1];
  UNRECOVERED_JUMPTABLE = *(code **)(lVar1 + 0x18);
  cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar3,"[",1);
  if (cVar2 == '\0') {
    cVar2 = FUN_1404028b9(param_1 + 1,uVar3,lVar1);
    if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403df300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar3,"]",1);
      return uVar3;
    }
  }
  return 1;
}


