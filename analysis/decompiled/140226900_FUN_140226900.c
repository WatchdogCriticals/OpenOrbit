// FUN_140226900 @ 140226900 size=121

undefined4 * FUN_140226900(undefined4 *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  bool bVar5;
  
  plVar1 = (longlong *)*param_2;
  LOCK();
  bVar5 = plVar1[1] == 1;
  if (bVar5) {
    plVar1[1] = -1;
  }
  UNLOCK();
  if ((bVar5) && (plVar1[1] = 1, *plVar1 == 1)) {
    *(longlong *)(param_1 + 4) = plVar1[4];
    uVar2 = *(undefined4 *)((longlong)plVar1 + 0x14);
    lVar4 = plVar1[3];
    uVar3 = *(undefined4 *)((longlong)plVar1 + 0x1c);
    *param_1 = (int)plVar1[2];
    param_1[1] = uVar2;
    param_1[2] = (int)lVar4;
    param_1[3] = uVar3;
    plVar1[2] = 0;
    plVar1[3] = 1;
    plVar1[4] = 0;
  }
  else {
    FUN_140004610(param_1,plVar1[3],plVar1[4]);
  }
  switchD_140247ffb::default(param_2);
  return param_1;
}


