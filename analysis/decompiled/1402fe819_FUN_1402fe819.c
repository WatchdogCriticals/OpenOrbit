// FUN_1402fe819 @ 1402fe819 size=396

longlong *
FUN_1402fe819(undefined8 *param_1,longlong param_2,undefined4 *param_3,longlong param_4,
             undefined8 *param_5,longlong param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  undefined1 local_451;
  undefined1 local_450 [520];
  longlong local_248;
  undefined1 local_240 [528];
  
  uVar2 = *(ulonglong *)(param_2 + 0x20);
  if (0x20 < uVar2) {
    FUN_14046c060(0,uVar2,0x20,&PTR_s____cargo_registry_src_index_crat_1405550e8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_1 = (undefined8 *)*param_1;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (*(code *)*param_1)(&local_248,param_2,uVar2);
  if (local_248 == -2) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_451,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140553f18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_450,local_240,0x208);
  if (param_4 == 4) {
    if (param_6 == 8) {
      uVar1 = *param_3;
      uVar6 = *param_5;
      plVar4 = (longlong *)FUN_140361f10(0,0x230);
      if (plVar4 == (longlong *)0x0) {
        FUN_14046a644(0x10,0x230);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *plVar4 = local_248;
      FUN_140469a10(plVar4 + 1,local_450,0x208);
      plVar4[0x42] = (longlong)param_1;
      *(undefined4 *)(plVar4 + 0x44) = uVar1;
      *(undefined8 *)((longlong)plVar4 + 0x224) = uVar6;
      lVar5 = 0;
      do {
        *(undefined1 *)(param_2 + lVar5) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x20);
      return plVar4;
    }
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553d10;
    uVar6 = 8;
  }
  else {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553cf8;
    uVar6 = 4;
    param_6 = param_4;
  }
  FUN_14046c450(uVar6,param_6,ppuVar7);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


