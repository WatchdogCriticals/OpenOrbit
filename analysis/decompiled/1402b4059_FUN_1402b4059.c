// FUN_1402b4059 @ 1402b4059 size=265

longlong FUN_1402b4059(int *param_1,undefined8 *param_2,undefined8 param_3,int *param_4)

{
  code *pcVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 local_80;
  int *local_78;
  int *local_70;
  code *local_68;
  undefined8 *local_60;
  code *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined **local_30;
  
  if (*param_1 == 2) {
    piVar3 = (int *)*param_2;
    lVar2 = FUN_1403f97d4(param_1 + 2,piVar3,param_3,param_4);
  }
  else {
    piVar3 = param_1 + 10;
    lVar2 = FUN_1402b2dec(param_1,piVar3,param_2,param_3,param_4);
  }
  if ((lVar2 == 0) && (4 < DAT_1405cbcb8)) {
    if (param_4 < piVar3) {
      FUN_14046c060(0,piVar3,param_4,&PTR_s____cargo_registry_src_index_crat_14054bb68);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_70 = param_1 + 0x116;
    local_60 = &local_80;
    local_68 = FUN_140021be0;
    local_58 = FUN_1402b3ac3;
    local_50 = "reqwest::connect::verbose";
    local_48 = 0x19;
    local_40 = "reqwest::connect::verbose";
    local_38 = 0x19;
    local_30 = &PTR_s____cargo_registry_src_index_crat_14054bb98;
    local_80 = param_3;
    local_78 = piVar3;
    FUN_1402ad541(&DAT_14054bb80,&local_70,5);
  }
  return lVar2;
}


