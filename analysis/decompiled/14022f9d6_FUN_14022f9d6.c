// FUN_14022f9d6 @ 14022f9d6 size=188

void FUN_14022f9d6(longlong param_1,undefined4 param_2)

{
  code *pcVar1;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  int local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  int *local_50;
  code *local_48;
  char *local_40;
  undefined8 local_38;
  char *local_30;
  undefined8 local_28;
  undefined **local_20;
  
  FUN_14017d28b(&local_68,param_1,param_2);
  if (local_68 == -1) {
    return;
  }
  local_78 = local_58;
  local_88 = local_68;
  uStack_84 = uStack_64;
  uStack_80 = uStack_60;
  uStack_7c = uStack_5c;
  if (DAT_1405cbcb8 != 0) {
    local_50 = &local_88;
    local_48 = FUN_1403de4ce;
    local_40 = "tauri::app";
    local_38 = 10;
    local_30 = "tauri::app";
    local_28 = 10;
    local_20 = &PTR_s____cargo_registry_src_index_crat_14053ff90;
    FUN_1402ad541(&DAT_14053ff78,&local_50,1);
  }
  FUN_140083c79(*(undefined8 *)(param_1 + 0x88));
  FUN_14036ac40(param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


