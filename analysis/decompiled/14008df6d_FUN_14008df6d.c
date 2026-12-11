// FUN_14008df6d @ 14008df6d size=415

void FUN_14008df6d(ulonglong *param_1,undefined4 *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong local_350;
  ulonglong uStack_348;
  ulonglong local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 local_328;
  undefined8 uStack_320;
  longlong local_318;
  int local_310 [90];
  int local_1a8 [90];
  
  FUN_14008ede4(local_310);
  if (local_310[0] == -1) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    uVar2 = 0xffffffffffffffff;
    if (*(longlong *)(param_2 + 8) + 1U != 0) {
      uVar2 = *(longlong *)(param_2 + 8) + 1U;
    }
    uVar6 = 4;
    if (4 < uVar2) {
      uVar6 = uVar2;
    }
    lVar4 = uVar6 * 0x168;
    if (0x5b05b05b05b05b < uVar2) {
      uVar3 = 0;
LAB_14008dfd0:
      FUN_14046a627(uVar3,lVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (lVar4 == 0) {
      uVar2 = 8;
      uVar6 = 0;
    }
    else {
      uVar2 = FUN_140361f10(0,lVar4);
      if (uVar2 == 0) {
        uVar3 = 8;
        goto LAB_14008dfd0;
      }
    }
    FUN_140469a10(uVar2,local_310,0x168);
    local_340 = 1;
    local_318 = *(longlong *)(param_2 + 8);
    local_338 = *param_2;
    uStack_334 = param_2[1];
    uStack_330 = param_2[2];
    uStack_32c = param_2[3];
    local_328 = *(undefined8 *)(param_2 + 4);
    uStack_320 = *(undefined8 *)(param_2 + 6);
    lVar4 = 0;
    local_350 = uVar6;
    uStack_348 = uVar2;
    while( true ) {
      uVar6 = local_340;
      FUN_14008ede4(local_1a8,&local_338);
      if (local_1a8[0] == -1) break;
      if (uVar6 == local_350) {
        lVar5 = local_318 + 1;
        if (lVar5 == 0) {
          lVar5 = -1;
        }
        FUN_14046c962(&local_350,uVar6,lVar5,8,0x168);
        uVar2 = uStack_348;
      }
      FUN_140469a10(uVar2 + lVar4 + 0x168,local_1a8,0x168);
      local_340 = uVar6 + 1;
      lVar4 = lVar4 + 0x168;
    }
    param_1[2] = local_340;
    *param_1 = local_350;
    param_1[1] = uStack_348;
  }
  return;
}


