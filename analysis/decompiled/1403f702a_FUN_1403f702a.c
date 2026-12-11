// FUN_1403f702a @ 1403f702a size=232

void FUN_1403f702a(longlong param_1,undefined8 param_2,longlong *param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined **ppuVar3;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      FUN_1403f31f5();
      lVar2 = *(longlong *)(param_1 + 8) + 1;
    }
    *(undefined8 *)(param_1 + 0x10) = param_2;
    *(longlong *)(param_1 + 8) = lVar2;
    if (*(int *)((undefined8 *)*param_3 + 1) == -1) {
      FUN_1403f40c8(param_3[1],param_3[2] + 0x1a0);
    }
    else {
      FUN_1403f40b0(param_3[1],param_3[2] + 0x1a0,*(undefined8 *)*param_3);
    }
    FUN_1403f3b93(param_3[3] + 0x18);
    if (*(longlong *)(param_1 + 8) == 0) {
      *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
      lVar2 = *(longlong *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar2 == 0) {
        FUN_14046c280("core missing",0xc,&PTR_s____cargo_registry_src_index_crat_140568460);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *(undefined8 *)(param_1 + 8) = 0;
      return;
    }
    ppuVar3 = &PTR_s____cargo_registry_src_index_crat_140568438;
  }
  else {
    ppuVar3 = &PTR_s____cargo_registry_src_index_crat_140568420;
  }
  FUN_14046c200(ppuVar3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


