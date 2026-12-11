// FUN_1402ea165 @ 1402ea165 size=143

void FUN_1402ea165(longlong *param_1,undefined8 *param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong local_b8;
  int local_b0;
  longlong local_a8;
  undefined8 local_70 [11];
  
  puVar3 = param_2;
  puVar5 = local_70;
  for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_1402ea20c(&local_b8,local_70,param_2 + 0xb,param_2[0x1b]);
  if (local_b8 == 0) {
    if (local_b0 == 1) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_14054d820);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[1] = local_a8;
    *param_1 = 0;
  }
  else {
    plVar4 = &local_b8;
    for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
      *param_1 = *plVar4;
      plVar4 = plVar4 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


