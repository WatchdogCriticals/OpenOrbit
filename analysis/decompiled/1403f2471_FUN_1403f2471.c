// FUN_1403f2471 @ 1403f2471 size=87

void FUN_1403f2471(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  
  if ((((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) || (cVar2 = FUN_14047e470(), cVar2 != '\0')) &&
     (lVar3 = FUN_1403f263a(param_1), lVar3 != 0)) {
    thunk_FUN_1403f32ca(lVar3);
    FUN_14046bfb0(&DAT_14056ad21,0x1f,&PTR_s____cargo_registry_src_index_crat_14056ad30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


