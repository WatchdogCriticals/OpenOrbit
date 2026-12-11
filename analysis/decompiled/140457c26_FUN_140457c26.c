// FUN_140457c26 @ 140457c26 size=283

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140457c26(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined1 auStack_48 [36];
  int local_24;
  longlong *local_20;
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStack_48;
  if ((param_1 != (undefined8 *)0x0) &&
     ((*(char *)(param_2 + 0x1e) != '\x01' || (*(char *)(param_2 + 0x1d) == '\0')))) {
    local_20 = (longlong *)0x0;
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1405b65d8,&local_20);
    plVar2 = local_20;
    if (-1 < iVar1) {
      if (local_20 == (longlong *)0x0) goto LAB_140457d19;
      if (*(char *)(param_2 + 0x1e) == '\0') {
        local_24 = 0;
        iVar1 = (**(code **)(*local_20 + 0x18))();
        if ((-1 < iVar1) && (local_24 == 1)) {
          *(undefined4 *)(param_2 + 0x18) = 1;
        }
      }
      plVar2 = local_20;
      if (*(char *)(param_2 + 0x1d) == '\0') {
        local_24 = 0;
        iVar1 = (**(code **)(*local_20 + 0x28))(local_20,&local_24);
        if (local_24 != 0 && -1 < iVar1) {
          *(undefined1 *)(param_2 + 0x1d) = 1;
          *(int *)(param_2 + 0x20) = local_24;
        }
        plVar2 = local_20;
      }
    }
    if (plVar2 != (longlong *)0x0) {
      local_20 = (longlong *)0x0;
      (**(code **)(*plVar2 + 0x10))();
    }
  }
LAB_140457d19:
  if (DAT_1405c9740 != (local_18 ^ (ulonglong)auStack_48)) {
  }
  return;
}


