// FUN_14047e800 @ 14047e800 size=106

ulonglong FUN_14047e800(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char local_30 [8];
  ulonglong local_28;
  
  uVar2 = *param_1 * 2;
  uVar1 = param_2 + 1U;
  if (param_2 + 1U < uVar2) {
    uVar1 = uVar2;
  }
  uVar2 = 4;
  if (4 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_14047e8a0(local_30,*param_1,param_1[1],uVar2);
  if (local_30[0] == '\0') {
    param_1[1] = local_28;
    *param_1 = uVar2;
    local_28 = 0xffffffffffffffff;
  }
  return local_28;
}


