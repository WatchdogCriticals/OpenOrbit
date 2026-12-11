// FUN_1402264f3 @ 1402264f3 size=470

void FUN_1402264f3(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 unaff_RBX;
  ulonglong uVar9;
  longlong *local_90;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  local_68 = param_1[2];
  local_60 = param_1[3];
  plVar1 = (longlong *)param_1[4];
  puVar8 = &DAT_14057a6f0;
  local_90 = plVar1;
  uVar7 = (**(code **)((longlong)&DAT_14057a708 + (longlong)*(int *)(&DAT_14057a6f0 + local_68 * 4))
          )();
  FUN_140061873(&local_88,plVar1[0x16],plVar1[0x17],uVar7,*(undefined8 *)(puVar8 + 0x18),0);
  local_58 = CONCAT44(uStack_84,local_88);
  if (local_58 == -1) {
    FUN_140193de0(&local_88,plVar1 + 0x18);
    uVar7 = local_60;
    lVar6 = local_68;
    if (local_88 == 1) {
      local_50 = CONCAT31(local_50._1_3_,(undefined1)uStack_78);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_LAB_14053e888,
                    &DAT_1404f6f98);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar5 = CONCAT44(uStack_7c,local_80);
    uVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)uStack_78);
    lVar2 = *(longlong *)(lVar5 + 0x18);
    if (lVar2 == *(longlong *)(lVar5 + 8)) {
      FUN_14028f342(lVar5 + 8);
    }
    lVar3 = *(longlong *)(lVar5 + 0x10);
    *(longlong *)(lVar3 + lVar2 * 0x10) = lVar6;
    *(undefined8 *)(lVar3 + 8 + lVar2 * 0x10) = uVar7;
    *(longlong *)(lVar5 + 0x18) = lVar2 + 1;
    FUN_1400246e3(lVar5,uVar9 & 0xffffffff);
    local_58 = -1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_90);
    }
  }
  else {
    local_40 = local_70;
    local_50 = local_80;
    uStack_4c = uStack_7c;
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_90);
    }
    FUN_14022101e(&local_68);
  }
  FUN_1402178e6(&local_88,*param_1,param_1[1],&local_58);
  if ((CONCAT44(uStack_84,local_88) < 0xfffffffffffffffe) && (local_88 < 3)) {
    FUN_1400011d8(CONCAT44(uStack_7c,local_80),CONCAT44(uStack_74,uStack_78),1,1);
  }
  FUN_140218280(*param_1,param_1[1]);
  return;
}


