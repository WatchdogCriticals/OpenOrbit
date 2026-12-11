// FUN_1402edc45 @ 1402edc45 size=432

undefined8
FUN_1402edc45(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             longlong *param_5,undefined8 param_6,undefined8 param_7)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_201;
  longlong local_200;
  longlong local_1f8;
  undefined1 local_1f0;
  undefined8 local_1e8 [6];
  undefined1 local_1b8 [48];
  int local_188 [2];
  undefined8 local_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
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
  undefined1 local_c0 [144];
  
  local_1f8 = *param_2;
  local_200 = local_1f8 + 0x10;
  local_1f0 = *(undefined1 *)(local_1f8 + 0x100);
  FUN_1402eddf5(local_188,param_2,&local_200,param_6,param_7);
  if (local_188[0] == 1) {
    uVar3 = 1;
  }
  else {
    puVar5 = &local_180;
    puVar6 = local_1e8;
    for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar1 = *(ulonglong *)(*param_5 + 0x20);
    if (0x30 < uVar1) {
      FUN_14046c060(0,uVar1,0x30,&PTR_s____cargo_registry_src_index_crat_14054deb8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar4 = *param_1;
    FUN_1402edff0(local_188,lVar4 + 0x70,*(undefined1 *)(lVar4 + 0x100),param_5 + 1,uVar1);
    if (local_188[0] == 1) {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_201,&DAT_14054da40,
                    &PTR_s____cargo_registry_src_index_crat_14054e6a8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_d8 = local_160;
    uStack_d4 = uStack_15c;
    uStack_d0 = uStack_158;
    uStack_cc = uStack_154;
    local_e8 = local_170;
    uStack_e4 = uStack_16c;
    uStack_e0 = uStack_168;
    uStack_dc = uStack_164;
    local_f8 = (undefined4)local_180;
    uStack_f4 = local_180._4_4_;
    uStack_f0 = uStack_178;
    uStack_ec = uStack_174;
    FUN_14046a0b0(local_188,0,0x90);
    (*(code *)param_1[3])(local_188,&local_f8,local_1e8,local_1b8);
    FUN_140469a10(local_c0,local_188,0x90);
    uVar3 = FUN_1402ee087(lVar4,param_1[1],&local_200,param_3,param_4,0);
  }
  return uVar3;
}


