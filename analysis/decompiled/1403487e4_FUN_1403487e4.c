// FUN_1403487e4 @ 1403487e4 size=72

void FUN_1403487e4(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = param_2;
  lVar2 = FUN_14032f4aa();
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  if (uVar3 < param_2) {
    FUN_14046bfb0(&DAT_140552270,0x41,&PTR_s____cargo_registry_src_index_crat_140552290);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14031f1a7(param_1,param_2);
  return;
}


