// FUN_140250cb7 @ 140250cb7 size=444

void FUN_140250cb7(undefined8 *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  longlong *local_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  longlong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_50 = param_1[2];
  local_48 = param_1[3];
  plVar1 = (longlong *)param_1[4];
  puVar5 = &DAT_14057a7a4;
  local_78 = plVar1;
  uVar4 = (**(code **)((longlong)&DAT_14057a7bc + (longlong)*(int *)(&DAT_14057a7a4 + local_50 * 4))
          )();
  FUN_140061873(&local_70,plVar1[0x16],plVar1[0x17],uVar4,*(undefined8 *)(puVar5 + 0x18),1,0);
  local_40 = CONCAT44(uStack_6c,local_70);
  if (local_40 == -1) {
    FUN_140193de0(&local_70,plVar1 + 0x18);
    if (local_70 == 1) {
      local_38 = CONCAT31(local_38._1_3_,(undefined1)uStack_60);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,&PTR_LAB_14053e888,
                    &PTR_s____cargo_registry_src_index_crat_1404f6ff8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar3 = CONCAT44(uStack_64,local_68);
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)uStack_60);
    FUN_14024ecf4(lVar3 + 8,0,local_50,local_48,&PTR_s____cargo_registry_src_index_crat_1404f7010);
    FUN_1400246e3(lVar3,uVar6 & 0xffffffff);
    local_40 = -1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_78);
    }
  }
  else {
    local_28 = local_58;
    local_38 = local_68;
    uStack_34 = uStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_78);
    }
    FUN_14022101e(&local_50);
  }
  FUN_1402178e6(&local_70,*param_1,param_1[1],&local_40);
  if ((CONCAT44(uStack_6c,local_70) < 0xfffffffffffffffe) && (local_70 < 3)) {
    FUN_1400011d8(CONCAT44(uStack_64,local_68),CONCAT44(uStack_5c,uStack_60),1,1);
  }
  FUN_140218280(*param_1,param_1[1]);
  return;
}


