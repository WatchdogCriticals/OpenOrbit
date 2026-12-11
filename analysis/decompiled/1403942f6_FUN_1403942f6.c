// FUN_1403942f6 @ 1403942f6 size=83

void FUN_1403942f6(undefined4 *param_1,HWND param_2)

{
  code *pcVar1;
  BOOL BVar2;
  tagPOINT local_10;
  
  local_10.x = 0;
  local_10.y = 0;
  BVar2 = ClientToScreen(param_2,&local_10);
  if (BVar2 == 0) {
    FUN_14046bfb0("Unexpected ClientToScreen failure",0x43,
                  &PTR_s____cargo_registry_src_index_crat_140560818);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(tagPOINT *)(param_1 + 1) = local_10;
  *param_1 = 0;
  return;
}


