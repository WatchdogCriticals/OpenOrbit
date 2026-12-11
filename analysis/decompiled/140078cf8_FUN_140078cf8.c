// FUN_140078cf8 @ 140078cf8 size=21

void FUN_140078cf8(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  
  if (*param_1 == 0xffffffffffffffff) {
                    /* WARNING: Could not recover jumptable at 0x000140078d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)param_1[1] + 0x10))();
    return;
  }
  uVar2 = *param_1;
  uVar1 = 1;
  if ((longlong)uVar2 < 0) {
    uVar1 = uVar2 ^ 0x8000000000000000;
  }
  switch(uVar1) {
  case 0:
  case 3:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    break;
  case 1:
    FUN_1400011d8(uVar2,param_1[1],1,1);
    uVar2 = param_1[3];
    plVar3 = (longlong *)param_1[4];
    goto LAB_14006e5ba;
  default:
    uVar2 = param_1[1];
    plVar3 = (longlong *)param_1[2];
LAB_14006e5ba:
    FUN_1400011d8(uVar2,plVar3,1,1);
    return;
  case 6:
    uVar2 = param_1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014006e651. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
    break;
  case 7:
    uVar2 = param_1[1];
    plVar3 = (longlong *)param_1[2];
    uVar1 = 1;
    if ((longlong)uVar2 < 0) {
      uVar1 = uVar2 ^ 0x8000000000000000;
    }
    if (uVar1 == 1) goto LAB_14006e5ba;
    if ((uVar1 == 0) && (plVar3 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00014006e626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      return;
    }
  }
  return;
}


