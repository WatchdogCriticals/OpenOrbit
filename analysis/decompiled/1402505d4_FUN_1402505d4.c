// FUN_1402505d4 @ 1402505d4 size=464

void FUN_1402505d4(undefined8 *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  longlong *local_80;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 *local_48;
  longlong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_48 = param_1 + 5;
  local_58 = param_1[2];
  local_50 = param_1[3];
  plVar1 = (longlong *)param_1[4];
  lVar4 = (longlong)*(int *)(&DAT_14057a77c + local_58 * 4);
  local_80 = plVar1;
  uVar3 = (**(code **)(&UNK_14057a794 + lVar4))(&local_50);
  FUN_140061873(&local_78,plVar1[0x16],plVar1[0x17],uVar3,*(undefined8 *)(lVar4 + 0x18),1,*local_48)
  ;
  local_40 = CONCAT44(uStack_74,local_78);
  if (local_40 == -1) {
    FUN_140193de0(&local_78,plVar1 + 0x18);
    if (local_78 == 1) {
      local_38 = CONCAT31(local_38._1_3_,(undefined1)uStack_68);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,&PTR_LAB_14053e888,
                    &PTR_s____cargo_registry_src_index_crat_1404f6fb0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar4 = CONCAT44(uStack_6c,local_70);
    uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)uStack_68);
    FUN_14024ecf4(lVar4 + 8,*local_48,local_58,local_50,
                  &PTR_s____cargo_registry_src_index_crat_1404f6fc8);
    FUN_1400246e3(lVar4,uVar5 & 0xffffffff);
    local_40 = -1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_80);
    }
  }
  else {
    local_28 = local_60;
    local_38 = local_70;
    uStack_34 = uStack_6c;
    uStack_30 = uStack_68;
    uStack_2c = uStack_64;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_80);
    }
    FUN_14022101e(&local_58);
  }
  FUN_1402178e6(&local_78,*param_1,param_1[1],&local_40);
  if ((CONCAT44(uStack_74,local_78) < 0xfffffffffffffffe) && (local_78 < 3)) {
    FUN_1400011d8(CONCAT44(uStack_6c,local_70),CONCAT44(uStack_64,uStack_68),1,1);
  }
  FUN_140218280(*param_1,param_1[1]);
  return;
}


