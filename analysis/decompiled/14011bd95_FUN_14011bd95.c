// FUN_14011bd95 @ 14011bd95 size=628

void FUN_14011bd95(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  longlong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  char local_30;
  undefined4 uStack_2f;
  undefined3 uStack_2b;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1400f38c2(&local_a0);
  if ((char)local_a0 == -1) {
    *(ulonglong *)(param_1 + 2) = CONCAT44(iStack_94,iStack_98);
    *param_1 = -1;
    return;
  }
  uStack_2f = CONCAT13((undefined1)iStack_9c,local_a0._1_3_);
  uStack_2b = (undefined3)((uint)iStack_9c >> 8);
  local_20 = iStack_90;
  iStack_1c = iStack_8c;
  iStack_18 = iStack_88;
  iStack_14 = iStack_84;
  local_30 = (char)local_a0;
  FUN_1400b8ae5(&local_50);
  iVar2 = iStack_68;
  iVar1 = iStack_6c;
  iStack_6c = (int)uStack_48;
  iStack_68 = (int)((ulonglong)uStack_48 >> 0x20);
  if (local_50 == -1) {
    local_a0 = -1;
    iStack_98 = iStack_6c;
    iStack_94 = iStack_68;
    iStack_6c = iVar1;
    iStack_68 = iVar2;
    FUN_140119ba0();
    FUN_140119bb3(&local_50,&local_30);
    iVar2 = iStack_68;
    iVar1 = iStack_6c;
    iStack_6c = (int)uStack_48;
    iStack_68 = (int)((ulonglong)uStack_48 >> 0x20);
    if (local_50 == -1) {
      local_a0 = -1;
      iStack_98 = iStack_6c;
      iStack_94 = iStack_68;
      iStack_6c = iVar1;
      iStack_68 = iVar2;
      FUN_140119ba0();
      FUN_140116228(&local_78,&local_30);
      if ((char)local_78 == '\0') {
        iStack_9c = local_74;
        local_a0 = 2;
        *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_7c,local_80);
        param_1[4] = iStack_90;
        param_1[5] = iStack_8c;
        param_1[6] = iStack_88;
        param_1[7] = iStack_84;
        *param_1 = 2;
        param_1[1] = local_74;
        *(ulonglong *)(param_1 + 2) = CONCAT44(iStack_94,iStack_98);
      }
      else {
        iStack_98 = iStack_70;
        iStack_94 = iStack_6c;
        local_a0 = -1;
        FUN_140119ba0();
        FUN_140119d0e(&local_a0,&local_30);
        if (local_a0 == -1) {
          FUN_140119ba0(&local_a0);
          uVar3 = FUN_14047d27a("data did not match any variant of untagged enum JsImage",0x37);
          *(undefined8 *)(param_1 + 2) = uVar3;
          *param_1 = -1;
        }
        else {
          *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_7c,local_80);
          *(ulonglong *)(param_1 + 4) = CONCAT44(iStack_8c,iStack_90);
          *(ulonglong *)(param_1 + 6) = CONCAT44(iStack_84,iStack_88);
          *param_1 = local_a0;
          param_1[1] = iStack_9c;
          param_1[2] = iStack_98;
          param_1[3] = iStack_94;
        }
      }
      goto LAB_14011bf02;
    }
    local_74 = (int)local_50;
    iStack_70 = (int)((ulonglong)local_50 >> 0x20);
    local_64 = (int)local_40;
    iStack_60 = (int)((ulonglong)local_40 >> 0x20);
    iStack_9c = local_78;
    local_a0 = 1;
    *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_7c,local_80);
    *(undefined8 *)(param_1 + 4) = uStack_48;
    *(undefined8 *)(param_1 + 6) = local_40;
  }
  else {
    local_64 = (int)local_40;
    iStack_60 = (int)((ulonglong)local_40 >> 0x20);
    uStack_5c = (undefined4)uStack_38;
    uStack_58 = (undefined4)((ulonglong)uStack_38 >> 0x20);
    local_74 = (int)local_50;
    iStack_70 = (int)((ulonglong)local_50 >> 0x20);
    uStack_7c = uStack_58;
    local_80 = uStack_5c;
    iStack_9c = local_78;
    local_a0 = 0;
    *(undefined8 *)(param_1 + 8) = uStack_38;
    param_1[4] = iStack_6c;
    param_1[5] = iStack_68;
    param_1[6] = local_64;
    param_1[7] = iStack_60;
  }
  *param_1 = local_a0;
  *(ulonglong *)(param_1 + 1) = CONCAT44(local_74,iStack_9c);
  param_1[3] = iStack_70;
  iStack_98 = local_74;
  iStack_94 = iStack_70;
  iStack_90 = iStack_6c;
  iStack_8c = iStack_68;
  iStack_88 = local_64;
  iStack_84 = iStack_60;
LAB_14011bf02:
  FUN_1400b84af(&local_30);
  return;
}


