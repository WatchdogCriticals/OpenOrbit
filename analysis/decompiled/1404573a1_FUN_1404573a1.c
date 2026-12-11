// FUN_1404573a1 @ 1404573a1 size=187

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1404573a1(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_48 [44];
  int local_1c;
  longlong *local_18;
  ulonglong local_10;
  
  local_10 = DAT_1405c9740 ^ (ulonglong)auStack_48;
  local_18 = (longlong *)0x0;
  if (((param_1 != (undefined8 *)0x0) &&
      (iVar2 = (**(code **)*param_1)(param_1,&DAT_1405b6560,&local_18), iVar2 == 0)) &&
     (local_18 != (longlong *)0x0)) {
    local_1c = 0;
    iVar2 = (**(code **)(*local_18 + 0x18))(local_18,&local_1c);
    uVar3 = CONCAT71((int7)((ulonglong)&local_1c >> 8),local_1c == 1);
    if (iVar2 == 0) goto LAB_1404573e1;
  }
  uVar3 = 0;
LAB_1404573e1:
  plVar1 = local_18;
  if (local_18 != (longlong *)0x0) {
    local_18 = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  if (DAT_1405c9740 != (local_10 ^ (ulonglong)auStack_48)) {
  }
  return uVar3 & 0xffffffff;
}


