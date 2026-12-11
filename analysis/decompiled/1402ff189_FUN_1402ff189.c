// FUN_1402ff189 @ 1402ff189 size=317

longlong * FUN_1402ff189(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 local_441;
  undefined1 local_440 [520];
  longlong local_238;
  undefined1 local_230 [520];
  
  uVar1 = *(ulonglong *)(param_2 + 0x20);
  if (0x20 < uVar1) {
    FUN_14046c060(0,uVar1,0x20,&PTR_s____cargo_registry_src_index_crat_1405550e8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (*(code *)*param_1)(&local_238,param_2,uVar1);
  if (local_238 == -2) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_441,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140551650);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(local_440,local_230,0x208);
  plVar3 = (longlong *)FUN_140361f10(0,0x230);
  if (plVar3 == (longlong *)0x0) {
    FUN_14046a644(0x10,0x230);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *plVar3 = local_238;
  FUN_140469a10(plVar3 + 1,local_440,0x208);
  plVar3[0x42] = (longlong)param_1;
  plVar3[0x44] = *param_3;
  *(int *)(plVar3 + 0x45) = (int)param_3[1];
  lVar4 = 0;
  do {
    *(undefined1 *)(param_2 + lVar4) = 0;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x20);
  return plVar3;
}


