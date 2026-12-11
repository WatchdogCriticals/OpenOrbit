// FUN_1400163c0 @ 1400163c0 size=353

ulonglong FUN_1400163c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                       ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined8 param_9,undefined8 param_10,undefined8 param_11,
                       undefined8 param_12,undefined8 param_13,undefined8 param_14,
                       undefined8 param_15,undefined8 param_16,undefined8 param_17,
                       undefined8 param_18,undefined8 param_19,undefined8 param_20,
                       undefined8 param_21,undefined8 param_22,undefined8 param_23)

{
  longlong lVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *local_50;
  byte local_48;
  byte local_47;
  
  local_48 = (**(code **)(param_1[1] + 0x18))(*param_1);
  local_47 = 0;
  local_50 = param_1;
  FUN_140014a80(&local_50,param_4,param_5,param_6,param_7);
  FUN_140014a80(&local_50,param_8,param_9,param_10,param_11);
  FUN_140014a80(&local_50,param_12,param_13,param_14,param_15);
  FUN_140014a80(&local_50,param_16,param_17,param_18,param_19);
  FUN_140014a80(&local_50,param_20,param_21,param_22,param_23);
  if (((~local_47 | local_48) & 1) == 0) {
    if ((*(byte *)((longlong)local_50 + 0x12) & 0x80) == 0) {
      uVar3 = *local_50;
      lVar2 = local_50[1];
      pcVar4 = " }";
      uVar5 = 2;
    }
    else {
      uVar3 = *local_50;
      lVar2 = local_50[1];
      pcVar4 = "}";
      uVar5 = 1;
    }
    uVar1 = (**(code **)(lVar2 + 0x18))(uVar3,pcVar4,uVar5);
  }
  else {
    uVar1 = (ulonglong)(local_47 | local_48);
  }
  return uVar1 & 0xffffffffffffff01;
}


