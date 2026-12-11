// FUN_1402f2815 @ 1402f2815 size=305

undefined8
FUN_1402f2815(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
             undefined8 *param_5,ulonglong param_6)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong local_448;
  ulonglong local_440 [128];
  
  local_440[0] = param_5[4];
  if (param_6 != local_440[0]) {
    FUN_14047c9dd(&param_6,local_440,&PTR_s____cargo_registry_src_index_crat_14054d420);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar1 = *param_5;
  lVar2 = param_5[1];
  local_440[0] = lVar2 * 2;
  local_448 = param_4;
  if (param_4 != local_440[0]) {
    FUN_14046bfdf(0,&local_448,local_440,0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_14046a0b0(local_440,0,0x400);
  if (0x80 < param_4) {
    FUN_14046c060(0,param_4,0x80,&PTR_s____cargo_registry_src_index_crat_14054d450);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_440,param_3,param_4 * 8);
  FUN_1402f2e9e(param_1,param_2,local_440,param_4,uVar1,lVar2,param_5 + 2);
  return param_1;
}


