// FUN_1400d2434 @ 1400d2434 size=344

void FUN_1400d2434(ulonglong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  lVar1 = 0x20;
  if (0x8000000000000028 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd7;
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
    goto switchD_1400d2477_caseD_0;
  case 1:
    uVar2 = param_1[1];
    break;
  case 3:
    FUN_140068999(param_1 + 1);
    return;
  case 9:
    FUN_1400d25eb(param_1[1]);
    return;
  case 10:
  case 0xc:
  case 0xf:
  case 0x12:
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    goto LAB_1400d2488;
  case 0xb:
    uVar2 = param_1[2];
    FUN_140001290(uVar2,param_1[3]);
    FUN_1400011d8(param_1[1],uVar2,8,0x18);
    return;
  case 0xd:
    if ((int)param_1[1] != 2) {
      return;
    }
    uVar2 = param_1[2];
    break;
  case 0x10:
    if ((short)param_1[2] == 1) {
      uVar2 = param_1[3];
      if (uVar2 == 0xffffffffffffffff) {
        return;
      }
      uVar3 = param_1[4];
      goto LAB_1400d2488;
    }
    if ((short)param_1[2] != 0) {
      return;
    }
    uVar2 = param_1[3];
    break;
  case 0x1e:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar2 = param_1[4];
    uVar3 = param_1[5];
LAB_1400d2488:
    FUN_1400011d8(uVar2,uVar3,1,1);
    return;
  default:
    FUN_1400827b6(param_1);
    return;
  }
  if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001400d2571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    return;
  }
switchD_1400d2477_caseD_0:
  return;
}


