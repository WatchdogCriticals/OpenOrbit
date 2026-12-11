// FUN_1403f7d80 @ 1403f7d80 size=256

void FUN_1403f7d80(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined1 local_40 [8];
  longlong local_38;
  undefined1 local_30;
  
  if (*(int *)(param_1[1] + 0x2b8 + *param_1 * 0x100) == -1) {
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,&PTR_s____cargo_registry_src_index_crat_14056a3b0);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140193de0(local_40,param_1[1] + *param_1 * 0x100 + 0x278);
  uVar6 = CONCAT71((int7)((ulonglong)local_40 >> 8),local_30);
  if (param_1[5] != -1) {
    FUN_1403f7e80(local_38 + 8,param_1 + 2);
  }
  if (param_1[5] != -1) {
    *(undefined1 *)(param_1 + 9) = 0;
    param_1[5] = -1;
    uVar5 = param_1[8];
    do {
      LOCK();
      uVar1 = param_1[8];
      bVar7 = uVar5 == uVar1;
      if (bVar7) {
        param_1[8] = uVar5 | 2;
      }
      else {
        uVar5 = uVar1;
      }
      UNLOCK();
    } while (!bVar7);
    if (uVar5 == 0) {
      lVar2 = param_1[6];
      lVar3 = param_1[7];
      param_1[6] = 0;
      LOCK();
      param_1[8] = 0;
      UNLOCK();
      FUN_1400246e3(local_38,uVar6 & 0xffffffff);
      if (lVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001403f7e56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))(lVar3);
      return;
    }
  }
  FUN_1400246e3(local_38,uVar6 & 0xffffffff);
  return;
}


