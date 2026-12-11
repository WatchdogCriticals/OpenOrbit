// FUN_1402d42f6 @ 1402d42f6 size=215

void FUN_1402d42f6(undefined4 *param_1,longlong param_2)

{
  code *pcVar1;
  int local_a8 [2];
  undefined8 local_a0;
  ulonglong local_98;
  undefined1 local_90 [24];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  FUN_1402d3f3c(local_a8);
  if (local_a8[0] == 1) {
    if (*(ulonglong *)(param_2 + 0x28) <= local_98) {
      FUN_14046c139(local_98,*(ulonglong *)(param_2 + 0x28),
                    &PTR_s____cargo_registry_src_index_crat_140547ad8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (*(char *)(*(longlong *)(param_2 + 0x20) + local_98 * 0x68) != '\0') {
      FUN_1400317fa(param_2,*(undefined8 *)(*(longlong *)(param_2 + 0x20) + local_98 * 0x68 + 8));
    }
    FUN_1402d43cd(local_90,param_2,local_a0,local_98);
    *(undefined8 *)(param_1 + 8) = local_58;
    param_1[4] = local_68;
    param_1[5] = uStack_64;
    param_1[6] = uStack_60;
    param_1[7] = uStack_5c;
    *param_1 = local_78;
    param_1[1] = uStack_74;
    param_1[2] = uStack_70;
    param_1[3] = uStack_6c;
    if (local_50 != 0) {
      (**(code **)(local_50 + 0x20))(local_38,local_48,local_40);
    }
  }
  else {
    *(undefined1 *)(param_1 + 8) = 2;
  }
  return;
}


