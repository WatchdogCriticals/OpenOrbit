// FUN_1403044d2 @ 1403044d2 size=456

void FUN_1403044d2(ulonglong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  HANDLE hHeap;
  ulonglong uVar3;
  LPVOID lpMem;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = 1;
  if ((longlong)*param_1 < 0) {
    uVar2 = *param_1 ^ 0x8000000000000000;
  }
  switch(uVar2) {
  case 0:
  case 0xb:
  case 0xc:
  case 0x11:
    goto switchD_140304506_caseD_0;
  case 1:
    FUN_14030469a(param_1);
    return;
  case 2:
    lpMem = (LPVOID)param_1[10];
    goto LAB_140304625;
  case 3:
    FUN_1403047c5(param_1 + 1);
    return;
  case 4:
    FUN_1402db98e(param_1 + 1);
    return;
  case 5:
    FUN_140304834(param_1 + 1);
    return;
  case 6:
  case 0xd:
  case 0x12:
  case 0x13:
  case 0x14:
    uVar2 = param_1[1];
    if (uVar2 == 0xffffffffffffffff) {
      return;
    }
    break;
  case 7:
    uVar2 = param_1[1];
    if (uVar2 != 0xffffffffffffffff) {
      FUN_140304883(param_1 + 5);
      uVar3 = param_1[2];
      uVar4 = 1;
      uVar5 = 1;
      goto LAB_140304610;
    }
  default:
    uVar2 = param_1[2];
    if (uVar2 == 0xffffffffffffffff) {
switchD_140304506_caseD_0:
      return;
    }
    uVar3 = param_1[3];
    goto LAB_140304604;
  case 8:
    FUN_1400011d8(param_1[1],param_1[2],1,2);
    FUN_1400011d8(param_1[4],param_1[5],2,4);
    uVar3 = param_1[8];
    FUN_140001290(uVar3,param_1[9]);
    uVar2 = param_1[7];
    uVar4 = 8;
    uVar5 = 0x18;
    goto LAB_140304610;
  case 9:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    FUN_1403048ed(param_1 + 4);
    return;
  case 10:
    uVar2 = param_1[1];
    break;
  case 0xe:
    plVar1 = (longlong *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14002322d();
      return;
    }
    return;
  case 0xf:
    FUN_140304946(param_1 + 1);
    return;
  case 0x10:
    lpMem = (LPVOID)param_1[1];
LAB_140304625:
    FUN_1403046f9(lpMem);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140304641. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  }
  uVar3 = param_1[2];
LAB_140304604:
  uVar4 = 1;
  uVar5 = 1;
LAB_140304610:
  FUN_1400011d8(uVar2,uVar3,uVar4,uVar5);
  return;
}


