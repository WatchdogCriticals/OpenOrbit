// FUN_14003cc97 @ 14003cc97 size=119

void FUN_14003cc97(LPVOID param_1,ulonglong param_2)

{
  code *pcVar1;
  HANDLE hHeap;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = param_2 << 2;
  if ((param_2 >> 0x3e != 0) || (0x7ffffffffffffffc < local_10)) {
    local_18 = 0;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_18,&DAT_1404d41e0,
                  &PTR_s____cargo_registry_src_index_crat_1404d4030);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014003ccd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


