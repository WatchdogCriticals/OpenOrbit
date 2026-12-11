// FUN_14009138d @ 14009138d size=302

void FUN_14009138d(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int local_470 [2];
  longlong local_468;
  undefined1 local_460;
  longlong local_258;
  undefined1 local_250;
  
  plVar1 = *(longlong **)(param_1 + 0x218);
  FUN_140193de0(local_470,plVar1 + 0x2b6);
  if (local_470[0] == 1) {
    local_258 = local_468;
    local_250 = local_460;
    FUN_14046c2c0("poisoned plugin store",0x15,&local_258,&PTR_LAB_14053eb08,
                  &PTR_s____cargo_registry_src_index_crat_1404f77e8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140469a10(&local_258,param_1,0x218);
  if (*(longlong *)(local_468 + 0x18) != 0) {
    puVar5 = *(undefined8 **)(local_468 + 0x10);
    puVar6 = puVar5 + *(longlong *)(local_468 + 0x18) * 2;
    do {
      uVar2 = *puVar5;
      lVar3 = puVar5[1];
      FUN_1400851ba(local_470,&local_258);
      (**(code **)(lVar3 + 0x38))(uVar2,local_470);
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar6);
  }
  FUN_1400849c3(&local_258);
  FUN_1400246e3(local_468,local_460);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x218);
  }
  return;
}


