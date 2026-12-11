// FUN_1400109b5 @ 1400109b5 size=85

void FUN_1400109b5(LPVOID param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  HANDLE hHeap;
  undefined1 local_9;
  
  if ((param_2 - (longlong)param_1) + param_3 < 0) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_9,&DAT_1404b2900,
                  &PTR_s____cargo_registry_src_index_crat_1404b2a38);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400109d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


