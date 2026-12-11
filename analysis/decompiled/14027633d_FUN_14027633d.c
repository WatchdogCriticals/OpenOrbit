// FUN_14027633d @ 14027633d size=263

longlong FUN_14027633d(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_fd8 [24];
  undefined1 local_fc0 [360];
  undefined4 local_e58;
  undefined4 uStack_e54;
  undefined4 uStack_e50;
  undefined4 uStack_e4c;
  undefined8 local_e48;
  undefined8 local_e40;
  undefined1 local_e38 [3600];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  
  FUN_140469a10(local_e38,param_2,0x708);
  FUN_140469a10(local_fc0,param_1,0x168);
  local_e40 = *(undefined8 *)(param_1 + 0x180);
  local_e48 = *(undefined8 *)(param_1 + 0x178);
  local_e58 = *(undefined4 *)(param_1 + 0x168);
  uStack_e54 = *(undefined4 *)(param_1 + 0x16c);
  uStack_e50 = *(undefined4 *)(param_1 + 0x170);
  uStack_e4c = *(undefined4 *)(param_1 + 0x174);
  local_28 = *(undefined4 *)(param_1 + 0x188);
  local_24 = *(undefined4 *)(param_1 + 0x18c);
  local_20 = 0;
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
  FUN_1403f1666(local_fd8,uVar4,uVar5);
  plVar1 = (longlong *)FUN_140167f09(local_fc0);
  FUN_1400a7fce(local_fd8);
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
                    /* WARNING: Could not recover jumptable at 0x000140276436. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)(plVar1[2] + 0x20))(plVar1);
  return lVar3;
}


