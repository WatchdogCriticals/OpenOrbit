// FUN_140010ee4 @ 140010ee4 size=51

undefined8 *
FUN_140010ee4(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  
  lVar3 = *param_2;
  LOCK();
  plVar1 = (longlong *)(lVar3 + 0x20);
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
    FUN_14046b7d8();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = lVar3;
  *param_1 = &PTR_FUN_14054af80;
  return param_1;
}


