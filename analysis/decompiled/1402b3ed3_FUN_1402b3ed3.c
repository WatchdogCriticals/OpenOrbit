// FUN_1402b3ed3 @ 1402b3ed3 size=390

undefined8 FUN_1402b3ed3(int *param_1,undefined8 *param_2,longlong *param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 uStack_88;
  longlong local_80;
  ulonglong local_78;
  int *local_70;
  code *local_68;
  longlong *local_60;
  code *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined **local_30;
  
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  if (uVar3 < uVar4) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a518;
    uVar6 = uVar3;
    goto LAB_1402b4038;
  }
  local_a0 = *param_3 + uVar4;
  local_90 = 0;
  uStack_88 = 0;
  local_98 = uVar3 - uVar4;
  if (*param_1 == 2) {
    param_2 = (undefined8 *)*param_2;
    uVar2 = FUN_1402b3469(param_1 + 2,param_2,&local_a0);
  }
  else {
    uVar2 = FUN_1402b2ebc(param_1,param_2,&local_a0);
  }
  uVar3 = local_90;
  uVar6 = local_98;
  if ((uVar2 & 1) != 0) {
    return 1;
  }
  if (param_2 != (undefined8 *)0x0) {
    return 0;
  }
  if (DAT_1405cbcb8 < 5) {
LAB_1402b3fea:
    if (uVar3 <= uVar6) {
      uVar6 = uVar3 + uVar4;
      if (CARRY8(uVar3,uVar4)) {
        FUN_14046c280(&DAT_14054a530,8,&PTR_s____cargo_registry_src_index_crat_14054a538);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      param_3[2] = uVar6;
      uVar3 = param_3[3];
      if ((ulonglong)param_3[3] < uVar6) {
        uVar3 = uVar6;
      }
      param_3[3] = uVar3;
      return 0;
    }
  }
  else if (local_90 <= local_98) {
    local_70 = param_1 + 0x116;
    local_60 = &local_80;
    local_80 = local_a0;
    local_78 = local_90;
    local_68 = FUN_140021be0;
    local_58 = FUN_1402b3ac3;
    local_50 = "reqwest::connect::verbose";
    local_48 = 0x19;
    local_40 = "reqwest::connect::verbose";
    local_38 = 0x19;
    local_30 = &PTR_s____cargo_registry_src_index_crat_14054b808;
    FUN_1402ad541(&DAT_14054b7f0,&local_70,5);
    goto LAB_1402b3fea;
  }
  ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a138;
  uVar4 = 0;
LAB_1402b4038:
  FUN_14046c060(uVar4,uVar3,uVar6,ppuVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


