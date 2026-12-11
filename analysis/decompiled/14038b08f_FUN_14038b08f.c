// FUN_14038b08f @ 14038b08f size=112

void FUN_14038b08f(undefined8 *param_1,HWND param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  WINDOWPLACEMENT local_34;
  
  local_34.rcNormalPosition.left = 0;
  local_34.rcNormalPosition.top = 0;
  local_34.rcNormalPosition.right = 0;
  local_34.rcNormalPosition.bottom = 0;
  local_34.length = 0x2c;
  local_34.flags = 0;
  local_34.showCmd = 0;
  local_34.ptMinPosition.x = 0;
  local_34.ptMinPosition.y = 0;
  local_34.ptMaxPosition.x = 0;
  local_34.ptMaxPosition.y = 0;
  BVar1 = GetWindowPlacement(param_2,&local_34);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar3 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar2 = uVar3;
    }
    *param_1 = 0;
  }
  else {
    *(bool *)param_1 = local_34.showCmd == 3;
    DVar2 = 0;
  }
  *(DWORD *)(param_1 + 1) = DVar2;
  return;
}


