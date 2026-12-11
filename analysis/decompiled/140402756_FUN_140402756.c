// FUN_140402756 @ 140402756 size=202

undefined8 FUN_140402756(longlong *param_1,undefined8 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = 0;
  if (*param_1 < -0x7ffffffffffffffe) {
    lVar2 = *param_1 + -0x7fffffffffffffff;
  }
  if (lVar2 == 0) {
    uVar3 = FUN_140013360(param_2,param_1[1],param_1[2]);
    return uVar3;
  }
  if (lVar2 == 1) {
    uVar3 = FUN_14001eee0(param_1 + 1);
    return uVar3;
  }
  uVar3 = *param_2;
  lVar2 = param_2[1];
  UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 0x18);
  cVar1 = (*UNRECOVERED_JUMPTABLE)(uVar3,"[",1);
  if (cVar1 == '\0') {
    cVar1 = FUN_1404028b9(param_1 + 1,uVar3,lVar2);
    if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014040281d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar3,"]",1);
      return uVar3;
    }
  }
  return 1;
}


