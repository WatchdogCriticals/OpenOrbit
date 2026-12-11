// FUN_140062487 @ 140062487 size=133

void FUN_140062487(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 8);
    uVar4 = 0;
    lVar5 = 0;
    do {
      if (*(longlong *)(lVar2 + lVar5) == param_1) {
        lVar5 = uVar4 * 0x10 + lVar2;
        plVar3 = *(longlong **)(lVar5 + 8);
        FUN_140469a10(lVar2 + uVar4 * 0x10,lVar5 + 0x10,(~uVar4 + lVar1) * 0x10);
        *(longlong *)(param_2 + 0x10) = lVar1 + -1;
        if (plVar3 == (longlong *)0x0) {
          return;
        }
        *plVar3 = *plVar3 + -1;
        if (*plVar3 == 0) {
          FUN_140059869(plVar3);
          return;
        }
        return;
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar1 * 0x10 != lVar5);
  }
  return;
}


