// FUN_1403fde93 @ 1403fde93 size=311

void FUN_1403fde93(undefined4 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  ulonglong uStack_30;
  longlong local_28;
  ulonglong local_20;
  
  lVar4 = param_2[2];
  uVar1 = param_2[8];
  *(undefined1 *)(param_2 + 2) = 0xff;
  if ((char)lVar4 == -1) {
    FUN_1403fe0b4(&local_60,*(undefined1 *)((longlong)param_2 + 0x49),(char)param_2[9],*param_2,
                  param_2[1]);
    if ((char)local_50 == -1) {
      *param_1 = 0xffffffff;
      return;
    }
    uStack_7c = (undefined3)((ulonglong)local_50 >> 0x28);
    lVar5 = CONCAT44(uStack_44,local_48);
    lVar6 = CONCAT44(uStack_3c,uStack_40);
    local_78 = local_38;
    uStack_70 = uStack_30;
    local_68 = local_28;
    *param_2 = CONCAT44(uStack_5c,local_60);
    param_2[1] = lStack_58;
    *(undefined1 *)(param_2 + 9) = 1;
    uStack_80 = local_50._1_4_;
  }
  else {
    uVar2 = param_2[1];
    if (uVar2 < uVar1) {
      FUN_14046c060(uVar1,uVar2,uVar2,&PTR_s____cargo_registry_src_index_crat_14056bd00);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *param_2 = *param_2 + uVar1;
    param_2[1] = uVar2 - uVar1;
    uStack_80 = *(undefined4 *)((longlong)param_2 + 0x11);
    uStack_7c = (undefined3)((uint)*(undefined4 *)((longlong)param_2 + 0x14) >> 8);
    lVar5 = param_2[3];
    lVar6 = param_2[4];
    local_68 = param_2[7];
    local_78 = param_2[5];
    uStack_70 = param_2[6];
    local_20 = uVar1;
    local_50._0_1_ = (char)lVar4;
  }
  uStack_5c = CONCAT31(uStack_7c,uStack_80._3_1_);
  local_60 = CONCAT31((int3)uStack_80,(char)local_50);
  local_48 = (undefined4)local_78;
  uStack_44 = local_78._4_4_;
  uStack_40 = (undefined4)uStack_70;
  uStack_3c = uStack_70._4_4_;
  local_38 = local_68;
  lStack_58 = lVar5;
  local_50 = lVar6;
  uStack_30 = local_20;
  FUN_1403fdfca(param_1);
  return;
}


