// FUN_140429282 @ 140429282 size=19

void FUN_140429282(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (*param_1 == 0xffffffffffffffff) {
    FUN_140429295(param_1 + 1);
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
    return;
  case 1:
    FUN_1400011d8(uVar2,param_1[1],1,1);
    uVar2 = param_1[3];
    uVar1 = param_1[4];
    goto LAB_140429328;
  default:
    uVar2 = param_1[1];
    break;
  case 6:
    uVar2 = param_1[1];
    if (((uint)uVar2 & 3) - 2 < 2) {
      return;
    }
    if ((uVar2 & 3) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001404293bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    return;
  case 7:
    uVar2 = param_1[1];
    uVar1 = 1;
    if ((longlong)uVar2 < 0) {
      uVar1 = uVar2 ^ 0x8000000000000000;
    }
    if (uVar1 != 1) {
      if (uVar1 != 0) {
        return;
      }
      if ((longlong *)param_1[2] == (longlong *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x000140429391. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[2] + 0x10))();
      return;
    }
  }
  uVar1 = param_1[2];
LAB_140429328:
  FUN_1400011d8(uVar2,uVar1,1,1);
  return;
}


