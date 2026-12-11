// FUN_140361800 @ 140361800 size=225

ulonglong FUN_140361800(longlong param_1,undefined8 *param_2)

{
  longlong lVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong local_30;
  undefined8 *local_28;
  byte local_20;
  byte local_1f;
  
  local_30 = param_1 + 8;
  local_20 = (**(code **)(param_2[1] + 0x18))(*param_2,"Utf8Error",9);
  local_1f = 0;
  local_28 = param_2;
  FUN_140014a80(&local_28,"valid_up_to",0xb,param_1,FUN_140361ad0);
  FUN_140014a80(&local_28,"error_len",9,&local_30,FUN_1403618f0);
  if (((~local_1f | local_20) & 1) == 0) {
    if ((*(byte *)((longlong)local_28 + 0x12) & 0x80) == 0) {
      uVar3 = *local_28;
      lVar2 = local_28[1];
      pcVar4 = " }";
      uVar5 = 2;
    }
    else {
      uVar3 = *local_28;
      lVar2 = local_28[1];
      pcVar4 = "}";
      uVar5 = 1;
    }
    uVar1 = (**(code **)(lVar2 + 0x18))(uVar3,pcVar4,uVar5);
  }
  else {
    uVar1 = (ulonglong)(local_1f | local_20);
  }
  return uVar1 & 0xffffffffffffff01;
}


