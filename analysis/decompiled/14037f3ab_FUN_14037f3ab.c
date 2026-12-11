// FUN_14037f3ab @ 14037f3ab size=134

void FUN_14037f3ab(longlong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = param_3 * 2;
  lVar4 = 0;
  do {
    if (*(short *)(param_2 + lVar4 * 2) == 0) {
      lVar2 = lVar4 * 2 + 2;
      lVar3 = FUN_140361f10(0,lVar2);
      if (lVar3 == 0) {
        FUN_14046a627(2,lVar2);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *param_1 = lVar4 + 1;
      param_1[1] = lVar3;
      FUN_140469a10(lVar3,param_2,lVar2);
      param_1[2] = lVar4 + 1;
      return;
    }
    lVar4 = lVar4 + 1;
    lVar2 = lVar2 + -2;
  } while (lVar2 != 0);
  FUN_14046c060(0,param_3,param_3,&PTR_s____cargo_registry_src_index_crat_14055c8e8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


