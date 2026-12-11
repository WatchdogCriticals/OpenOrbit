// FUN_14045833c @ 14045833c size=323

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_14045833c(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_1405c9740 ^ (ulonglong)auStack_e8;
  if (param_3 == 0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_78 = param_1;
    uStack_68 = param_2;
    uVar1 = FUN_1404573a1(param_2);
    local_60._0_5_ = CONCAT14(uVar1,(undefined4)local_60);
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_88 = 0;
    FUN_140458aa0(&local_c8);
    FUN_140458aa0(&uStack_b0);
    FUN_140458aa0(&local_98);
    FUN_14045909b(&local_78,&local_c8);
    FUN_140457c26(param_2,&local_78);
    iVar2 = FUN_14045745d(&local_78,param_3);
    if (iVar2 < 0) {
      iVar2 = FUN_14045745d(&local_78,param_3);
    }
    thunk_FUN_140458ab8(&local_98);
    thunk_FUN_140458ab8(&uStack_b0);
    thunk_FUN_140458ab8(&local_c8);
  }
  if (DAT_1405c9740 != (local_50 ^ (ulonglong)auStack_e8)) {
  }
  return iVar2;
}


