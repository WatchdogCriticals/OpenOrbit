// FUN_1403f3b93 @ 1403f3b93 size=89

void FUN_1403f3b93(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  while( true ) {
    if (lVar2 != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_140569c08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = -1;
    if (param_1[3] == 0) break;
    lVar2 = param_1[3] + -1;
    param_1[3] = lVar2;
    lVar2 = lVar2 * 0x10;
    (**(code **)(*(longlong *)(param_1[2] + lVar2) + 8))(*(undefined8 *)(param_1[2] + 8 + lVar2));
    *param_1 = *param_1 + 1;
    lVar2 = *param_1;
  }
  *param_1 = 0;
  return;
}


