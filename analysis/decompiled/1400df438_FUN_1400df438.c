// FUN_1400df438 @ 1400df438 size=540

void FUN_1400df438(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  ulonglong param_5,undefined8 param_6,ulonglong param_7)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong local_f0;
  longlong lStack_e8;
  longlong local_e0;
  longlong local_d8;
  longlong *local_d0;
  longlong local_c8;
  int local_c0 [2];
  longlong local_b8;
  longlong local_b0;
  undefined1 local_a8 [104];
  
  uVar6 = 0;
  lVar7 = param_3;
  if (param_7 < param_5) {
    lVar7 = 0;
  }
  if (lVar7 < 0) {
LAB_1400df46f:
    FUN_14046a627(uVar6,lVar7);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_d0 = param_1;
  if (lVar7 == 0) {
    lStack_e8 = 1;
    lVar7 = 0;
  }
  else {
    lStack_e8 = FUN_140361f10(0,lVar7);
    if (lStack_e8 == 0) {
      uVar6 = 1;
      goto LAB_1400df46f;
    }
  }
  local_e0 = 0;
  local_f0 = lVar7;
  local_d8 = param_2;
  local_c8 = param_3;
  FUN_140016860(local_a8,param_2,param_3,param_4,param_5);
  lVar7 = 0;
  lVar9 = 0;
  do {
    FUN_140074ed2(local_c0,local_a8);
    lVar5 = local_b0;
    lVar4 = local_b8;
    lVar3 = local_c8;
    if (local_c0[0] != 1) {
      uVar8 = local_c8 - lVar9;
      if ((ulonglong)(local_f0 - lVar7) < uVar8) {
        FUN_14046c962(&local_f0,lVar7,uVar8,1,1);
        lVar7 = local_e0;
      }
      plVar2 = local_d0;
      if (lVar3 != lVar9) {
        FUN_140469a10(lStack_e8 + lVar7,local_d8 + lVar9,uVar8);
      }
      plVar2[2] = lVar7 + uVar8;
      *plVar2 = local_f0;
      plVar2[1] = lStack_e8;
      return;
    }
    uVar8 = local_b8 - lVar9;
    if ((ulonglong)(local_f0 - lVar7) < uVar8) {
      FUN_14046c962(&local_f0,lVar7,uVar8,1,1);
      lVar7 = local_e0;
    }
    if (lVar4 != lVar9) {
      FUN_140469a10(lStack_e8 + lVar7,lVar9 + local_d8,uVar8);
    }
    lVar7 = lVar7 + uVar8;
    local_e0 = lVar7;
    if ((ulonglong)(local_f0 - lVar7) < param_7) {
      FUN_14046c962(&local_f0,lVar7,param_7,1,1);
LAB_1400df553:
      lVar7 = local_e0;
      FUN_140469a10(lStack_e8 + local_e0,param_6,param_7);
    }
    else if (param_7 != 0) goto LAB_1400df553;
    lVar7 = lVar7 + param_7;
    lVar9 = lVar5;
    local_e0 = lVar7;
  } while( true );
}


