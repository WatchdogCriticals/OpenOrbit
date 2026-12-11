// FUN_1402f396c @ 1402f396c size=172

void FUN_1402f396c(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 local_71;
  longlong local_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  FUN_1402f3c03(&local_70,param_2,param_3,param_4);
  if (local_70 == 0) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_71,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054e240);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[7] = local_38;
  param_1[8] = lStack_30;
  param_1[5] = local_48;
  param_1[6] = lStack_40;
  param_1[3] = local_58;
  param_1[4] = lStack_50;
  param_1[1] = local_68;
  param_1[2] = lStack_60;
  *param_1 = local_70;
  return;
}


