// FUN_14038b16e @ 14038b16e size=67

void FUN_14038b16e(uint *param_1,HWND param_2)

{
  BOOL BVar1;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  BVar1 = GetWindowRect(param_2,&local_18);
  if (BVar1 == 0) {
    GetLastError();
  }
  else {
    param_1[1] = local_18.left;
    param_1[2] = local_18.top;
    param_1[3] = local_18.right;
    param_1[4] = local_18.bottom;
  }
  *param_1 = (uint)(BVar1 != 0);
  return;
}


