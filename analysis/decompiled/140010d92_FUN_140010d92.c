// FUN_140010d92 @ 140010d92 size=95

undefined8 *
FUN_140010d92(undefined8 *param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  
  uVar3 = *param_2;
  if ((uVar3 & 1) == 0) {
    LOCK();
    plVar1 = (longlong *)(uVar3 + 0x10);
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
    param_1[3] = uVar3;
    *param_1 = &PTR_FUN_1404b2a10;
  }
  else {
    FUN_14046b7e1(param_1,param_2,uVar3,uVar3 & 0xfffffffffffffffe,param_3,param_4);
  }
  return param_1;
}


