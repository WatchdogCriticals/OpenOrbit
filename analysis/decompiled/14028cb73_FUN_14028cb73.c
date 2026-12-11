// FUN_14028cb73 @ 14028cb73 size=211

void FUN_14028cb73(longlong param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  int local_268 [2];
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  longlong local_1e0;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 local_1a8 [360];
  undefined1 local_40 [24];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_140469a10(local_1a8,param_1 + 0x200,400);
  FUN_1400b2983(local_268,param_1);
  if (local_268[0] != -1) {
    uVar2 = FUN_1400ae518(*(undefined8 *)(local_1e0 + 0x14b8));
    FUN_14017bc7c(uVar2);
    FUN_14017cf56(local_268);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_1b8 = local_250;
  uStack_1b4 = uStack_24c;
  uStack_1b0 = uStack_248;
  uStack_1ac = uStack_244;
  local_1c8 = local_260;
  uStack_1c4 = uStack_25c;
  uStack_1c0 = uStack_258;
  uStack_1bc = uStack_254;
  local_1d0 = 1;
  FUN_14009f6b9(param_1 + 0x200,local_28,&local_1d0,local_40,local_20,local_1c);
  FUN_1400855b0(param_1 + 0x390);
  FUN_140085521(param_1);
  return;
}


