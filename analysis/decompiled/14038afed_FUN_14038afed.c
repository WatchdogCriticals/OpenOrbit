// FUN_14038afed @ 14038afed size=81

void FUN_14038afed(undefined8 *param_1,HWND param_2)

{
  code *pcVar1;
  BOOL BVar2;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  BVar2 = GetClientRect(param_2,&local_18);
  if (BVar2 == 0) {
    GetLastError();
    FUN_14046bfb0(&DAT_14055e55c,0x99,&PTR_s____cargo_registry_src_index_crat_14055e5a8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = local_18._0_8_;
  param_1[1] = local_18._8_8_;
  return;
}


