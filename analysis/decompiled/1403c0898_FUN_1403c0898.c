// FUN_1403c0898 @ 1403c0898 size=176

void FUN_1403c0898(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_78;
  longlong local_70;
  undefined1 local_68 [24];
  longlong *local_50;
  code *local_48;
  longlong local_40;
  code *local_38;
  longlong local_30;
  code *local_28;
  longlong *local_20;
  code *local_18;
  
  local_78 = (ulonglong)*(uint *)(param_2 + 0x1c) * (ulonglong)*(uint *)(param_2 + 0x18) * 4;
  local_70 = *(longlong *)(param_2 + 0x10);
  uVar1 = 0xffffffffffffffff;
  if (local_70 != local_78) {
    local_40 = param_2 + 0x18;
    local_30 = param_2 + 0x1c;
    local_50 = &local_70;
    local_48 = FUN_140021740;
    local_38 = FUN_140016d90;
    local_28 = FUN_140016d90;
    local_20 = &local_78;
    local_18 = FUN_140021740;
    FUN_140004220(local_68,&DAT_14056182d);
    uVar1 = FUN_140362c40(0x14,local_68);
    param_1[1] = uVar1;
    uVar1 = 0x8000000000000007;
  }
  *param_1 = uVar1;
  return;
}


