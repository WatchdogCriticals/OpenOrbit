// FUN_140044276 @ 140044276 size=196

void FUN_140044276(undefined1 *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_38;
  
  local_38 = local_38 & 0xffffffff00000000;
  lVar3 = FUN_1400440f9(param_2,&local_38,4);
  uVar1 = local_38;
  if (lVar3 == 0) {
    local_38 = local_38 & 0xffffffffffff0000;
    lVar3 = FUN_1400440f9(param_2,&local_38,2);
    uVar2 = local_38;
    if (lVar3 == 0) {
      local_38 = local_38 & 0xffffffffffff0000;
      lVar3 = FUN_1400440f9(param_2,&local_38,2);
      if (lVar3 == 0) {
        uVar4 = local_38 & 0xffff;
        local_38 = 0;
        lVar3 = FUN_1400440f9(param_2,&local_38,8);
        if (lVar3 == 0) {
          FUN_14040b2bb(param_1 + 1,uVar1 & 0xffffffff,uVar2 & 0xffff,uVar4,&local_38);
          *param_1 = 0;
          return;
        }
      }
    }
  }
  *(longlong *)(param_1 + 8) = lVar3;
  *param_1 = 1;
  return;
}


