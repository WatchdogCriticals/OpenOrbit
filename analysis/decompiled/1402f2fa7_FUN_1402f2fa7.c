// FUN_1402f2fa7 @ 1402f2fa7 size=250

undefined8
FUN_1402f2fa7(undefined8 param_1,code *param_2,code *UNRECOVERED_JUMPTABLE,char *param_4,
             ulonglong param_5)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_5 == 0) {
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14054df00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  cVar3 = *param_4;
  uVar4 = param_5;
  if ((cVar3 < '\0') && (uVar4 = param_5 + 1, uVar4 == 0)) {
    return 1;
  }
  uVar7 = 0x201;
  if (uVar4 < 0x10000) {
    uVar7 = (int)uVar4 << 0x10 | 0x200;
  }
  if ((char)uVar7 != '\0') {
    return 1;
  }
  cVar2 = (*param_2)(param_1,2);
  if (cVar2 != '\0') {
    return 1;
  }
  if (uVar7 < 0x1000000) {
    if (uVar7 < 0x800000) goto LAB_1402f3052;
    uVar6 = 0x81;
  }
  else {
    cVar2 = (*param_2)(param_1,0x82);
    if (cVar2 != '\0') {
      return 1;
    }
    uVar6 = uVar7 >> 0x18;
  }
  cVar2 = (*param_2)(param_1,uVar6);
  if (cVar2 != '\0') {
    return 1;
  }
LAB_1402f3052:
  cVar2 = (*param_2)(param_1,uVar7 >> 0x10);
  if (cVar2 != '\0') {
    return 1;
  }
  if ((cVar3 < '\0') && (cVar3 = (*param_2)(param_1,0), cVar3 != '\0')) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402f308c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(param_1,param_4,param_5);
  return uVar5;
}


