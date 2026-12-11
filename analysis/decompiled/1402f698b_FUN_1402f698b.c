// FUN_1402f698b @ 1402f698b size=633

undefined8
FUN_1402f698b(longlong *param_1,undefined8 param_2,byte *param_3,ulonglong param_4,
             undefined8 param_5,undefined8 param_6,longlong param_7)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  byte local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_60;
  byte local_58;
  
  lVar1 = *param_1;
  FUN_1402e9b94(&local_88,*(undefined1 *)(lVar1 + 0x59),param_5);
  if ((int)local_88 == 1) {
    return 1;
  }
  local_b8 = local_80;
  local_b0 = local_78;
  local_a8 = local_70;
  local_a0 = local_68;
  local_98 = local_60;
  local_90 = local_58;
  if (local_58 == 0xff) {
    if (param_4 == 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f168;
      uVar5 = 0;
      local_78 = 0;
      goto LAB_1402f6bfd;
    }
    *param_3 = 0;
    param_4 = param_4 - 1;
    param_3 = param_3 + 1;
  }
  local_88 = param_4;
  if (param_4 != local_80) {
    FUN_14046bfdf(0,&local_88,&local_b8,0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar6 = local_80 - local_78;
  if (local_80 < local_78) {
    FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_14054f198);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar8 = local_78 - local_68;
  if (local_78 < local_68) {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f1b0;
    local_60 = local_78;
  }
  else {
    cVar4 = (**(code **)(param_7 + 0x28))(param_6,param_3 + lVar8,local_68);
    if (cVar4 != '\0') {
      return 1;
    }
    uVar5 = ~local_68 + local_78;
    FUN_1402e9e4c(&local_88,lVar1,param_2,param_3 + lVar8,local_68);
    if (uVar5 <= local_78) {
      FUN_14046a0b0(param_3,0,uVar5);
      uVar3 = local_88;
      if (uVar5 < local_78) {
        param_3[uVar5] = 1;
        FUN_1402e9c12(lVar1,&local_80,*(undefined1 *)(local_88 + 0x59),param_3,local_78);
        *param_3 = *param_3 & local_58;
        if (uVar6 < local_60) {
          ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f1f8;
          lVar8 = 0;
          local_78 = uVar6;
          goto LAB_1402f6bbc;
        }
        if (local_60 != *(byte *)(uVar3 + 0x59)) {
          FUN_14046c450(local_60,(ulonglong)*(byte *)(uVar3 + 0x59),
                        &PTR_s____cargo_registry_src_index_crat_14054f210);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140469a10(param_3 + local_78,&local_80,local_60);
        if (local_60 < uVar6) {
          (param_3 + local_78)[local_60] = 0xbc;
          return 0;
        }
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f228;
        uVar5 = local_60;
        local_78 = uVar6;
      }
      else {
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f1e0;
      }
LAB_1402f6bfd:
      FUN_14046c139(uVar5,local_78,ppuVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14054f1c8;
    lVar8 = 0;
    local_60 = uVar5;
  }
LAB_1402f6bbc:
  FUN_14046c060(lVar8,local_60,local_78,ppuVar7);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


