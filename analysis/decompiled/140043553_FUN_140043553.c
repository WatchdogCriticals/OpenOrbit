// FUN_140043553 @ 140043553 size=290

void FUN_140043553(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int local_84;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  char local_68 [4];
  int local_64;
  longlong local_60;
  int *local_50;
  code *local_48;
  
  lVar2 = 0;
  local_80 = 0;
  lStack_78 = 4;
  local_70 = 0;
  lVar3 = 4;
  iVar1 = param_3;
  do {
    if (iVar1 == -2) {
      param_1[2] = local_70;
      *param_1 = local_80;
      param_1[1] = lStack_78;
      param_1[3] = param_2;
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 5) = 1;
      return;
    }
    if (lVar2 == local_80) {
      FUN_140042d91(&local_80);
      lVar3 = lStack_78;
    }
    *(int *)(lVar3 + lVar2 * 4) = iVar1;
    lVar2 = lVar2 + 1;
    local_70 = lVar2;
    FUN_140043f5e(local_68,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),iVar1);
    if (local_68[0] != '\0') goto LAB_14004363d;
    local_84 = local_64;
    iVar1 = local_64;
  } while (local_64 != param_3);
  local_50 = &local_84;
  local_48 = FUN_140016d90;
  FUN_140004220(local_68,&DAT_1404dd194);
  local_60 = FUN_140362c40(0x15,local_68);
LAB_14004363d:
  param_1[1] = local_60;
  *param_1 = -1;
  FUN_1400011d8(local_80,lStack_78,4,4);
  return;
}


