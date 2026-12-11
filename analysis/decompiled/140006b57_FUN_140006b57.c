// FUN_140006b57 @ 140006b57 size=265

HKEY FUN_140006b57(longlong param_1,longlong param_2,undefined8 param_3)

{
  LSTATUS LVar1;
  HKEY local_88;
  int local_80;
  undefined8 local_78;
  LPCWSTR local_70;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  longlong local_40;
  longlong local_38;
  undefined2 local_30;
  undefined4 local_28;
  
  local_58 = 0;
  local_48 = 0;
  uStack_50 = 0x20006;
  local_60 = param_3;
  FUN_140005fd2(&local_88,&local_60,&DAT_14048f198,0x2d);
  if (local_80 == 0) {
    local_38 = param_2 + param_1;
    local_30 = 0;
    local_28 = 1;
    local_40 = param_1;
    FUN_14041f0f3(&local_78);
    LVar1 = RegDeleteValueW(local_88,local_70);
    FUN_1400011d8(local_78,local_70,2,2);
    RegCloseKey(local_88);
    if (LVar1 == 0) {
      local_88 = (HKEY)0x0;
    }
    else {
      local_88 = (HKEY)0x0;
    }
  }
  else if (local_80 == -0x7ff8fffe) {
    if (local_88 == (HKEY)0x0) {
      local_88 = (HKEY)0x0;
    }
    else {
      (**(code **)(*(longlong *)local_88 + 0x10))(local_88);
    }
  }
  return local_88;
}


