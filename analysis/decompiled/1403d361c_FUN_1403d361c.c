// FUN_1403d361c @ 1403d361c size=750

void FUN_1403d361c(ulonglong *param_1)

{
  longlong *lpMem;
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  HANDLE hHeap;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar3 = *param_1;
  lVar1 = 0x20;
  if (0x8000000000000028 < uVar3) {
    lVar1 = uVar3 + 0x7fffffffffffffd7;
  }
  switch(lVar1) {
  case 0:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xe:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1f:
    goto switchD_1403d3660_caseD_0;
  case 1:
switchD_1403d3660_caseD_1:
    uVar3 = param_1[1];
    break;
  case 3:
switchD_1403d3660_caseD_3:
    uVar3 = param_1[1];
LAB_1403d3723:
    FUN_1403c3c8d(uVar3);
    return;
  case 9:
    lpMem = (longlong *)param_1[1];
    if (((short)lpMem[0xb] == 3) && (lpMem[0xc] != 0)) {
      (**(code **)(lpMem[0xc] + 0x20))(lpMem[0xf],lpMem[0xd],lpMem[0xe]);
    }
    lVar1 = lpMem[0x10];
    if (lVar1 != 0) {
      puVar5 = (undefined8 *)lpMem[0x11];
      if ((code *)*puVar5 != (code *)0x0) {
        (*(code *)*puVar5)(lVar1);
      }
      if (puVar5[1] != 0) {
        FUN_140006e1f(lVar1,puVar5[2]);
      }
    }
    if (*lpMem != -1) {
      FUN_1400011d8(*lpMem,lpMem[1],1,1);
    }
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403d37b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  case 10:
  case 0xc:
  case 0xf:
  case 0x12:
switchD_1403d3660_caseD_a:
    uVar3 = param_1[1];
    uVar2 = param_1[2];
LAB_1403d3707:
    FUN_1400011d8(uVar3,uVar2,1,1);
    return;
  case 0xb:
    uVar3 = param_1[2];
    FUN_140001290(uVar3,param_1[3]);
    FUN_1400011d8(param_1[1],uVar3,8,0x18);
    return;
  case 0xd:
    if ((int)param_1[1] != 2) {
      return;
    }
LAB_1403d3683:
    uVar3 = param_1[2];
    break;
  case 0x10:
    FUN_1403c4d7f(param_1 + 2);
    return;
  case 0x1e:
switchD_1403d3660_caseD_1e:
    uVar3 = param_1[1];
    uVar2 = param_1[2];
LAB_1403d36ee:
    FUN_1400011d8(uVar3,uVar2,1,1);
    uVar3 = param_1[4];
    uVar2 = param_1[5];
    goto LAB_1403d3707;
  default:
    uVar2 = 0x1b;
    if ((longlong)uVar3 < 0) {
      uVar2 = uVar3 ^ 0x8000000000000000;
    }
    switch(uVar2) {
    case 0:
      uVar3 = param_1[1];
      if (uVar3 != 6) {
        if ((int)uVar3 == 5) {
          uVar3 = param_1[2];
          goto LAB_1403d3723;
        }
        if (uVar3 != 0) {
          return;
        }
      }
      FUN_14003010a(param_1[2],param_1[3]);
      return;
    case 1:
    case 2:
    case 4:
    case 0x18:
    case 0x25:
      goto switchD_1403d3660_caseD_a;
    case 3:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1a:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x26:
    case 0x27:
      goto switchD_1403d3660_caseD_0;
    case 5:
      goto switchD_1403d3660_caseD_3;
    case 6:
    case 7:
    case 0x19:
      goto switchD_1403d3660_caseD_1;
    case 8:
      uVar3 = param_1[5];
      goto LAB_1403d3723;
    case 9:
      puVar5 = (undefined8 *)param_1[2];
      if ((code *)*puVar5 != (code *)0x0) {
        (*(code *)*puVar5)(param_1[1]);
      }
      if (puVar5[1] == 0) {
        return;
      }
      uVar4 = puVar5[2];
      uVar3 = param_1[1];
      goto LAB_1403d38ae;
    case 10:
      goto switchD_1403d3660_caseD_1e;
    case 0xc:
      uVar3 = param_1[2];
      if (uVar3 == 0) {
        return;
      }
      puVar5 = (undefined8 *)param_1[3];
      break;
    case 0x11:
      if (2 < (uint)param_1[1]) {
        return;
      }
      uVar3 = param_1[2];
      uVar2 = param_1[3];
      goto LAB_1403d3707;
    case 0x12:
    case 0x14:
      if ((uint)param_1[1] < 2) {
        return;
      }
      goto LAB_1403d3683;
    case 0x13:
      uVar3 = param_1[1];
      if (uVar3 == 0) {
        return;
      }
      goto LAB_1403d36c5;
    case 0x1b:
      uVar2 = param_1[1];
      goto LAB_1403d36ee;
    case 0x1e:
                    /* WARNING: Could not recover jumptable at 0x0001403d38c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)param_1[1])();
      return;
    case 0x21:
      uVar3 = param_1[1];
      puVar5 = (undefined8 *)param_1[2];
      break;
    default:
      if ((longlong *)param_1[1] == (longlong *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001403d38fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[1] + 0x10))();
      return;
    }
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(uVar3);
    }
    if (puVar5[1] != 0) {
      uVar4 = puVar5[2];
LAB_1403d38ae:
      FUN_140006e1f(uVar3,uVar4);
      return;
    }
    goto switchD_1403d3660_caseD_0;
  }
LAB_1403d36c5:
  if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403d36e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    return;
  }
switchD_1403d3660_caseD_0:
  return;
}


