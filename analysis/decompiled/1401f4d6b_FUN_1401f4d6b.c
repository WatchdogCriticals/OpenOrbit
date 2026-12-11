// FUN_1401f4d6b @ 1401f4d6b size=253

/* WARNING: Removing unreachable block (ram,0x0001401f4d98) */
/* WARNING: Removing unreachable block (ram,0x0001401f4dc5) */
/* WARNING: Removing unreachable block (ram,0x0001401f4db1) */
/* WARNING: Removing unreachable block (ram,0x0001401f4dc0) */
/* WARNING: Removing unreachable block (ram,0x0001401f4dc3) */
/* WARNING: Removing unreachable block (ram,0x0001401f4de1) */
/* WARNING: Removing unreachable block (ram,0x0001401f4dee) */

void FUN_1401f4d6b(undefined8 *param_1)

{
  code *pcVar1;
  IErrorInfo *local_28;
  int local_20;
  
  local_20 = (**(code **)*param_1)(param_1,&DAT_1404f1fa8);
  if (local_20 < 0) {
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
  }
  else {
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
    local_20 = -0x7fffbffd;
  }
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_LAB_14053e748,
                &PTR_s____cargo_registry_src_index_crat_140542118);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


