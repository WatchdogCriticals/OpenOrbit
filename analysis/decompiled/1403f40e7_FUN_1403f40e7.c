// FUN_1403f40e7 @ 1403f40e7 size=447

void FUN_1403f40e7(undefined8 param_1,longlong param_2,ulonglong param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  char local_60 [8];
  longlong local_58;
  undefined1 local_50;
  ulonglong local_48;
  
  if (*(int *)(param_2 + 0x98) == -1) {
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,&PTR_s____cargo_registry_src_index_crat_1405693d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140193de0(local_60,param_2 + 0x58);
  if (*(char *)(param_2 + 0x88) != '\0') {
    FUN_14046c120("assertion failed: !handle.is_shutdown()",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569410);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403f4793(local_60,local_58 + 8);
  lVar5 = 0;
  if (local_60[0] != '\0') {
    lVar5 = local_48 + (local_48 == 0);
  }
  *(longlong *)(local_58 + 0x28) = lVar5;
  FUN_1400246e3(local_58,CONCAT71((int7)((ulonglong)local_60 >> 8),local_50) & 0xffffffff);
  if (local_60[0] == '\0') {
    if (param_4 == 0xffffffff) {
      FUN_1403f42a6(param_1,param_2);
      goto LAB_1403f4245;
    }
  }
  else {
    uVar3 = FUN_1403f4885(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x98));
    uVar6 = 0;
    if (uVar3 <= local_48) {
      uVar6 = local_48 - uVar3;
    }
    uVar3 = uVar6 / 1000;
    if (999 < uVar6 || uVar6 % 1000 != 0) {
      uVar7 = (int)(uVar6 % 1000) * 1000000;
      if (param_4 != 0xffffffff) {
        bVar2 = uVar3 < param_3;
        if (uVar3 == param_3) {
          bVar2 = uVar7 < param_4;
        }
        if (!bVar2) {
          uVar3 = param_3;
          uVar7 = param_4;
        }
      }
      FUN_1403f48f8(param_1,param_2,uVar3,uVar7);
      goto LAB_1403f4245;
    }
    param_3 = 0;
    param_4 = 0;
  }
  FUN_1403f48f8(param_1,param_2,param_3,param_4);
LAB_1403f4245:
  uVar4 = FUN_1403f4885(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x98));
  FUN_1403f4a7f(param_2 + 0x58,uVar4);
  return;
}


