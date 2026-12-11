// FUN_14016988d @ 14016988d size=299

void FUN_14016988d(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  int local_1a0 [42];
  undefined4 local_f8;
  undefined4 local_f4;
  
  local_f8 = FUN_14008e85e(*(undefined8 *)(param_2 + 0x88));
  local_f4 = *(undefined4 *)(param_2 + 0x90);
  local_1a0[0] = CONCAT31(local_1a0[0]._1_3_,0xc);
  lVar7 = param_2;
  FUN_1403b46cb(&local_1b8,param_2);
  uVar6 = (uint)lVar7;
  if (local_1b8 == -1) {
    lVar7 = *(longlong *)(param_2 + 0x150);
    uVar3 = *(undefined8 *)(param_2 + 0xa0);
    uVar1 = *(undefined8 *)(param_2 + 0xa8);
    lVar4 = FUN_140084e38(lVar7 + 0x11d0);
    FUN_1401699b8(local_1a0,lVar4 + 8,uVar3,uVar1);
    if (local_1a0[0] != -1) {
      FUN_140084d02(local_1a0);
    }
    FUN_1400246e3(lVar4,uVar6 & 0xffffff01);
    FUN_1403bc4d6(*(undefined8 *)(lVar7 + 0x14b0),uVar3,uVar1);
    puVar5 = (undefined8 *)FUN_1400a0c6f(*(longlong *)(lVar7 + 0x14b8) + 0x10);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_14047546f();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_1403bb851(*puVar5,uVar3,uVar1);
    uVar3 = 0xffffffffffffffff;
  }
  else {
    param_1[2] = local_1b0;
    param_1[3] = uStack_1a8;
    param_1[1] = local_1b8;
    uVar3 = 0x8000000000000000;
  }
  *param_1 = uVar3;
  return;
}


