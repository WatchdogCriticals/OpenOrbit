// FUN_140272d40 @ 140272d40 size=269

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_140272d40(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_1368 [24];
  undefined1 local_1350 [360];
  undefined4 local_11e8;
  undefined4 uStack_11e4;
  undefined4 uStack_11e0;
  undefined4 uStack_11dc;
  undefined8 local_11d8;
  undefined8 local_11d0;
  undefined1 local_11c8 [4512];
  undefined4 local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = 0x140272d4d;
  FUN_140469a10(local_11c8,param_2,0x8d0);
  FUN_140469a10(local_1350,param_1,0x168);
  local_11d0 = *(undefined8 *)(param_1 + 0x180);
  local_11d8 = *(undefined8 *)(param_1 + 0x178);
  local_11e8 = *(undefined4 *)(param_1 + 0x168);
  uStack_11e4 = *(undefined4 *)(param_1 + 0x16c);
  uStack_11e0 = *(undefined4 *)(param_1 + 0x170);
  uStack_11dc = *(undefined4 *)(param_1 + 0x174);
  local_28 = *(undefined4 *)(param_1 + 0x188);
  local_24 = *(undefined4 *)(param_1 + 0x18c);
  local_20 = local_20 & 0xffffffffffffff00;
  if (DAT_1405c9580 != 0) {
    FUN_140484cfe();
  }
  if (DAT_1405c9530 == 2) {
    uVar4 = DAT_1405c9520;
    uVar5 = DAT_1405c9528;
  }
  else {
    uVar4 = DAT_1405c9560;
    uVar5 = DAT_1405c9568;
  }
  FUN_1403f1666(local_1368,uVar4,uVar5);
  plVar1 = (longlong *)FUN_14015342c(local_1350);
  FUN_1400a7fce(local_1368);
  lVar2 = 0xcc;
  LOCK();
  lVar3 = *plVar1;
  if (lVar3 == 0xcc) {
    *plVar1 = 0x84;
  }
  else {
    lVar2 = lVar3;
  }
  UNLOCK();
  if (lVar3 == 0xcc) {
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000140272e3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)(plVar1[2] + 0x20))(plVar1);
  return lVar3;
}


