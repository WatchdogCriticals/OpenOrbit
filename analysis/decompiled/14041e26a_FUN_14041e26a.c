// FUN_14041e26a @ 14041e26a size=143

IErrorInfo * FUN_14041e26a(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  undefined1 local_19;
  IErrorInfo *local_18;
  
  if (param_3 >> 0x20 != 0) {
    local_19 = 2;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_19,&DAT_140574720,
                  &PTR_s____cargo_registry_src_index_crat_1405747b8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x70))(param_1,param_3 & 0xffffffff,param_2);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


