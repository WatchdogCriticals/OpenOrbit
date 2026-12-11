// FUN_14008ef03 @ 14008ef03 size=302

void FUN_14008ef03(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int local_310 [2];
  longlong local_308;
  undefined1 local_300;
  longlong local_1a8;
  undefined1 local_1a0;
  
  plVar1 = *(longlong **)(param_1 + 0x168);
  FUN_140193de0(local_310,plVar1 + 0x2b6);
  if (local_310[0] == 1) {
    local_1a8 = local_308;
    local_1a0 = local_300;
    FUN_14046c2c0("poisoned plugin store",0x15,&local_1a8,&PTR_LAB_14053eb08,
                  &PTR_s____cargo_registry_src_index_crat_1404f7800);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140469a10(&local_1a8,param_1,0x168);
  if (*(longlong *)(local_308 + 0x18) != 0) {
    puVar5 = *(undefined8 **)(local_308 + 0x10);
    puVar6 = puVar5 + *(longlong *)(local_308 + 0x18) * 2;
    do {
      uVar2 = *puVar5;
      lVar3 = puVar5[1];
      FUN_140084eba(local_310,&local_1a8);
      (**(code **)(lVar3 + 0x40))(uVar2,local_310);
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar6);
  }
  FUN_140084d02(&local_1a8);
  FUN_1400246e3(local_308,local_300);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x168);
  }
  return;
}


