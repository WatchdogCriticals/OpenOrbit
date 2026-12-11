// FUN_1402b4162 @ 1402b4162 size=238

longlong FUN_1402b4162(int *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int *piVar2;
  undefined8 local_88;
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
    piVar2 = (int *)*param_2;
    lVar1 = FUN_1403f9a3c(param_1 + 2,piVar2,param_3,param_4);
  }
  else {
    piVar2 = param_1 + 10;
    lVar1 = FUN_1402b2594(param_1,piVar2,param_2,param_3,param_4);
  }
  if ((lVar1 == 0) && (4 < DAT_1405cbcb8)) {
    local_70 = param_1 + 0x116;
    local_60 = &local_88;
    local_68 = FUN_140021be0;
    local_58 = FUN_1402b3a06;
    local_50 = "reqwest::connect::verbose";
    local_48 = 0x19;
    local_40 = "reqwest::connect::verbose";
    local_38 = 0x19;
    local_30 = &PTR_s____cargo_registry_src_index_crat_14054bbd0;
    local_88 = param_3;
    local_80 = param_4;
    local_78 = piVar2;
    FUN_1402ad541(&DAT_14054bbb0,&local_70,5);
  }
  return lVar1;
}


