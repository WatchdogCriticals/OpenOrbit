// FUN_140010c43 @ 140010c43 size=220

void FUN_140010c43(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  code *pcVar2;
  HANDLE hHeap;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  
  LOCK();
  bVar5 = param_2[2] == 1;
  if (bVar5) {
    param_2[2] = 0;
  }
  UNLOCK();
  if (bVar5) {
    lVar3 = *param_2;
    lVar1 = param_2[1];
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_2);
    FUN_140469a10(lVar3,param_3,param_4);
    *param_1 = lVar1;
    param_1[1] = lVar3;
    param_1[2] = param_4;
    return;
  }
  if (param_4 < 0) {
    uVar4 = 0;
LAB_140010cb4:
    FUN_14046a627(uVar4,param_4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (param_4 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,param_4);
    if (lVar3 == 0) {
      uVar4 = 1;
      goto LAB_140010cb4;
    }
    *param_1 = param_4;
    param_1[1] = lVar3;
    param_1[2] = 0;
    FUN_140469a10(lVar3,param_3,param_4);
    param_1[2] = param_4;
  }
  FUN_14001092b(param_2);
  return;
}


