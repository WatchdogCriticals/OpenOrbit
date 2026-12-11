// FUN_1402c44b6 @ 1402c44b6 size=57

longlong * FUN_1402c44b6(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  
  if (param_1 == (longlong *)0xffffffffffffffff) {
LAB_1402c44d7:
    param_1 = (longlong *)0x0;
  }
  else {
    lVar3 = *param_1;
    do {
      if (lVar3 == 0) goto LAB_1402c44d7;
      if (lVar3 < 0) {
        FUN_14046a810(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056b3b0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      LOCK();
      lVar1 = *param_1;
      bVar4 = lVar3 == lVar1;
      if (bVar4) {
        *param_1 = lVar3 + 1;
      }
      else {
        lVar3 = lVar1;
      }
      UNLOCK();
    } while (!bVar4);
  }
  return param_1;
}


