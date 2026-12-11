// FUN_14018e3fa @ 14018e3fa size=155

void FUN_14018e3fa(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_1404f0608);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = FUN_140361f10(0,param_3);
  if (lVar3 == 0) {
    FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lVar3,param_2,param_3);
  if (lVar1 != -1) {
    FUN_1400011d8(lVar1,param_1[1],1,1);
  }
  *param_1 = param_3;
  param_1[1] = lVar3;
  param_1[2] = param_3;
  return;
}


