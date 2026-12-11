// FUN_1400a7a5a @ 1400a7a5a size=163

longlong FUN_1400a7a5a(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_240 [248];
  longlong *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_28;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  lVar5 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar5,1) != *plVar1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_148 = plVar1;
  FUN_140469a10(local_240,param_4,0xf8);
  local_140 = param_5;
  local_138 = param_6;
  local_28 = 0;
  plVar3 = (longlong *)FUN_1400a7b8d(local_240);
  lVar4 = 0xcc;
  LOCK();
  lVar5 = *plVar3;
  if (lVar5 == 0xcc) {
    *plVar3 = 0x84;
  }
  else {
    lVar4 = lVar5;
  }
  UNLOCK();
  if (lVar5 != 0xcc) {
    lVar4 = (**(code **)(plVar3[2] + 0x20))();
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    lVar5 = FUN_1400abbe5(plVar1);
    return lVar5;
  }
  return lVar4;
}


