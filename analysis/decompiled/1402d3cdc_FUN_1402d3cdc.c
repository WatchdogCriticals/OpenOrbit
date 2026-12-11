// FUN_1402d3cdc @ 1402d3cdc size=134

void FUN_1402d3cdc(longlong *param_1,undefined8 param_2)

{
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined1 local_20;
  
  if (*param_1 == -1) {
    local_58 = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(&local_58,param_1[1],param_1[2]);
  }
  local_20 = (undefined1)param_1[3];
  local_28 = local_48;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  FUN_1402d3aa9(&local_58,param_2);
  if (local_58 < 0xfffffffffffffffe) {
    FUN_1400011d8(local_58,CONCAT44(uStack_4c,uStack_50),1,1);
    return;
  }
  return;
}


