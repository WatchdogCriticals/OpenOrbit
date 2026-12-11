// FUN_1400b5503 @ 1400b5503 size=38

void FUN_1400b5503(ulonglong *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*param_1 == 0xffffffffffffffff) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  }
  uVar3 = *param_1;
  uVar2 = 0x1b;
  if ((longlong)uVar3 < 0) {
    uVar2 = uVar3 ^ 0x8000000000000000;
  }
  switch(uVar2) {
  case 0:
    FUN_14006893d(param_1 + 1);
    return;
  case 1:
  case 2:
  case 4:
  case 0x18:
  case 0x25:
    uVar3 = param_1[1];
    uVar2 = param_1[2];
    goto LAB_1400828d3;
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
    break;
  case 5:
    param_1 = param_1 + 1;
    goto LAB_140082898;
  case 6:
  case 7:
  case 0x19:
    uVar3 = param_1[1];
    goto LAB_1400828f7;
  case 8:
    param_1 = param_1 + 5;
LAB_140082898:
    FUN_140068999(param_1);
    return;
  case 9:
  case 0x21:
    uVar3 = param_1[1];
    puVar1 = (undefined8 *)param_1[2];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(uVar3);
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(uVar3,puVar1[2]);
      return;
    }
    break;
  case 10:
    uVar3 = param_1[1];
    uVar2 = param_1[2];
    goto LAB_1400828ba;
  case 0xc:
    if (param_1[2] != 0) {
      FUN_14003010a(param_1[2],param_1[3]);
      return;
    }
    break;
  case 0x11:
    if (2 < (uint)param_1[1]) {
      return;
    }
    uVar3 = param_1[2];
    uVar2 = param_1[3];
    goto LAB_1400828d3;
  case 0x12:
  case 0x14:
    if ((uint)param_1[1] < 2) {
      return;
    }
    uVar3 = param_1[2];
    goto LAB_1400828f7;
  case 0x13:
    uVar3 = param_1[1];
    if (uVar3 == 0) {
      return;
    }
LAB_1400828f7:
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014008291b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      return;
    }
    break;
  case 0x1b:
    uVar2 = param_1[1];
LAB_1400828ba:
    FUN_1400011d8(uVar3,uVar2,1,1);
    uVar3 = param_1[4];
    uVar2 = param_1[5];
LAB_1400828d3:
    FUN_1400011d8(uVar3,uVar2,1,1);
    return;
  case 0x1e:
                    /* WARNING: Could not recover jumptable at 0x0001400828b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)param_1[1])();
    return;
  default:
    if ((longlong *)param_1[1] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140082935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[1] + 0x10))();
      return;
    }
  }
  return;
}


