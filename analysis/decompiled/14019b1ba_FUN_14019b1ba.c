// FUN_14019b1ba @ 14019b1ba size=196

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14019b1ba(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_1418;
  undefined4 uStack_1410;
  undefined4 uStack_140c;
  undefined4 local_1408;
  undefined4 uStack_1404;
  undefined4 uStack_1400;
  undefined4 uStack_13fc;
  undefined8 local_13f8 [13];
  undefined8 local_1390 [620];
  undefined8 uStack_30;
  
  uStack_30 = 0x14019b1cb;
  puVar3 = (undefined8 *)(param_1 + 8);
  puVar4 = local_13f8;
  for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_1408 = param_1[4];
  uStack_1404 = param_1[5];
  uStack_1400 = param_1[6];
  uStack_13fc = param_1[7];
  local_1418._0_4_ = *param_1;
  local_1418._4_4_ = param_1[1];
  uStack_1410 = param_1[2];
  uStack_140c = param_1[3];
  puVar3 = &local_1418;
  puVar4 = local_1390;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_14019b27e(&local_1418);
  FUN_14019b28d(local_1390,local_13f8);
  plVar1 = *(longlong **)(param_1 + 0x20);
  if ((int)plVar1[3] != -1) {
    FUN_140199d9f(plVar1 + 3);
  }
  FUN_140469a10(plVar1 + 3,local_1390,0x1368);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140199cf0(plVar1);
    return;
  }
  return;
}


