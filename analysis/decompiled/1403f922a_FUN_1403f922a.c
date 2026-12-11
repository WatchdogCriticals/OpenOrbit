// FUN_1403f922a @ 1403f922a size=146

longlong FUN_1403f922a(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = 0;
  LOCK();
  lVar5 = param_1[2];
  if (lVar5 == 0) {
    param_1[2] = 1;
  }
  else {
    lVar4 = lVar5;
  }
  UNLOCK();
  if (lVar4 == 0) {
    lVar5 = (*(code *)*param_2)(param_3);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    *param_1 = lVar5;
    param_1[1] = (longlong)param_2;
    lVar4 = 1;
    LOCK();
    lVar5 = param_1[2];
    if (lVar5 == 1) {
      param_1[2] = 0;
    }
    else {
      lVar4 = lVar5;
    }
    UNLOCK();
    if (lVar5 == 1) {
      if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403f9287. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar5 = (**(code **)(lVar1 + 0x18))();
        return lVar5;
      }
    }
    else {
      lVar5 = *param_1;
      lVar3 = param_1[1];
      *param_1 = 0;
      LOCK();
      lVar4 = param_1[2];
      param_1[2] = 0;
      UNLOCK();
      if (lVar1 != 0) {
        lVar4 = (**(code **)(lVar1 + 8))(lVar2);
      }
      if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403f92b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar5 = (**(code **)(lVar5 + 8))(lVar3);
        return lVar5;
      }
    }
  }
  else if (lVar4 == 2) {
    lVar4 = (*(code *)param_2[2])(param_3);
  }
  return lVar4;
}


