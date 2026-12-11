// FUN_1400063a1 @ 1400063a1 size=214

undefined8
FUN_1400063a1(HKEY param_1,longlong param_2,longlong param_3,ulonglong param_4,BYTE *param_5,
             ulonglong param_6)

{
  undefined8 local_58;
  LPCWSTR local_50;
  longlong local_40;
  longlong local_38;
  undefined2 local_30;
  undefined4 local_28;
  
  local_38 = param_3 + param_2;
  local_30 = 0;
  local_28 = 1;
  local_40 = param_2;
  FUN_14041f0f3(&local_58,&local_40);
  if (param_6 >> 0x20 == 0) {
    RegSetValueExW(param_1,local_50,0,(uint)(byte)(&DAT_140578582)[param_4 & 0xffffffff],param_5,
                   (DWORD)param_6);
  }
  FUN_1400011d8(local_58,local_50,2,2);
  return 0;
}


