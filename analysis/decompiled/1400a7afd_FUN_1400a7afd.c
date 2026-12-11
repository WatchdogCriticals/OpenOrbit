// FUN_1400a7afd @ 1400a7afd size=144

longlong FUN_1400a7afd(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_238 [248];
  longlong *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_20;
  
  local_140 = (longlong *)*param_1;
  LOCK();
  lVar4 = *local_140;
  *local_140 = *local_140 + 1;
  UNLOCK();
  if (*local_140 == 0 || SCARRY8(lVar4,1) != *local_140 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(local_238,param_4,0xf8);
  local_138 = param_5;
  local_130 = param_6;
  local_20 = 0;
  plVar2 = (longlong *)FUN_1400a7b8d(local_238);
  lVar3 = 0xcc;
  LOCK();
  lVar4 = *plVar2;
  if (lVar4 == 0xcc) {
    *plVar2 = 0x84;
  }
  else {
    lVar3 = lVar4;
  }
  UNLOCK();
  if (lVar4 == 0xcc) {
    return lVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400a7b87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar4 = (**(code **)(plVar2[2] + 0x20))();
  return lVar4;
}


