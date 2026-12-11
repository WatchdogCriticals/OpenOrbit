// FUN_140068d0d @ 140068d0d size=404

void FUN_140068d0d(undefined1 *param_1,undefined8 param_2,byte param_3)

{
  HWND hwnd;
  HRESULT HVar1;
  DWORD dwAttribute;
  undefined *pvAttribute;
  uint local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined1 local_134 [256];
  undefined8 local_34;
  
  FUN_1400681ab(&local_148);
  if (local_148 == 0xffffffff) {
    *param_1 = 3;
    param_1[1] = (undefined1)local_144;
    return;
  }
  if (local_148 != 9) {
    *param_1 = 0;
    *(char **)(param_1 + 8) = "\"apply_mica()\" is only supported on Windows.";
    *(undefined8 *)(param_1 + 0x10) = 0x2c;
    return;
  }
  hwnd = (HWND)CONCAT44(uStack_13c,uStack_140);
  if (param_3 != 2) {
    local_148 = (uint)param_3;
    HVar1 = DwmSetWindowAttribute(hwnd,0x14,&local_148,4);
    if (HVar1 != 0) goto LAB_140068e58;
  }
  FUN_14046a0b0(local_134,0,0x100);
  local_148 = 0x11c;
  local_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  local_34 = 0;
  RtlGetVersion(&local_148);
  if (uStack_13c < 0x57fb) {
    FUN_14046a0b0(local_134,0,0x100);
    local_148 = 0x11c;
    local_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    local_34 = 0;
    RtlGetVersion(&local_148);
    if (uStack_13c < 22000) {
      *param_1 = 1;
      *(undefined **)(param_1 + 8) = &DAT_14057419d;
      *(undefined8 *)(param_1 + 0x10) = 0x2f;
      return;
    }
    pvAttribute = &DAT_1405741cc;
    dwAttribute = 0x405;
  }
  else {
    pvAttribute = &DAT_1405741d0;
    dwAttribute = 0x26;
  }
  HVar1 = DwmSetWindowAttribute(hwnd,dwAttribute,pvAttribute,4);
  if (HVar1 == 0) {
    *param_1 = 0xff;
    return;
  }
LAB_140068e58:
  *param_1 = 4;
  *(HRESULT *)(param_1 + 4) = HVar1;
  *(undefined **)(param_1 + 8) = &DAT_140574188;
  *(undefined8 *)(param_1 + 0x10) = 0x15;
  return;
}


