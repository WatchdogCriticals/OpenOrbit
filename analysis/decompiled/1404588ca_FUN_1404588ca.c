// FUN_1404588ca @ 1404588ca size=252

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1404588ca(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_78 [40];
  longlong *local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStack_78;
  if (((int)param_2 < 0) && (0 < *(int *)(param_1 + 0x40))) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    local_28 = *(undefined8 *)(param_1 + 0x30);
    local_48 = *(undefined4 *)(param_1 + 0x10);
    uStack_44 = *(undefined4 *)(param_1 + 0x14);
    uStack_40 = *(undefined4 *)(param_1 + 0x18);
    uStack_3c = *(undefined4 *)(param_1 + 0x1c);
    local_38 = *(undefined4 *)(param_1 + 0x20);
    uStack_34 = *(undefined4 *)(param_1 + 0x24);
    uStack_30 = *(undefined4 *)(param_1 + 0x28);
    uStack_2c = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = FUN_140457fb5(&local_48,param_1);
    if (iVar3 < 0) {
      (**(code **)(**(longlong **)(param_1 + 0x38) + 0x18))(*(longlong **)(param_1 + 0x38),iVar3,0);
    }
  }
  else {
    local_50 = (longlong *)0x0;
    if (param_3 != (undefined8 *)0x0) {
      uVar2 = (**(code **)*param_3)(param_3,&DAT_1405b6988,&local_50);
      param_2 = (ulonglong)uVar2;
    }
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x18))
              (*(longlong **)(param_1 + 0x38),param_2,local_50);
    plVar1 = local_50;
    if (local_50 != (longlong *)0x0) {
      local_50 = (longlong *)0x0;
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  if (DAT_1405c9740 != (local_18 ^ (ulonglong)auStack_78)) {
  }
  return 0;
}


