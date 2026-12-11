// FUN_14045a7fc @ 14045a7fc size=612

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045a7fc(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_168 [32];
  undefined *local_148;
  undefined8 local_140;
  undefined1 local_138 [48];
  undefined1 local_108 [48];
  undefined1 local_d8 [48];
  undefined1 local_a8 [48];
  undefined1 local_78 [48];
  ulonglong local_48;
  
  local_48 = DAT_1405c9740 ^ (ulonglong)auStack_168;
  lVar1 = param_2 + 0x60;
  lVar2 = param_1 + 0x30;
  lVar3 = param_1 + 0x60;
  FUN_140462bb0(local_138,param_2 + 0x30,&DAT_140589028,6);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(local_d8,lVar1,lVar1,&DAT_140589028);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(local_138,local_138,local_138,&DAT_140589028);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(lVar3,lVar1,param_2 + 0x30,&DAT_140589028);
  FUN_140462bb0(lVar3,lVar3,&DAT_140589028,6);
  local_148 = (undefined *)0x6;
  FUN_1404629a8(local_108,param_2,local_d8,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_140462c94(local_d8,param_2,local_d8,&DAT_140589028);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(lVar2,local_138,local_138,&DAT_140589028);
  FUN_14045a0a8(lVar2,lVar2);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(local_108,local_108,local_d8,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_1404629a8(local_a8,local_108,local_108,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_1404629a8(local_108,local_a8,local_108,&DAT_140589028);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(local_138,local_138,param_2,&DAT_140589028);
  FUN_140462bb0(local_78,local_138,&DAT_140589028,6);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(param_1,local_108,local_108,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_140462c94(param_1,param_1,local_78,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_140462c94(local_138,local_138,param_1,&DAT_140589028);
  local_140 = 6;
  local_148 = &DAT_1405890e8;
  FUN_14044ec40(local_138,local_138,local_108,&DAT_140589028);
  local_148 = (undefined *)0x6;
  FUN_140462c94(lVar2,local_138,lVar2,&DAT_140589028);
}


