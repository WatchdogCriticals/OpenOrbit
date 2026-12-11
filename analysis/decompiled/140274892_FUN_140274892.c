// FUN_140274892 @ 140274892 size=269

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_140274892(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_13f8 [24];
  undefined1 local_13e0 [360];
  undefined4 local_1278;
  undefined4 uStack_1274;
  undefined4 uStack_1270;
  undefined4 uStack_126c;
  undefined8 local_1268;
  undefined8 local_1260;
  undefined1 local_1258 [4656];
  undefined4 local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = 0x14027489f;
  FUN_140469a10(local_1258,param_2,0x918);
  FUN_140469a10(local_13e0,param_1,0x168);
  local_1260 = *(undefined8 *)(param_1 + 0x180);
  local_1268 = *(undefined8 *)(param_1 + 0x178);
  local_1278 = *(undefined4 *)(param_1 + 0x168);
  uStack_1274 = *(undefined4 *)(param_1 + 0x16c);
  uStack_1270 = *(undefined4 *)(param_1 + 0x170);
  uStack_126c = *(undefined4 *)(param_1 + 0x174);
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
  FUN_1403f1666(local_13f8,uVar4,uVar5);
  plVar1 = (longlong *)FUN_14011c3fe(local_13e0);
  FUN_1400a7fce(local_13f8);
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
                    /* WARNING: Could not recover jumptable at 0x000140274991. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)(plVar1[2] + 0x20))(plVar1);
  return lVar3;
}


