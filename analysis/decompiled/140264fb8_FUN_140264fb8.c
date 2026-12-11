// FUN_140264fb8 @ 140264fb8 size=453

void FUN_140264fb8(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong local_1f8;
  longlong local_1f0;
  longlong *local_1e8;
  longlong local_1e0;
  longlong lStack_1d8;
  longlong local_1d0;
  longlong lStack_1c8;
  longlong local_1c0;
  longlong lStack_1b8;
  longlong local_1b0;
  longlong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  longlong lStack_f0;
  undefined **local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  
  if (*param_3 == -2) {
    lVar3 = 0;
  }
  else {
    local_f8 = (undefined4)*param_3;
    uStack_f4 = *(undefined4 *)((longlong)param_3 + 4);
    lStack_f0 = param_3[1];
    local_e8 = (undefined **)param_3[2];
    uStack_e0 = (undefined4)param_3[3];
    uStack_dc = *(undefined4 *)((longlong)param_3 + 0x1c);
    FUN_1403c1426(&local_1e0);
    lVar3 = lStack_1d8;
    if (local_1e0 != -1) {
      param_1[6] = local_1b0;
      param_1[4] = local_1c0;
      param_1[5] = lStack_1b8;
      param_1[2] = local_1d0;
      param_1[3] = lStack_1c8;
      *param_1 = local_1e0;
      param_1[1] = lStack_1d8;
      return;
    }
  }
  FUN_14010341b(&local_1e0);
  FUN_140225ca0(&local_1d0,param_2);
  local_100 = lVar3;
  lVar2 = FUN_140361f10(0,0xe8);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xe8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,&local_1e0,0xe8);
  local_e8 = &PTR_FUN_1404f1f38;
  local_f8 = CONCAT31(local_f8._1_3_,0x1d);
  plVar5 = &local_1f8;
  lStack_f0 = lVar2;
  FUN_1403b46cb(plVar5,param_2);
  if (local_1f8 == -1) {
    lVar2 = lStack_1c8;
    lVar4 = FUN_14026517d(local_1d0);
    if (lVar4 != 2) {
      FUN_140265afb(local_1d0,lStack_1c8);
      lVar3 = -1;
      if (lVar4 == 1) {
        param_1[1] = lVar2;
        lVar3 = -0x7fffffffffffffed;
      }
      *param_1 = lVar3;
      return;
    }
    lVar4 = -0x7ffffffffffffff0;
    lVar2 = 2;
  }
  else {
    lVar4 = -0x8000000000000000;
    lVar3 = local_1f0;
    lVar2 = local_1f8;
    plVar5 = local_1e8;
  }
  FUN_140265afb(local_1d0,lStack_1c8);
  *param_1 = lVar4;
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  param_1[3] = (longlong)plVar5;
  return;
}


