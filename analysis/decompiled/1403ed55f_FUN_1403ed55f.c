// FUN_1403ed55f @ 1403ed55f size=343

void FUN_1403ed55f(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *param_2;
  lVar4 = param_2[7];
  iVar3 = (int)uVar1;
  if (lVar4 == 0) {
    if (iVar3 == 2) {
      *param_1 = 0;
      param_1[1] = 1;
      lVar4 = 0x10;
      uVar5 = 0;
    }
    else {
      if (param_2[3] == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = ((ulonglong)(param_2[4] - param_2[3]) >> 3) * -0x5555555555555555;
      }
      if (param_2[5] == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = ((ulonglong)(param_2[6] - param_2[5]) >> 3) * -0x5555555555555555;
      }
      if ((iVar3 == 1) && (param_2[1] != 0)) {
        uVar5 = 0;
      }
      else {
        param_1[2] = lVar7 + lVar4;
        uVar5 = 1;
      }
      *param_1 = lVar7 + lVar4;
      lVar4 = 8;
    }
  }
  else {
    if (iVar3 == 2) {
      uVar5 = ((ulonglong)(param_2[8] - lVar4) >> 3) * -0x5555555555555555;
      *param_1 = uVar5;
      param_1[1] = 1;
    }
    else {
      if (param_2[3] == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = ((ulonglong)(param_2[4] - param_2[3]) >> 3) * -0x5555555555555555;
      }
      uVar6 = ((ulonglong)(param_2[8] - lVar4) >> 3) * -0x5555555555555555;
      if (param_2[5] == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = ((ulonglong)(param_2[6] - param_2[5]) >> 3) * -0x5555555555555555;
      }
      lVar2 = param_2[1];
      uVar5 = lVar4 + lVar7 + uVar6;
      *param_1 = uVar5;
      param_1[1] = (ulonglong)(uVar6 <= uVar5 & (lVar2 == 0 | ~(byte)uVar1));
    }
    lVar4 = 0x10;
  }
  *(ulonglong *)((longlong)param_1 + lVar4) = uVar5;
  return;
}


