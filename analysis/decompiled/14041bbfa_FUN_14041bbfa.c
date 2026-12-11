// FUN_14041bbfa @ 14041bbfa size=219

void FUN_14041bbfa(undefined4 *param_1,LPVOID param_2)

{
  longlong lVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  longlong local_38;
  
  lVar1 = 0;
  local_60 = 0;
  uStack_58 = 1;
  local_50 = 0;
  FUN_140416002(&local_48);
  if (local_38 != 0) {
    FUN_14046c962(&local_60,0,local_38,1,1);
    lVar1 = local_50;
    FUN_140469a10(uStack_58 + local_50,local_40,local_38);
  }
  local_50 = lVar1 + local_38;
  FUN_1400011d8(local_48,local_40,1,1);
  *(longlong *)(param_1 + 4) = local_50;
  *param_1 = (undefined4)local_60;
  param_1[1] = local_60._4_4_;
  param_1[2] = (undefined4)uStack_58;
  param_1[3] = uStack_58._4_4_;
  if (param_2 == (LPVOID)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014041bc84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoTaskMemFree(param_2);
  return;
}


