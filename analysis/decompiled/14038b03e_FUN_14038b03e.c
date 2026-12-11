// FUN_14038b03e @ 14038b03e size=81

void FUN_14038b03e(undefined8 *param_1,HWND param_2)

{
  code *pcVar1;
  BOOL BVar2;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  BVar2 = GetWindowRect(param_2,&local_18);
  if (BVar2 == 0) {
    GetLastError();
    FUN_14046bfb0("Unexpected GetWindowRect failure: please report this error to tau",0x99,
                  &PTR_s____cargo_registry_src_index_crat_14055e610);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = local_18._0_8_;
  param_1[1] = local_18._8_8_;
  return;
}


