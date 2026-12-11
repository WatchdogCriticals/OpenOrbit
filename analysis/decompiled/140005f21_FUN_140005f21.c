// FUN_140005f21 @ 140005f21 size=177

longlong FUN_140005f21(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  LOCK();
  lVar2 = param_1[2];
  if (lVar2 == 0) {
    param_1[2] = 1;
  }
  else {
    lVar3 = lVar2;
  }
  UNLOCK();
  if (lVar3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140005f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)param_2[2])(param_3);
    return lVar2;
  }
  if (lVar3 == 0) {
    if (((undefined8 *)*param_1 == (undefined8 *)0x0) ||
       ((undefined8 *)*param_1 != param_2 || param_1[1] != param_3)) {
      lVar2 = (*(code *)*param_2)();
      if (*param_1 != 0) {
        (**(code **)(*param_1 + 0x18))();
      }
      *param_1 = lVar2;
      param_1[1] = (longlong)param_2;
    }
    lVar3 = 1;
    LOCK();
    lVar2 = param_1[2];
    if (lVar2 == 1) {
      param_1[2] = 0;
    }
    else {
      lVar3 = lVar2;
    }
    UNLOCK();
    if (lVar2 != 1) {
      lVar2 = *param_1;
      *param_1 = 0;
      if (lVar2 == 0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14048f178);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      LOCK();
      lVar3 = param_1[2];
      param_1[2] = 0;
      UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000140005fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)(lVar2 + 8))(param_1[1],lVar3);
      return lVar2;
    }
  }
  return lVar3;
}


