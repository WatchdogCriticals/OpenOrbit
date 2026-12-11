// FUN_140335ead @ 140335ead size=225

void FUN_140335ead(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f8 [64];
  ulonglong local_b8;
  undefined1 local_b0 [136];
  
  (**(code **)(param_2[6] + 0x28))(local_f8,param_2[5]);
  if (0x40 < local_b8) {
    FUN_14046c060(0,local_b8,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_14032de65(local_b0,local_f8,local_b8);
  lVar1 = *param_2;
  local_110 = 0;
  uStack_108 = 1;
  local_100 = 0;
  FUN_14031f264(local_b0,&local_110,0x8000000000000000);
  *(undefined8 *)(param_1 + 4) = local_100;
  *param_1 = (undefined4)local_110;
  param_1[1] = local_110._4_4_;
  param_1[2] = (undefined4)uStack_108;
  param_1[3] = uStack_108._4_4_;
  *(bool *)(param_1 + 6) = lVar1 != -1;
  FUN_1403044d2(local_b0);
  if (lVar1 != -1) {
    FUN_1400011d8(lVar1,param_2[1],1,1);
  }
  return;
}


