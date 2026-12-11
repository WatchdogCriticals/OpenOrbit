// FUN_140010a22 @ 140010a22 size=329

void FUN_140010a22(longlong *param_1,longlong *param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  HANDLE hHeap;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong local_50;
  longlong lStack_48;
  ulonglong local_40;
  longlong lStack_38;
  
  if (param_2[2] == 1) {
    lVar3 = *param_2;
    uVar6 = param_2[1];
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_2);
    param_3 = param_3 - lVar3;
    lStack_48 = param_4 + param_3;
    uVar2 = uVar6 >> 10;
    uVar4 = 0x3f;
    if (uVar2 != 0) {
      for (; uVar2 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar2 = (uVar4 ^ 0xffffffffffffffc0) + 0x41;
    uVar4 = 7;
    if (uVar2 < 7) {
      uVar4 = uVar2;
    }
    lStack_38 = (uVar4 & 0xffffffff) * 4 + 1;
    local_50 = lVar3;
    local_40 = uVar6;
    FUN_140010b6b(&local_50,param_3);
    param_1[2] = local_40;
    param_1[3] = lStack_38;
    *param_1 = local_50;
    param_1[1] = lStack_48;
  }
  else {
    if ((longlong)param_4 < 0) {
      uVar5 = 0;
LAB_140010ad4:
      FUN_14046a627(uVar5,param_4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_4 == 0) {
      lVar3 = 1;
      uVar6 = 0;
    }
    else {
      lVar3 = FUN_140361f10(0,param_4);
      if (lVar3 == 0) {
        uVar5 = 1;
        goto LAB_140010ad4;
      }
      FUN_140469a10(lVar3,param_3,param_4);
      uVar6 = param_4;
    }
    FUN_14001092b(param_2);
    uVar4 = 0x3f;
    if (uVar6 >> 10 != 0) {
      for (; (uVar6 >> 10) >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar2 = (uVar4 ^ 0xffffffffffffffc0) + 0x41;
    uVar4 = 7;
    if (uVar2 < 7) {
      uVar4 = uVar2;
    }
    *param_1 = lVar3;
    param_1[1] = param_4;
    param_1[2] = uVar6;
    param_1[3] = (uVar4 & 0xffffffff) * 4 + 1;
  }
  return;
}


