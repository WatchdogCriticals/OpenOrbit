// FUN_1401f7eb3 @ 1401f7eb3 size=233

void FUN_1401f7eb3(undefined8 param_1,uint param_2,undefined1 *param_3)

{
  longlong local_758 [7];
  longlong local_720 [67];
  undefined1 local_508 [360];
  int local_3a0 [224];
  
  *param_3 = (char)param_2;
  FUN_140087565(local_3a0,param_1,"island",6);
  if (local_3a0[0] != -1) {
    FUN_140469a10(local_720,local_3a0,0x380);
    FUN_14012234a(local_758,local_720,param_2 ^ 1);
    if (local_758[0] != -1) {
      FUN_1400827b6(local_758);
    }
    FUN_1400849c3(local_3a0);
    FUN_140084d02(local_508);
  }
  FUN_140087c41(local_720,param_1,"island",6,&DAT_1404f7133,0xc,(char)param_2);
  if (local_720[0] != -1) {
    FUN_1400827b6(local_720);
  }
  return;
}


