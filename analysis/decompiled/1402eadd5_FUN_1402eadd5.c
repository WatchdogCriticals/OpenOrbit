// FUN_1402eadd5 @ 1402eadd5 size=143

undefined8 FUN_1402eadd5(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (*param_1 != -1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e488);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  local_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  local_28 = &local_40;
  local_3c = local_3c & 0xffffff00;
  local_40 = 0;
  local_20 = 5;
  local_18 = 0;
  FUN_1402eae64(param_1 + 1);
  return CONCAT44(local_3c,local_40);
}


