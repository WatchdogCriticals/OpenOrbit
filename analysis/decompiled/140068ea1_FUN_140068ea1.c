// FUN_140068ea1 @ 140068ea1 size=295

void FUN_140068ea1(undefined1 *param_1,undefined8 param_2,byte param_3)

{
  HWND hwnd;
  HRESULT HVar1;
  uint local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined1 local_124 [256];
  undefined8 local_24;
  
  FUN_1400681ab(&local_138);
  if (local_138 == 0xffffffff) {
    *param_1 = 3;
    param_1[1] = (undefined1)local_134;
    return;
  }
  if (local_138 != 9) {
    *param_1 = 0;
    *(char **)(param_1 + 8) = "\"apply_tabbed()\" is only supported on Windows.";
    *(undefined8 *)(param_1 + 0x10) = 0x2e;
    return;
  }
  hwnd = (HWND)CONCAT44(uStack_12c,uStack_130);
  if (param_3 != 2) {
    local_138 = (uint)param_3;
    HVar1 = DwmSetWindowAttribute(hwnd,0x14,&local_138,4);
    if (HVar1 != 0) goto LAB_140068f63;
  }
  FUN_14046a0b0(local_124,0,0x100);
  local_138 = 0x11c;
  local_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  local_24 = 0;
  RtlGetVersion(&local_138);
  if (uStack_12c < 0x57fb) {
    *param_1 = 1;
    *(char **)(param_1 + 8) = "\"apply_tabbed()\" is only available on Windows 11.";
    *(undefined8 *)(param_1 + 0x10) = 0x31;
    return;
  }
  HVar1 = DwmSetWindowAttribute(hwnd,0x26,&DAT_140574208,4);
  if (HVar1 == 0) {
    *param_1 = 0xff;
    return;
  }
LAB_140068f63:
  *param_1 = 4;
  *(HRESULT *)(param_1 + 4) = HVar1;
  *(undefined **)(param_1 + 8) = &DAT_140574188;
  *(undefined8 *)(param_1 + 0x10) = 0x15;
  return;
}


