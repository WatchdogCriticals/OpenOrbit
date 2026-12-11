// FUN_1400ad952 @ 1400ad952 size=144

void FUN_1400ad952(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined1 local_150 [248];
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar1 = *(longlong *)(param_1 + 0x98);
  local_58 = param_1;
  local_50 = param_2;
  local_48 = param_3;
  FUN_140469a10(local_150,param_4,0xf8);
  local_40 = param_5;
  local_38 = param_6;
  (**(code **)(*(longlong *)(lVar1 + 0x18) + 0x28))
            (*(undefined8 *)(lVar1 + 0x10),&local_58,local_150,param_5,param_6);
  FUN_1400ad928(param_1);
  return;
}


