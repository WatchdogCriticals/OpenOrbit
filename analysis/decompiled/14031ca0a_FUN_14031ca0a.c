// FUN_14031ca0a @ 14031ca0a size=100

void FUN_14031ca0a(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  longlong local_18;
  
  uVar1 = 0xfffffffffffffffe;
  if (*(longlong *)(param_2 + 8) != *(longlong *)(param_2 + 0x10)) {
    local_20 = FUN_14031a2b0(param_2);
    local_28 = 0xffffffffffffffff;
    local_18 = param_2;
    FUN_140304445(&local_40,&local_28);
    uVar1 = local_40;
  }
  param_1[1] = uVar1;
  param_1[2] = local_38;
  param_1[3] = uStack_30;
  *param_1 = 0;
  return;
}


