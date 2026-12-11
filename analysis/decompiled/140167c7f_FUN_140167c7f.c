// FUN_140167c7f @ 140167c7f size=312

void FUN_140167c7f(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *param_1 = -1;
    return;
  }
  lVar9 = param_2;
  lVar2 = FUN_1403ba9e3(param_2);
  uVar8 = (uint)lVar9;
  *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + -1;
  lVar3 = FUN_14008b019(*(undefined8 *)(lVar2 + -0x20));
  lVar9 = *(longlong *)(lVar3 + 0x160);
  if (lVar9 < 0) {
    uVar7 = 0;
LAB_140167cc2:
    lVar10 = lVar9;
  }
  else {
    if (lVar9 == 0) {
      lVar4 = 1;
      lVar5 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(lVar3 + 0x158);
      lVar4 = FUN_140361f10(0,lVar9);
      if (lVar4 == 0) {
        uVar7 = 1;
        goto LAB_140167cc2;
      }
      FUN_140469a10(lVar4,uVar7,lVar9);
      lVar5 = lVar9;
    }
    lVar10 = *(longlong *)(lVar2 + -0xc0);
    if (-1 < lVar10) {
      if (lVar10 == 0) {
        lVar6 = 1;
        lVar2 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(lVar2 + -200);
        lVar6 = FUN_140361f10(0,lVar10);
        if (lVar6 == 0) {
          uVar7 = 1;
          goto LAB_140167d24;
        }
        FUN_140469a10(lVar6,uVar7,lVar10);
        lVar2 = lVar10;
      }
      FUN_1400246e3(lVar3,uVar8 & 0xffffff01);
      *param_1 = lVar5;
      param_1[1] = lVar4;
      param_1[2] = lVar9;
      param_1[3] = lVar2;
      param_1[4] = lVar6;
      param_1[5] = lVar10;
      return;
    }
    uVar7 = 0;
  }
LAB_140167d24:
  FUN_14046a627(uVar7,lVar10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


