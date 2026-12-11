// FUN_1402aed7d @ 1402aed7d size=201

void FUN_1402aed7d(undefined8 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (param_2[1] == param_2[2]) {
    *param_1 = 2;
    return;
  }
  param_2[1] = param_2[1] + 0x10;
  lVar5 = *param_2;
  uVar1 = param_2[3];
  param_2[3] = uVar1 + 1;
  if (*(int *)(lVar5 + 0x18) == 1) {
    plVar3 = *(longlong **)(*(longlong *)(lVar5 + 0x20) + 0x20);
    if (plVar3 == (longlong *)0x1) {
      if (-1 < (longlong)uVar1) {
        plVar3 = (longlong *)(uVar1 * 2);
        goto LAB_1402aee05;
      }
    }
    else {
      param_2 = (longlong *)(ulonglong)*(uint *)(lVar5 + 0x1c);
      if ((param_2 < plVar3) &&
         (lVar2 = *(longlong *)(*(longlong *)(lVar5 + 0x20) + 0x18),
         uVar6 = (ulonglong)*(uint *)(lVar2 + (longlong)param_2 * 8),
         uVar1 <= *(uint *)(lVar2 + 4 + (longlong)param_2 * 8) - uVar6 >> 1)) {
        param_2 = (longlong *)((longlong)param_2 * 2);
        plVar3 = (longlong *)((uVar6 - 2) + uVar1 * 2);
        if (uVar1 == 0) {
          plVar3 = param_2;
        }
LAB_1402aee05:
        if (plVar3 < *(longlong **)(lVar5 + 0x10)) {
          param_2 = *(longlong **)(*(longlong *)(lVar5 + 8) + (longlong)plVar3 * 8);
          uVar4 = 0;
          if ((param_2 == (longlong *)0x0) ||
             (*(longlong **)(lVar5 + 0x10) <= (longlong *)((longlong)plVar3 + 1)))
          goto LAB_1402aee3a;
          lVar2 = *(longlong *)(*(longlong *)(lVar5 + 8) + ((longlong)plVar3 + 1) * 8);
          lVar5 = 0;
          if (lVar2 != 0) {
            param_2 = (longlong *)((longlong)param_2 + -1);
            lVar5 = lVar2 + -1;
            uVar4 = 1;
            goto LAB_1402aee3a;
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_1402aee3a:
  *param_1 = uVar4;
  param_1[1] = param_2;
  param_1[2] = lVar5;
  return;
}


