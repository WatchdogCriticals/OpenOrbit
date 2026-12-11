// FUN_1403401a3 @ 1403401a3 size=66

longlong FUN_1403401a3(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar2 = *param_1;
  do {
    lVar4 = *(longlong *)(lVar2 + 8);
    while (lVar4 != -1) {
      if (lVar4 < 0) {
        FUN_14046a810(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140561288);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      LOCK();
      lVar1 = *(longlong *)(lVar2 + 8);
      bVar5 = lVar4 == lVar1;
      if (bVar5) {
        *(longlong *)(lVar2 + 8) = lVar4 + 1;
      }
      else {
        lVar4 = lVar1;
      }
      UNLOCK();
      if (bVar5) {
        return lVar2;
      }
    }
  } while( true );
}


