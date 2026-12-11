// FUN_14008d99e @ 14008d99e size=697

void FUN_14008d99e(undefined8 param_1)

{
  HWND pHVar1;
  DWORD dwAttribute;
  undefined4 *pvAttribute;
  DWM_BLURBEHIND local_148;
  undefined1 local_134 [256];
  undefined8 local_34;
  
  FUN_1400681ab(&local_148,param_1);
  if ((local_148.dwFlags != 0xffffffff) && (local_148.dwFlags == 9)) {
    pHVar1 = (HWND)CONCAT44(local_148.hRgnBlur._4_4_,(int)local_148.hRgnBlur);
    FUN_14046a0b0(local_134,0,0x100);
    local_148.dwFlags = 0x11c;
    local_148.fEnable = 0;
    local_148.hRgnBlur._0_4_ = 0;
    local_148.hRgnBlur._4_4_ = 0;
    local_148.fTransitionOnMaximized = 0;
    local_34 = 0;
    RtlGetVersion(&local_148);
    if ((local_148.fEnable == 6) && ((int)local_148.hRgnBlur == 1)) {
      local_148.dwFlags = 1;
      local_148.fEnable = 0;
      local_148.hRgnBlur._0_4_ = 0;
      local_148.hRgnBlur._4_4_ = 0;
      local_148.fTransitionOnMaximized = 0;
      DwmEnableBlurBehindWindow(pHVar1,&local_148);
    }
    else {
      FUN_14046a0b0(local_134,0,0x100);
      local_148.dwFlags = 0x11c;
      local_148.fEnable = 0;
      local_148.hRgnBlur._0_4_ = 0;
      local_148.hRgnBlur._4_4_ = 0;
      local_148.fTransitionOnMaximized = 0;
      local_34 = 0;
      RtlGetVersion(&local_148);
      if (0x4562 < local_148.hRgnBlur._4_4_) {
        FUN_14041c7cd(pHVar1,0,0);
      }
    }
  }
  FUN_1400681ab(&local_148,param_1);
  if ((local_148.dwFlags != 0xffffffff) && (local_148.dwFlags == 9)) {
    pHVar1 = (HWND)CONCAT44(local_148.hRgnBlur._4_4_,(int)local_148.hRgnBlur);
    FUN_14046a0b0(local_134,0,0x100);
    local_148.dwFlags = 0x11c;
    local_148.fEnable = 0;
    local_148.hRgnBlur._0_4_ = 0;
    local_148.hRgnBlur._4_4_ = 0;
    local_148.fTransitionOnMaximized = 0;
    local_34 = 0;
    RtlGetVersion(&local_148);
    if (local_148.hRgnBlur._4_4_ < 0x57fb) {
      FUN_14046a0b0(local_134,0,0x100);
      local_148.dwFlags = 0x11c;
      local_148.fEnable = 0;
      local_148.hRgnBlur._0_4_ = 0;
      local_148.hRgnBlur._4_4_ = 0;
      local_148.fTransitionOnMaximized = 0;
      local_34 = 0;
      RtlGetVersion(&local_148);
      if (0x4562 < local_148.hRgnBlur._4_4_) {
        FUN_14041c7cd(pHVar1,0,0);
      }
    }
    else {
      DwmSetWindowAttribute(pHVar1,0x26,&DAT_1405741cc,4);
    }
  }
  FUN_1400681ab(&local_148,param_1);
  if ((local_148.dwFlags != 0xffffffff) && (local_148.dwFlags == 9)) {
    pHVar1 = (HWND)CONCAT44(local_148.hRgnBlur._4_4_,(int)local_148.hRgnBlur);
    FUN_14046a0b0(local_134,0,0x100);
    local_148.dwFlags = 0x11c;
    local_148.fEnable = 0;
    local_148.hRgnBlur._0_4_ = 0;
    local_148.hRgnBlur._4_4_ = 0;
    local_148.fTransitionOnMaximized = 0;
    local_34 = 0;
    RtlGetVersion(&local_148);
    if (local_148.hRgnBlur._4_4_ < 0x57fb) {
      FUN_14046a0b0(local_134,0,0x100);
      local_148.dwFlags = 0x11c;
      local_148.fEnable = 0;
      local_148.hRgnBlur._0_4_ = 0;
      local_148.hRgnBlur._4_4_ = 0;
      local_148.fTransitionOnMaximized = 0;
      local_34 = 0;
      RtlGetVersion(&local_148);
      if (local_148.hRgnBlur._4_4_ < 22000) {
        return;
      }
      pvAttribute = &DAT_140576238;
      dwAttribute = 0x405;
    }
    else {
      pvAttribute = (undefined4 *)&DAT_1405741cc;
      dwAttribute = 0x26;
    }
    DwmSetWindowAttribute(pHVar1,dwAttribute,pvAttribute,4);
  }
  return;
}


