// FUN_1400a50f6 @ 1400a50f6 size=350

void FUN_1400a50f6(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  char local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0 [14];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  local_d8 = &PTR_LAB_14053f018;
  local_d0 = &DAT_14055b427;
  local_c8 = 1;
  local_c0 = 0;
  local_b8 = 0;
  FUN_140031d32(&local_100,param_3,&DAT_1404f6cb0);
  if (local_e0 != '\x02') {
    (**(code **)(local_100 + 0x20))(local_e8,local_f8,local_f0);
  }
  lVar2 = 0;
  do {
    if (0x5e < (byte)("T"[lVar2] - 0x20U)) {
      FUN_14046bfb0("HeaderValue::from_static with invalid bytes",0x57,
                    &PTR_s____cargo_registry_src_index_crat_14054a0c8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  local_d8 = &PTR_LAB_14053f018;
  local_d0 = "T";
  local_c8 = 0xe;
  local_c0 = 0;
  local_b8 = 0;
  FUN_140031d32(&local_100,param_3,&DAT_1404f6ce0);
  if (local_e0 != '\x02') {
    (**(code **)(local_100 + 0x20))(local_e8,local_f8,local_f0);
  }
  puVar3 = param_3;
  puVar4 = local_b0;
  for (lVar2 = 0xe; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_30 = param_3[0x10];
  local_40 = *(undefined4 *)(param_3 + 0xe);
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0x74);
  uStack_38 = *(undefined4 *)(param_3 + 0xf);
  uStack_34 = *(undefined4 *)((longlong)param_3 + 0x7c);
  (**(code **)(param_2 + 0x18))(param_1);
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_140006e1f(param_1,*(undefined8 *)(param_2 + 0x10));
  }
  return;
}


