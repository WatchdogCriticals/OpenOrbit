// FUN_1403fc76a @ 1403fc76a size=99

void FUN_1403fc76a(uint *param_1,UINT param_2,int *param_3,HWND param_4)

{
  HRESULT HVar1;
  NOTIFYICONIDENTIFIER local_40;
  RECT local_18;
  
  local_40.cbSize = 0x28;
  local_40.guidItem.Data1 = 0;
  local_40.guidItem.Data2 = 0;
  local_40.guidItem.Data3 = 0;
  local_40.guidItem.Data4[0] = '\0';
  local_40.guidItem.Data4[1] = '\0';
  local_40.guidItem.Data4[2] = '\0';
  local_40.guidItem.Data4[3] = '\0';
  local_40.guidItem.Data4[4] = '\0';
  local_40.guidItem.Data4[5] = '\0';
  local_40.guidItem.Data4[6] = '\0';
  local_40.guidItem.Data4[7] = '\0';
  if (*param_3 == 1) {
    local_40.guidItem._0_8_ = *(undefined8 *)(param_3 + 1);
    local_40.guidItem.Data4 = *(uchar (*) [8])(param_3 + 3);
  }
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  local_40.hWnd = param_4;
  local_40.uID = param_2;
  HVar1 = Shell_NotifyIconGetRect(&local_40,&local_18);
  if (HVar1 == 0) {
    param_1[1] = local_18.left;
    param_1[2] = local_18.top;
    param_1[3] = local_18.right;
    param_1[4] = local_18.bottom;
  }
  *param_1 = (uint)(HVar1 == 0);
  return;
}


