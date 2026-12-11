// FUN_14041e9f2 @ 14041e9f2 size=231

longlong * FUN_14041e9f2(ulonglong *param_1,int *param_2,longlong param_3)

{
  int *piVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *plVar6;
  bool bVar7;
  
  plVar6 = (longlong *)0x0;
  if ((((*param_2 == 0x38) && ((short)param_2[1] == 0)) && (*(short *)((longlong)param_2 + 6) == 0))
     && (*(longlong *)(param_2 + 2) == 0x46000000000000c0)) {
    uVar5 = *param_1;
    if ((longlong)uVar5 < 0) {
      LOCK();
      piVar1 = (int *)(uVar5 * 2 + 0x18);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      plVar6 = (longlong *)(uVar5 * 2);
    }
    else {
      plVar4 = (longlong *)FUN_140361f10(0,0x20);
      if (plVar4 == (longlong *)0x0) {
        FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *plVar4 = (longlong)&PTR_LAB_140574910;
      plVar4[1] = (longlong)&PTR_FUN_140574930;
      plVar4[2] = param_3;
      *(int *)(plVar4 + 3) = (int)uVar5;
      *(undefined4 *)((longlong)plVar4 + 0x1c) = 1;
      while( true ) {
        LOCK();
        uVar2 = *param_1;
        bVar7 = uVar5 == uVar2;
        if (bVar7) {
          *param_1 = (ulonglong)plVar4 >> 1 | 0x8000000000000000;
        }
        else {
          uVar5 = uVar2;
        }
        UNLOCK();
        if (bVar7) {
          LOCK();
          *(int *)(plVar4 + 3) = (int)plVar4[3] + 1;
          UNLOCK();
          return plVar4;
        }
        if ((longlong)uVar5 < 0) break;
        LOCK();
        *(int *)(plVar4 + 3) = (int)uVar5;
        UNLOCK();
      }
      plVar6 = (longlong *)(uVar5 * 2);
      LOCK();
      piVar1 = (int *)(uVar5 * 2 + 0x18);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      (**(code **)(*plVar4 + 0x10))();
    }
  }
  return plVar6;
}


