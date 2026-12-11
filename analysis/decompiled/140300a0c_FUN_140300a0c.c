// FUN_140300a0c @ 140300a0c size=267

void FUN_140300a0c(ulonglong *param_1,longlong *param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  longlong lVar7;
  
  switch(*param_1 ^ 0x8000000000000000) {
  case 0:
    if ((char)param_1[1] == '\0') {
      uVar3 = 1;
    }
    else if ((char)param_1[1] == '\x01') {
      uVar3 = 2;
    }
    else {
      uVar3 = *(undefined1 *)((longlong)param_1 + 9);
    }
    lVar4 = *param_2;
    lVar2 = param_2[2];
    if (lVar2 == lVar4) {
      FUN_14046a7b0(param_2);
      lVar4 = *param_2;
    }
    lVar7 = param_2[1];
    *(undefined1 *)(lVar7 + lVar2) = uVar3;
    param_2[2] = lVar2 + 1;
    uVar3 = *(undefined1 *)((longlong)param_1 + 10);
    uVar1 = *(undefined1 *)((longlong)param_1 + 0xb);
    if (lVar2 + 1 == lVar4) {
      FUN_14046a7b0(param_2);
      lVar7 = param_2[1];
    }
    uVar3 = FUN_140302524(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar3) & 0xffffffff,
                          CONCAT71((int7)((ulonglong)param_1 >> 8),uVar1) & 0xffffffff);
    *(undefined1 *)(lVar7 + 1 + lVar2) = uVar3;
    param_2[2] = lVar2 + 2;
    break;
  default:
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    goto LAB_140300a88;
  case 2:
  case 4:
    uVar5 = param_1[2];
    uVar6 = param_1[3];
LAB_140300a88:
    FUN_140348900(param_2,uVar5,uVar6 + uVar5);
    return;
  case 3:
    lVar4 = param_2[2];
    if (lVar4 == *param_2) {
      FUN_14046a7b0(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar4) = 1;
    param_2[2] = lVar4 + 1;
  }
  return;
}


