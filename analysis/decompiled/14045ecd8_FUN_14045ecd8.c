// FUN_14045ecd8 @ 14045ecd8 size=266

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045ecd8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_178 [32];
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  longlong local_138;
  undefined1 local_130 [40];
  longlong local_108;
  longlong alStack_100 [5];
  undefined1 local_d8 [40];
  longlong local_b0;
  longlong local_a8 [5];
  longlong local_80 [9];
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStack_178;
  FUN_140469a10(local_38,param_2,0x20);
  FUN_14045eb04(local_d8,local_38,param_3);
  local_150 = local_80[0] + local_a8[0];
  local_158 = local_b0 + local_a8[4];
  local_148 = local_80[1] + local_a8[1];
  local_140 = local_80[2] + local_a8[2];
  local_138 = local_80[3] + local_a8[3];
  local_108 = (local_a8[4] - local_b0) + 0xfffffffffffda;
  lVar3 = 0;
  do {
    lVar1 = *(longlong *)((longlong)local_80 + lVar3 + 8);
    lVar2 = *(longlong *)((longlong)local_a8 + lVar3 + 8);
    *(longlong *)((longlong)alStack_100 + lVar3) =
         (*(longlong *)((longlong)local_80 + lVar3) - *(longlong *)((longlong)local_a8 + lVar3)) +
         0xffffffffffffe;
    *(longlong *)((longlong)alStack_100 + lVar3 + 8) = (lVar1 - lVar2) + 0xffffffffffffe;
    lVar3 = lVar3 + 0x10;
  } while (lVar3 < 0x20);
  FUN_14045cf10(local_130,&local_108);
  FUN_14045d3a0(local_130,&local_158,local_130);
  FUN_14045da78(param_1,local_130);
}


