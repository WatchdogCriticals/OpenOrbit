// FUN_1402f5733 @ 1402f5733 size=152

void FUN_1402f5733(longlong *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined1 local_61;
  longlong local_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  longlong lStack_20;
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  FUN_1402f43da(&local_60,param_2);
  if (local_60 == 0) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_61,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054de58);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[7] = local_28;
  param_1[8] = lStack_20;
  param_1[5] = local_38;
  param_1[6] = lStack_30;
  param_1[3] = local_48;
  param_1[4] = lStack_40;
  param_1[1] = local_58;
  param_1[2] = lStack_50;
  *param_1 = local_60;
  return;
}


