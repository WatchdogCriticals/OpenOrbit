// FUN_1402ffcdd @ 1402ffcdd size=348

longlong * FUN_1402ffcdd(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 local_451;
  undefined1 local_450 [520];
  longlong local_248;
  undefined1 local_240 [520];
  
  uVar1 = *(ulonglong *)(param_2 + 0x20);
  if (0x20 < uVar1) {
    FUN_14046c060(0,uVar1,0x20,&PTR_s____cargo_registry_src_index_crat_1405550e8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  puVar2 = (undefined8 *)*param_1;
  lVar3 = param_1[2];
  lVar4 = param_1[3];
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (*(code *)*puVar2)(&local_248,param_2,uVar1);
  if (local_248 == -2) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_451,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140551290);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140469a10(local_450,local_240,0x208);
  lVar6 = 0;
  do {
    *(undefined1 *)(param_2 + lVar6) = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x20);
  plVar7 = (longlong *)FUN_140361f10(0,0x240);
  if (plVar7 == (longlong *)0x0) {
    FUN_14046a644(0x10,0x240);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  *plVar7 = local_248;
  FUN_140469a10(plVar7 + 1,local_450,0x208);
  plVar7[0x42] = (longlong)puVar2;
  plVar7[0x44] = lVar3;
  plVar7[0x45] = lVar4;
  plVar7[0x46] = *param_3;
  *(int *)(plVar7 + 0x47) = (int)param_3[1];
  return plVar7;
}


