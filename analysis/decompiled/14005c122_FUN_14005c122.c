// FUN_14005c122 @ 14005c122 size=128

void FUN_14005c122(byte param_1)

{
  byte bVar1;
  tagINPUT local_b0;
  undefined4 local_88;
  ushort local_80;
  undefined4 local_60;
  ushort local_58;
  undefined4 local_54;
  undefined4 local_38;
  undefined2 local_30;
  undefined4 local_2c;
  
  bVar1 = "CXVAZY"[param_1];
  FUN_14046a0b0(&local_b0,0,0xa0);
  local_b0.type = 1;
  local_b0.field1_0x8.ki.wVk = 0x11;
  local_88 = 1;
  local_80 = (ushort)bVar1;
  local_60 = 1;
  local_54 = 2;
  local_38 = 1;
  local_30 = 0x11;
  local_2c = 2;
  local_58 = local_80;
  SendInput(4,&local_b0,0x28);
  return;
}


