// FUN_1403f40b0 @ 1403f40b0 size=24

void FUN_1403f40b0(longlong *param_1,longlong param_2,ulonglong param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  char acStack_60 [8];
  longlong lStack_58;
  undefined1 uStack_50;
  ulonglong uStack_48;
  
  plVar5 = param_1 + 1;
  if (*param_1 != 0) {
    FUN_1403f48f8();
    return;
  }
  if (*(int *)(param_2 + 0x98) == -1) {
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,&PTR_s____cargo_registry_src_index_crat_1405693d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140193de0(acStack_60,param_2 + 0x58);
  if (*(char *)(param_2 + 0x88) != '\0') {
    FUN_14046c120("assertion failed: !handle.is_shutdown()",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569410);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403f4793(acStack_60,lStack_58 + 8);
  lVar6 = 0;
  if (acStack_60[0] != '\0') {
    lVar6 = uStack_48 + (uStack_48 == 0);
  }
  *(longlong *)(lStack_58 + 0x28) = lVar6;
  FUN_1400246e3(lStack_58,CONCAT71((int7)((ulonglong)acStack_60 >> 8),uStack_50) & 0xffffffff);
  if (acStack_60[0] == '\0') {
    if (param_4 == 0xffffffff) {
      FUN_1403f42a6(plVar5,param_2);
      goto LAB_1403f4245;
    }
  }
  else {
    uVar3 = FUN_1403f4885(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x98));
    uVar7 = 0;
    if (uVar3 <= uStack_48) {
      uVar7 = uStack_48 - uVar3;
    }
    uVar3 = uVar7 / 1000;
    if (999 < uVar7 || uVar7 % 1000 != 0) {
      uVar8 = (int)(uVar7 % 1000) * 1000000;
      if (param_4 != 0xffffffff) {
        bVar2 = uVar3 < param_3;
        if (uVar3 == param_3) {
          bVar2 = uVar8 < param_4;
        }
        if (!bVar2) {
          uVar3 = param_3;
          uVar8 = param_4;
        }
      }
      FUN_1403f48f8(plVar5,param_2,uVar3,uVar8);
      goto LAB_1403f4245;
    }
    param_3 = 0;
    param_4 = 0;
  }
  FUN_1403f48f8(plVar5,param_2,param_3,param_4);
LAB_1403f4245:
  uVar4 = FUN_1403f4885(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x98));
  FUN_1403f4a7f(param_2 + 0x58,uVar4);
  return;
}


