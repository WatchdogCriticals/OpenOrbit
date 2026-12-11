// FUN_1402ba611 @ 1402ba611 size=333

void FUN_1402ba611(undefined8 param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined1 local_a9;
  ulonglong local_a8;
  ulonglong local_a0 [6];
  char local_6e;
  
  uVar1 = *param_2;
  lVar6 = 2;
  if (2 < uVar1) {
    lVar6 = uVar1 - 3;
  }
  if (lVar6 == 0) {
    if ((int)uVar1 != 4) {
      FUN_1402ba24f(param_2);
    }
  }
  else {
    if (lVar6 != 1) {
      FUN_1402bc960(param_2,param_3);
      goto LAB_1402ba701;
    }
    local_a8 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    FUN_140031c84(local_a0,param_3,&DAT_14054a310);
    if (local_6e == '\x02') {
      if (*(ulonglong *)(local_a0[0] + 0x28) <= local_a0[2]) {
        FUN_14046c139(local_a0[2],*(ulonglong *)(local_a0[0] + 0x28),
                      &PTR_s____cargo_registry_src_index_crat_14054aa98);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      (**(code **)(local_a8 + 0x20))(uVar4,uVar2,uVar3);
    }
    else {
      lVar6 = FUN_140033c40(local_a0,param_2 + 1);
      if (lVar6 == 0) {
        FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_a9,&DAT_140549408,
                      &PTR_s____cargo_registry_src_index_crat_14054b218);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    puVar7 = local_a0;
    for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = *param_3;
      param_3 = param_3 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((int)uVar1 != 4) {
      FUN_1402ba24f(param_2);
    }
    param_3 = local_a0;
  }
  puVar7 = param_2;
  for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar7 = *param_3;
    param_3 = param_3 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_1402ba701:
  FUN_140469a10(param_1,param_2,0xf0);
  return;
}


