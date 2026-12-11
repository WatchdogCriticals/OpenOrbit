// FUN_14041f54f @ 14041f54f size=235

void FUN_14041f54f(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  short *psVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  longlong local_30;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined1 local_20;
  undefined7 uStack_1f;
  
  if ((*param_2 & 0xfffffffe) == 2) {
    lVar1 = *(longlong *)(param_2 + 2);
    uVar5 = *(ulonglong *)(param_2 + 4) >> 1;
    uVar4 = uVar5;
    if (lVar1 == 0) {
      uVar4 = 0;
    }
    lVar3 = 2;
    if (lVar1 != 0) {
      lVar3 = lVar1;
    }
    if ((uVar4 != 0) && (psVar2 = (short *)(lVar3 + uVar4 * 2 + -2), psVar2 != (short *)0x0)) {
      lVar1 = lVar3 + uVar5 * 2 + -4;
      do {
        if ((*psVar2 != 0) || (uVar5 = uVar5 - 1, uVar5 == 0)) break;
        psVar2 = (short *)(lVar3 + uVar5 * 2 + -2);
        bVar6 = lVar1 != 0;
        lVar1 = lVar1 + -2;
      } while (bVar6);
    }
    FUN_140001490(&local_30);
    if (local_30 == -1) {
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 2) = 0x80070459;
      *param_1 = -1;
    }
    else {
      param_1[2] = CONCAT71(uStack_1f,local_20);
      *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(local_20,uStack_27);
      *param_1 = local_30;
      *(undefined1 *)(param_1 + 1) = local_28;
    }
  }
  else {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0x8007000d;
    *param_1 = -1;
  }
  FUN_14041f522(*(undefined8 *)(param_2 + 2));
  return;
}


