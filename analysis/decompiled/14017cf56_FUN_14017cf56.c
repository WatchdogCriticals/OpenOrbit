// FUN_14017cf56 @ 14017cf56 size=652

void FUN_14017cf56(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  char *local_80;
  longlong local_78;
  char *local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  int local_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  longlong *local_28;
  code *local_20;
  
  FUN_140193de0(&local_80,*(longlong *)(param_1 + 0x90) + 0x10);
  lVar3 = local_78;
  if ((int)local_80 == 1) {
    local_58 = local_78;
    uStack_50 = CONCAT31(uStack_50._1_3_,local_70._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_LAB_14053eae8,
                  &PTR_s____cargo_registry_src_index_crat_14053ffb8);
LAB_14017d0b3:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_70._0_1_);
  uVar2 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar2 < 3) {
    plVar5 = (longlong *)FUN_14047eff0();
  }
  else {
    LOCK();
    plVar5 = (longlong *)(uVar2 - 0x10);
    lVar1 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) goto LAB_14017d0b3;
    plVar5 = (longlong *)(uVar2 - 0x10);
  }
  lVar1 = *(longlong *)(lVar3 + 8);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (lVar1 == plVar5[2]) {
    if (*plVar5 == 0) {
      FUN_140362120();
    }
    FUN_1400246e3(lVar3,uVar7 & 0xffffffff);
    if (3 < DAT_1405cbcb8) {
      local_80 = "tauri::app";
      local_78 = 10;
      local_70 = "tauri::app";
      local_68 = 10;
      local_60 = &PTR_s____cargo_registry_src_index_crat_140540070;
      FUN_1402ad541("restart triggered on the main thread",0x49,4);
    }
    lVar3 = *(longlong *)(param_1 + 0x88);
    FUN_140083c79(lVar3);
    uVar6 = *(undefined8 *)(lVar3 + 0x14b8);
  }
  else {
    if (*plVar5 == 0) {
      FUN_140362120();
    }
    FUN_1400246e3(lVar3,uVar7 & 0xffffffff);
    if (3 < DAT_1405cbcb8) {
      local_80 = "tauri::app";
      local_78 = 10;
      local_70 = "tauri::app";
      local_68 = 10;
      local_60 = &PTR_s____cargo_registry_src_index_crat_14053fff8;
      FUN_1402ad541(&DAT_14053ffd0,0x51,4);
    }
    lVar3 = *(longlong *)(param_1 + 0x88);
    *(undefined1 *)(lVar3 + 0x15e0) = 1;
    FUN_14017d28b(local_40,param_1,0x7fffffff);
    if (local_40[0] == -1) {
      do {
        FUN_14037b490(0xffffffffffffffff,999999999);
      } while( true );
    }
    local_48 = local_30;
    uStack_50 = uStack_38;
    uStack_4c = uStack_34;
    if (DAT_1405cbcb8 != 0) {
      local_28 = &local_58;
      local_20 = FUN_1403de4ce;
      local_80 = "tauri::app";
      local_78 = 10;
      local_70 = "tauri::app";
      local_68 = 10;
      local_60 = &PTR_s____cargo_registry_src_index_crat_140540030;
      FUN_1402ad541(&DAT_140540010,&local_28,1);
    }
    FUN_140083c79(lVar3);
    uVar6 = *(undefined8 *)(lVar3 + 0x14b8);
  }
  FUN_140225863(&local_80,uVar6);
  FUN_1403bf5f8(local_78,local_70);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


