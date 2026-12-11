// FUN_140479a1f @ 140479a1f size=215

void FUN_140479a1f(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong local_28;
  longlong local_20;
  
  uVar5 = param_4 * 0x40;
  uVar4 = 1;
  if (0x7fffffffffffffc0 < uVar5 || param_4 >> 0x3a != 0) {
    lVar1 = 8;
    uVar5 = 0;
    goto LAB_140479ae7;
  }
  if (param_2 == 0) {
    plVar3 = &local_28;
    param_2 = 0;
  }
  else {
    param_2 = param_2 << 6;
    local_28 = 0x40;
    plVar3 = &local_20;
  }
  *plVar3 = param_2;
  if ((local_28 == 0) || (local_20 == 0)) {
    uVar2 = FUN_140361f10(0,uVar5 + 0x40);
    if (uVar2 != 0) {
      *(ulonglong *)((uVar2 & 0xffffffffffffffc0) + 0x38) = uVar2;
      lVar1 = (uVar2 & 0xffffffffffffffc0) + 0x40;
      goto LAB_140479acd;
    }
  }
  else {
    lVar1 = FUN_140006e4b(param_3,local_20,0x40,uVar5);
    if (lVar1 != 0) {
LAB_140479acd:
      param_1[1] = lVar1;
      lVar1 = 0x10;
      uVar4 = 0;
      goto LAB_140479ae7;
    }
  }
  param_1[1] = 0x40;
  lVar1 = 0x10;
LAB_140479ae7:
  *(ulonglong *)((longlong)param_1 + lVar1) = uVar5;
  *param_1 = uVar4;
  return;
}


