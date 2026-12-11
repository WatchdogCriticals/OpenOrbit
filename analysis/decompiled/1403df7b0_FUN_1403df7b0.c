// FUN_1403df7b0 @ 1403df7b0 size=255

void FUN_1403df7b0(uint *param_1,HMONITOR param_2)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  tagMONITORINFO local_c0;
  int local_98 [2];
  uint local_90;
  uint uStack_8c;
  int local_88;
  int local_84;
  
  local_c0.rcWork.left = 0;
  local_c0.rcWork.top = 0;
  local_c0.rcWork.right = 0;
  local_c0.rcWork.bottom = 0;
  local_c0.rcMonitor.left = 0;
  local_c0.rcMonitor.top = 0;
  local_c0.rcMonitor.right = 0;
  local_c0.rcMonitor.bottom = 0;
  local_c0.cbSize = 0x28;
  local_c0.dwFlags = 0;
  BVar1 = GetMonitorInfoW(param_2,&local_c0);
  if (BVar1 == 0) {
    FUN_140384355(local_98,param_2);
    if (local_98[0] == 1) {
      if ((1 < (local_90 & 3) - 2) && ((local_90 & 3) != 0)) {
        (**(code **)(CONCAT44(uStack_8c,local_90) + 0x17))(CONCAT44(uStack_8c,local_90) + -1);
      }
      uVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = local_88 - local_90;
      uVar4 = local_84 - uStack_8c;
    }
    FUN_140384355(local_98,param_2);
    if (local_98[0] == 1) {
      uVar3 = 0;
      if ((1 < (local_90 & 3) - 2) && ((local_90 & 3) != 0)) {
        (**(code **)(CONCAT44(uStack_8c,local_90) + 0x17))(CONCAT44(uStack_8c,local_90) + -1);
      }
      local_c0.rcWork.left = 0;
    }
    else {
      local_c0.rcWork.left = local_90;
      uVar3 = uStack_8c;
    }
  }
  else {
    uVar2 = local_c0.rcWork.right - local_c0.rcWork.left;
    uVar4 = local_c0.rcWork.bottom - local_c0.rcWork.top;
    uVar3 = local_c0.rcWork.top;
  }
  *param_1 = local_c0.rcWork.left;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  return;
}


