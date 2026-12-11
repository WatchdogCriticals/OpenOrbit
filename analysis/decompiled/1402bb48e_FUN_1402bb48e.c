// FUN_1402bb48e @ 1402bb48e size=243

longlong FUN_1402bb48e(ulonglong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_80;
  ulonglong local_78;
  longlong local_70;
  code *local_68;
  undefined8 *local_60;
  code *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined **local_30;
  
  uVar3 = param_1;
  lVar2 = FUN_1402bac8e(param_1 + 0x420,param_1,param_2,param_3,param_4);
  if ((lVar2 == 0) && (4 < DAT_1405cbcb8)) {
    if (param_4 < uVar3) {
      FUN_14046c060(0,uVar3,param_4,&PTR_s____cargo_registry_src_index_crat_14054bb68);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_70 = param_1 + 0x888;
    local_60 = &local_80;
    local_68 = FUN_140021be0;
    local_58 = FUN_1402b3ac3;
    local_50 = "reqwest::connect::verbose";
    local_48 = 0x19;
    local_40 = "reqwest::connect::verbose";
    local_38 = 0x19;
    local_30 = &PTR_s____cargo_registry_src_index_crat_14054bb98;
    local_80 = param_3;
    local_78 = uVar3;
    FUN_1402ad541(&DAT_14054bb80,&local_70,5);
  }
  return lVar2;
}


