// FUN_1400551d1 @ 1400551d1 size=147

void FUN_1400551d1(longlong param_1,longlong *param_2,longlong param_3,undefined4 param_4)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *local_30;
  longlong local_28;
  longlong *local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  LOCK();
  lVar1 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 != 0 && SCARRY8(lVar1,1) == *param_2 < 0) {
    local_28 = param_3 * 2 + 1;
    local_20 = param_2 + 2;
    local_18 = 0;
    local_10 = param_4;
    if (param_1 != 0) {
      uVar3 = FUN_14005477f(*(undefined8 *)(param_1 + 0x10),&local_28);
      if (uVar3 != 0) {
        if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
          (**(code **)(uVar3 + 0x17))(uVar3 - 1);
        }
        LOCK();
        *param_2 = *param_2 + -1;
        UNLOCK();
        if (*param_2 == 0) {
          local_30 = param_2;
          FUN_140054e30(&local_30);
        }
      }
      return;
    }
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404e1158);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


