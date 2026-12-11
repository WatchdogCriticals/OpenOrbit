// FUN_14006273e @ 14006273e size=209

void FUN_14006273e(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 local_30 [2];
  longlong *local_28;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14053f530);
LAB_1400627ff:
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x60) == 0) {
    plVar2 = *(longlong **)(param_1 + 0x68);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403fc6c9();
    }
  }
  *(uint *)(param_1 + 0x60) = (uint)(param_3 == (longlong *)0x0) * 2;
  *(longlong **)(param_1 + 0x68) = param_3;
  if (param_3 == (longlong *)0x0) {
    local_30[0] = 2;
  }
  else {
    LOCK();
    lVar1 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    if (*param_3 == 0 || SCARRY8(lVar1,1) != *param_3 < 0) goto LAB_1400627ff;
    local_30[0] = 0;
    local_28 = param_3;
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1bb8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
  puVar4 = local_30;
  if (param_3 == (longlong *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  FUN_140060d47(param_2 + 0x18,puVar4);
  if (param_3 != (longlong *)0x0) {
    LOCK();
    *param_3 = *param_3 + -1;
    UNLOCK();
    if (*param_3 == 0) {
      FUN_1403fc6c9(param_3);
    }
  }
  *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
  return;
}


