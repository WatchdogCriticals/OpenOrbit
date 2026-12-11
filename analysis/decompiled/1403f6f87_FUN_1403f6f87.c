// FUN_1403f6f87 @ 1403f6f87 size=78

undefined8 FUN_1403f6f87(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  LOCK();
  lVar3 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 == 0 || SCARRY8(lVar3,1) != *param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = param_2[2];
  if (lVar3 == *param_2) {
    FUN_1400554b2(param_2);
  }
  lVar1 = param_2[1];
  *(longlong **)(lVar1 + lVar3 * 8) = param_3;
  lVar3 = lVar3 + 1;
  param_2[2] = lVar3;
  *param_1 = lVar3;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),lVar3 == 0x10);
}


