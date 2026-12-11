// FUN_14032a05a @ 14032a05a size=182

undefined4 FUN_14032a05a(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined8 *local_40;
  code *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_48 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140554254,0xd);
  local_47 = 0;
  local_58 = *(undefined8 *)(param_1 + 0x10);
  local_40 = &local_58;
  local_38 = FUN_140021740;
  local_50 = param_2;
  FUN_140004220(&local_30,&DAT_140554261);
  FUN_140014a80(&local_50,"roots",5,&local_30,&LAB_140004f38);
  uVar1 = FUN_140014c10(&local_50);
  FUN_1400011d8(local_30,local_28,1,1);
  return uVar1;
}


