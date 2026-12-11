// FUN_1403c3a73 @ 1403c3a73 size=538

void FUN_1403c3a73(ulonglong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_1;
  lVar2 = 0;
  if (0x8000000000000027 < uVar4) {
    lVar2 = uVar4 + 0x7fffffffffffffd8;
  }
  switch(lVar2) {
  case 0:
    uVar3 = 0x1b;
    if ((longlong)uVar4 < 0) {
      uVar3 = uVar4 ^ 0x8000000000000000;
    }
    break;
  case 1:
switchD_1403c3aad_caseD_1:
    uVar4 = param_1[1];
    goto LAB_1403c3b29;
  case 2:
switchD_1403c3aad_caseD_2:
    uVar4 = param_1[1];
LAB_1403c3b6f:
    FUN_1403c3c8d(uVar4);
    return;
  case 3:
  case 8:
  case 9:
switchD_1403c3aad_caseD_3:
    uVar4 = param_1[1];
    uVar3 = param_1[2];
    goto LAB_1403c3ae4;
  case 4:
  case 5:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar4 = param_1[4];
    if (uVar4 == 0xffffffffffffffff) {
      return;
    }
    goto LAB_1403c3ae0;
  default:
    goto switchD_1403c3aad_caseD_6;
  case 7:
switchD_1403c3aad_caseD_7:
    if ((longlong *)param_1[1] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001403c3b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[1] + 0x10))();
      return;
    }
    goto switchD_1403c3aad_caseD_6;
  }
  switch(uVar3) {
  case 0:
    uVar4 = param_1[1];
    if (uVar4 != 6) {
      if ((int)uVar4 == 5) {
        uVar4 = param_1[2];
        goto LAB_1403c3b6f;
      }
      if (uVar4 != 0) {
        return;
      }
    }
    uVar4 = param_1[2];
    goto LAB_1403c3bfc;
  case 1:
  case 2:
  case 4:
  case 0x18:
  case 0x25:
    goto switchD_1403c3aad_caseD_3;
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
    goto switchD_1403c3aad_caseD_2;
  case 6:
  case 7:
  case 0x19:
    goto switchD_1403c3aad_caseD_1;
  case 8:
    uVar4 = param_1[5];
    goto LAB_1403c3b6f;
  case 9:
    puVar1 = (undefined8 *)param_1[2];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(param_1[1]);
    }
    if (puVar1[1] != 0) {
      uVar5 = puVar1[2];
      uVar4 = param_1[1];
LAB_1403c3c37:
      FUN_140006e1f(uVar4,uVar5);
      return;
    }
    break;
  case 10:
    uVar4 = param_1[1];
    uVar3 = param_1[2];
    goto LAB_1403c3c6a;
  case 0xc:
    uVar4 = param_1[2];
    if (uVar4 == 0) {
      return;
    }
LAB_1403c3bfc:
    FUN_14003010a(uVar4,param_1[3]);
    return;
  case 0x11:
    if (2 < (uint)param_1[1]) {
      return;
    }
    uVar4 = param_1[2];
    uVar3 = param_1[3];
    goto LAB_1403c3ae4;
  case 0x12:
  case 0x14:
    if ((uint)param_1[1] < 2) {
      return;
    }
    uVar4 = param_1[2];
    goto LAB_1403c3b29;
  case 0x13:
    uVar4 = param_1[1];
    if (uVar4 == 0) {
      return;
    }
LAB_1403c3b29:
    if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403c3b4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      return;
    }
    break;
  case 0x1b:
    uVar3 = param_1[1];
LAB_1403c3c6a:
    FUN_1400011d8(uVar4,uVar3,1,1);
    uVar4 = param_1[4];
LAB_1403c3ae0:
    uVar3 = param_1[5];
LAB_1403c3ae4:
    FUN_1400011d8(uVar4,uVar3,1,1);
    return;
  case 0x1e:
                    /* WARNING: Could not recover jumptable at 0x0001403c3c4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)param_1[1])();
    return;
  case 0x21:
    uVar4 = param_1[1];
    puVar1 = (undefined8 *)param_1[2];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(uVar4);
    }
    if (puVar1[1] != 0) {
      uVar5 = puVar1[2];
      goto LAB_1403c3c37;
    }
    break;
  default:
    goto switchD_1403c3aad_caseD_7;
  }
switchD_1403c3aad_caseD_6:
  return;
}


