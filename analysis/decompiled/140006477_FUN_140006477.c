// FUN_140006477 @ 140006477 size=372

void FUN_140006477(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong local_90;
  HKEY local_88;
  uint local_80;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  HKEY local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  
  local_48 = 0;
  local_38 = 0;
  uStack_40 = 0x20019;
  local_50 = param_4;
  FUN_140005fd2(&local_60,&local_50,&DAT_14048f198,0x2d);
  if (local_58 == 0) {
    FUN_1400061e6(&local_78,local_60,param_2,param_3);
    if (local_78 == -1) {
      local_88 = (HKEY)CONCAT44(uStack_6c,local_70);
      local_90 = -1;
      RegCloseKey(local_60);
      uVar4 = uStack_68;
    }
    else {
      local_50 = CONCAT44(local_74,local_78);
      local_48 = CONCAT44(uStack_6c,local_70);
      uStack_40 = CONCAT44(uStack_64,uStack_68);
      FUN_14041f54f(&local_90);
      lVar1 = local_90;
      RegCloseKey(local_60);
      if (lVar1 != -1) {
        FUN_1400c4ecf(lVar1,local_88);
        uVar2 = 1;
        goto LAB_14000659b;
      }
      uVar4 = local_80;
    }
  }
  else {
    local_88 = local_60;
    local_90 = -1;
    uVar4 = local_58;
  }
  if (uVar4 != 0x80070002) {
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
    }
    if (local_88 != (HKEY)0x0) {
      (**(code **)(*(longlong *)local_88 + 0x10))();
    }
    uVar3 = 0;
    if (uVar4 != 0x535f4f4b) {
      uVar3 = (ulonglong)uVar4;
    }
    *(ulonglong *)(param_1 + 8) = uVar3 << 0x20 | 2;
    *param_1 = 1;
    return;
  }
  if (local_88 != (HKEY)0x0) {
    (**(code **)(*(longlong *)local_88 + 0x10))();
  }
  uVar2 = 0;
LAB_14000659b:
  param_1[1] = uVar2;
  *param_1 = 0;
  return;
}


