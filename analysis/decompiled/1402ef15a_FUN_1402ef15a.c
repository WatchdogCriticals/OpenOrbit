// FUN_1402ef15a @ 1402ef15a size=376

void FUN_1402ef15a(longlong *param_1,undefined1 *param_2,longlong param_3,longlong *param_4)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined1 local_111;
  longlong local_110;
  longlong local_108;
  byte local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int local_c0 [2];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  lVar2 = *param_1;
  local_110 = lVar2 + 0x10;
  bVar1 = *(byte *)(lVar2 + 0x100);
  uVar4 = *(ulonglong *)(*param_4 + 0x20);
  local_108 = lVar2;
  local_100 = bVar1;
  if (0x30 < uVar4) {
    FUN_14046c060(0,uVar4,0x30,&PTR_s____cargo_registry_src_index_crat_14054deb8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_1402edff0(local_c0,lVar2 + 0x70,bVar1,param_4 + 1,uVar4);
  if (local_c0[0] == 1) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_111,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054e6a8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_d8 = local_98;
  uStack_d4 = uStack_94;
  uStack_d0 = uStack_90;
  uStack_cc = uStack_8c;
  local_e8 = local_a8;
  uStack_e4 = uStack_a4;
  uStack_e0 = uStack_a0;
  uStack_dc = uStack_9c;
  local_f8 = local_b8;
  uStack_f4 = uStack_b4;
  uStack_f0 = uStack_b0;
  uStack_ec = uStack_ac;
  (*(code *)param_1[2])(local_c0);
  if (param_3 == 0) {
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14054e628);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar4 = (ulonglong)bVar1 << 4 | 0x20;
  *param_2 = 4;
  if (param_3 - 1U < uVar4) {
    FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_14054e640);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_1402ee087(lVar2,param_1[1],&local_110,param_2 + 1,uVar4,param_2 + uVar4 + 1,
                (param_3 - 1U) - uVar4,local_c0);
  return;
}


