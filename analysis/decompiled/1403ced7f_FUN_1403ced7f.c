// FUN_1403ced7f @ 1403ced7f size=477

undefined8 FUN_1403ced7f(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  char local_48;
  
  lVar1 = *param_2;
  uVar7 = param_2[2];
  lVar3 = lVar1;
  uVar5 = uVar7;
  if (lVar1 - uVar7 < 0x20) {
    lVar3 = FUN_1403d0484(param_1,param_2);
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = *param_2;
    uVar5 = param_2[2];
  }
  uVar6 = 0x2000;
  do {
    uVar4 = lVar3 - uVar5;
    while ((lVar3 == lVar1 && (uVar4 < 0x20))) {
      lVar3 = FUN_1403d0484(param_1,param_2);
      uVar5 = param_2[2];
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = *param_2;
      uVar7 = uVar5;
      uVar4 = lVar3 - uVar5;
    }
    if (uVar4 < 0x20) {
      if (lVar3 - uVar5 < 0x20) {
        lVar3 = FUN_14002319f(param_2,uVar5,0x20,1,1);
        if (lVar3 != -1) {
          return 1;
        }
        lVar3 = *param_2;
        uVar5 = param_2[2];
      }
      uVar7 = uVar5;
    }
    if (uVar5 + 0x20 < uVar7) {
      uVar4 = uVar7 - uVar5;
      if (lVar3 - uVar5 < uVar4) {
        FUN_14046c060(0,uVar4,lVar3 - uVar5,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140564408);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    else {
      uVar4 = lVar3 - uVar5;
      if (uVar6 < lVar3 - uVar5) {
        uVar4 = uVar6;
      }
    }
    local_48 = uVar4 + uVar5 <= uVar7;
    local_50 = 0;
    local_60 = param_2[1] + uVar5;
    local_58 = uVar4;
    FUN_140432092(param_1,param_2[1] + uVar5,&local_60);
    if (local_48 != '\0') {
      uVar7 = uVar4 + uVar5;
    }
    uVar5 = uVar5 + local_50;
    param_2[2] = uVar5;
    if (local_50 == 0) {
      return 0;
    }
    uVar4 = 0xffffffffffffffff;
    if (local_48 != '\0') {
      if (local_50 == uVar6) {
        if ((longlong)uVar6 < 0) goto LAB_1403cef02;
        uVar6 = uVar6 * 2;
      }
      uVar4 = uVar6;
    }
LAB_1403cef02:
    uVar6 = uVar4;
  } while( true );
}


