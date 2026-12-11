// FUN_1401e8632 @ 1401e8632 size=335

void FUN_1401e8632(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  undefined8 local_30;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  uVar5 = SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) * 2 & 0xfffffffffffffffc;
  if (0x5555555555555555 < SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),0)) {
    uVar5 = uVar5 + 4;
  }
  FUN_1400012cd(&local_68,uVar5);
  uVar5 = FUN_140006efb(&DAT_1405650dd,param_2,param_3,local_60,local_58);
  uVar3 = local_58 - uVar5;
  if (local_58 < uVar5) {
    FUN_14046c060(uVar5,local_58,local_58,&PTR_s____cargo_registry_src_index_crat_140546768);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar4 = -(int)uVar5 & 3;
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      if (uVar3 == uVar6) {
        FUN_14046c139(uVar3,uVar3,&PTR_s____cargo_registry_src_index_crat_14048f3a8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(undefined1 *)(uVar5 + local_60 + uVar6) = 0x3d;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  FUN_140014410(&local_50,local_60,local_58);
  local_30 = local_40;
  local_38 = local_48;
  uVar5 = local_60;
  if ((char)local_50 != '\0') {
    if (local_68 != 0xffffffffffffffff) {
      local_50 = local_68;
      local_48 = local_60;
      local_40 = local_58;
      FUN_14046c2c0("Invalid UTF8",0xc,&local_50,&PTR_DAT_14053ec48,
                    &PTR_s____cargo_registry_src_index_crat_1404ed308);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar5 = local_58;
    local_58 = local_48;
    local_68 = local_60;
  }
  *param_1 = local_68;
  param_1[1] = uVar5;
  param_1[2] = local_58;
  return;
}


