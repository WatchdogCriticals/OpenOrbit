// FUN_1402be91e @ 1402be91e size=583

undefined8 FUN_1402be91e(longlong param_1,undefined8 param_2,longlong *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_c0;
  undefined2 local_b8;
  char local_b6;
  undefined4 local_b5;
  undefined1 local_b1;
  undefined8 local_b0;
  undefined2 local_a8;
  char local_a6;
  undefined4 local_a5;
  undefined1 local_a1;
  longlong *local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined1 *local_70;
  ulonglong *local_68;
  undefined1 *local_60;
  ulonglong local_58;
  undefined1 local_50;
  undefined8 local_48;
  
  uVar1 = param_3[1];
  local_98 = param_3[2];
  uVar3 = uVar1 - local_98;
  local_80 = param_2;
  if (uVar1 < local_98) {
    FUN_14046c060(local_98,uVar1,uVar1,&PTR_s____cargo_registry_src_index_crat_14054a518);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar4 = *param_3 + local_98;
  local_88 = *(undefined8 *)(param_1 + 0x10);
  lVar6 = *(longlong *)(param_1 + 0x18);
  local_90 = lVar6 + 0x40;
  uVar5 = 0;
  local_a0 = param_3;
  FUN_1403f7506(&local_c0,local_88,param_2,0);
  if (local_b6 == -1) {
    uVar5 = 1;
  }
  else {
    if (local_b6 != '\x02') {
      local_a1 = local_b1;
      local_a5 = local_b5;
      local_b0 = local_c0;
      local_a8 = local_b8;
      local_a6 = local_b6;
      if (lVar6 == 0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056a310);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140193de0(&local_78,local_90);
      if ((int)local_78 == 1) {
        local_58 = (ulonglong)local_70;
        local_50 = local_68._0_1_;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,
                      &PTR_LAB_1404e0d60,&PTR_s____cargo_registry_src_index_crat_1404e0c08,uVar5,
                      lVar6,lVar4);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_58 = *(ulonglong *)(lVar6 + 0xb8);
      if (local_58 < 0x1000) {
        local_78 = &local_48;
        local_48 = 0x1000;
        local_68 = &local_58;
        local_70 = &LAB_1402c8dda;
        local_60 = &LAB_1402c8dda;
        FUN_14046bfb0(&DAT_140577dd0,&local_78,&PTR_s____cargo_registry_src_index_crat_1404e0c20);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (uVar3 < local_58) {
        local_58 = uVar3;
      }
      if (uVar3 < 0x1000) {
        local_58 = 0x1000;
      }
      *(ulonglong *)((longlong)local_70 + 0x60) = local_58;
      lVar6 = *(longlong *)((longlong)local_70 + 0x30);
      *(undefined8 *)((longlong)local_70 + 0x30) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001402bea8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(&DAT_1405826fc + *(int *)(&DAT_1405826fc + lVar6 * 4)))();
      return uVar5;
    }
    uVar5 = 0;
  }
  return uVar5;
}


