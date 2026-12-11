// FUN_14010f9fd @ 14010f9fd size=256

void FUN_14010f9fd(longlong *param_1)

{
  longlong *plVar1;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  longlong local_78;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 local_28;
  int *local_20;
  
  if ((int)*param_1 != 2) {
    local_68 = (int)*param_1;
    iStack_64 = *(int *)((longlong)param_1 + 4);
    iStack_60 = (int)param_1[1];
    iStack_5c = *(int *)((longlong)param_1 + 0xc);
    local_58 = (int)param_1[2];
    iStack_54 = *(int *)((longlong)param_1 + 0x14);
    iStack_50 = (int)param_1[3];
    iStack_4c = *(int *)((longlong)param_1 + 0x1c);
    local_48 = (int)param_1[4];
    iStack_44 = *(int *)((longlong)param_1 + 0x24);
    iStack_40 = (int)param_1[5];
    iStack_3c = *(int *)((longlong)param_1 + 0x2c);
    if (*param_1 == 2) {
      FUN_14008d99e();
    }
    else {
      FUN_14008d68c(param_1 + 6,&local_68);
    }
  }
  local_78 = param_1[0x4b];
  local_20 = &local_88;
  local_88 = (int)param_1[0x49];
  iStack_84 = *(int *)((longlong)param_1 + 0x24c);
  iStack_80 = (int)param_1[0x4a];
  iStack_7c = *(int *)((longlong)param_1 + 0x254);
  local_28 = 0xffffffffffffffff;
  FUN_14008dc57(&local_68,param_1[0x4c] + 0x10,"tauri://window-created",0x16,&local_28);
  if (CONCAT44(iStack_64,local_68) != -1) {
    FUN_1400827b6(&local_68);
  }
  if (CONCAT44(iStack_84,local_88) != -1) {
    FUN_1400011d8(CONCAT44(iStack_84,local_88),CONCAT44(iStack_7c,iStack_80),1,1);
  }
  FUN_1400849c3(param_1 + 6);
  plVar1 = (longlong *)param_1[0x4c];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x4c);
  }
  return;
}


