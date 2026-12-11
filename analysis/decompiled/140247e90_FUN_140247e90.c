// FUN_140247e90 @ 140247e90 size=332

void FUN_140247e90(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  undefined8 unaff_RBP;
  ulonglong local_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  longlong *local_58;
  ulonglong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  plVar2 = (longlong *)param_1[2];
  puVar5 = (ulonglong *)param_1[3];
  local_58 = plVar2;
  FUN_1400628a3(&local_78,plVar2[0x16],plVar2[0x17],puVar5);
  if (local_78 == 0xffffffffffffffff) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
    uVar4 = 0xffffffffffffffff;
    puVar5 = &local_78;
  }
  else {
    local_38 = local_60;
    local_48 = (undefined4)local_70;
    uStack_44 = local_70._4_4_;
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    local_50 = local_78;
    FUN_140247fdc();
    FUN_140193de0(&local_78,plVar2 + 0x18);
    if ((int)local_78 == 1) {
      local_50 = local_70;
      local_48 = CONCAT31(local_48._1_3_,(undefined1)uStack_68);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053e888,
                    &PTR_s____cargo_registry_src_index_crat_1404f70e8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar4 = FUN_140248011(local_70 + 8,puVar5,&PTR_s____cargo_registry_src_index_crat_1404f7100);
    FUN_1400246e3(local_70,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)uStack_68) &
                           0xffffffff);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_1403b7d8b(&local_58);
  }
  uVar6 = param_1[1];
  local_78 = FUN_14024807d(*param_1,uVar6,uVar4,puVar5);
  local_70 = uVar6;
  if (local_78 < 0xfffffffffffffffe) {
    FUN_14022101e(&local_78);
  }
  FUN_1402488ef(*param_1,param_1[1]);
  return;
}


