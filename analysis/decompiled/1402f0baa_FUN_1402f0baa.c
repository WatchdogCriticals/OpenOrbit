// FUN_1402f0baa @ 1402f0baa size=203

longlong FUN_1402f0baa(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                      longlong param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  
  if (param_5 == 0) {
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14054ef18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_4 = 0x30;
  if (param_5 == 1) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054ef30;
    uVar2 = 2;
    uVar4 = 1;
  }
  else {
    uVar4 = param_5 - 2;
    lVar3 = *param_1;
    uVar2 = FUN_1402f0c75(*(undefined1 *)(lVar3 + 0x100),param_2,param_4 + 2,uVar4);
    if (uVar2 <= uVar4) {
      lVar3 = FUN_1402f0c75(*(undefined1 *)(lVar3 + 0x100),param_3,param_4 + 2 + uVar2,uVar4 - uVar2
                           );
      param_4[1] = (char)lVar3 + (char)uVar2;
      return lVar3 + uVar2 + 2;
    }
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054ef48;
  }
  FUN_14046c060(uVar2,uVar4,uVar4,ppuVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


