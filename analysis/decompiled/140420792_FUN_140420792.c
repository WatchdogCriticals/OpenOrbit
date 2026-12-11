// FUN_140420792 @ 140420792 size=228

BSTR FUN_140420792(longlong param_1,longlong param_2)

{
  code *pcVar1;
  UINT UVar2;
  BSTR pOVar3;
  undefined8 local_40;
  OLECHAR *local_38;
  ulonglong local_30;
  longlong local_28;
  longlong local_20;
  undefined2 local_18;
  
  local_20 = param_2 + param_1;
  local_18 = 0;
  local_28 = param_1;
  FUN_1404204a3(&local_40,&local_28);
  if (local_30 == 0) {
    pOVar3 = (BSTR)0x0;
  }
  else {
    if (local_30 >> 0x20 != 0) {
      local_28 = CONCAT71(local_28._1_7_,2);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&DAT_140574b70,
                    &PTR_s____cargo_registry_src_index_crat_140574c80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pOVar3 = SysAllocStringLen(local_38,(UINT)local_30);
    if ((pOVar3 == (BSTR)0x0) || (UVar2 = SysStringLen(pOVar3), UVar2 == 0)) {
      FUN_14046bfb0("allocation failed",0x23,&PTR_s____cargo_registry_src_index_crat_140574c98);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  FUN_1400011d8(local_40,local_38,2,2);
  return pOVar3;
}


