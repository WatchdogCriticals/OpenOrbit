// FUN_14039d5fe @ 14039d5fe size=637

void FUN_14039d5fe(byte *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  cVar2 = '\x04';
  if (0x1c < *param_1) {
    cVar2 = *param_1 - 0x1d;
  }
  switch(cVar2) {
  case '\0':
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 8));
    }
    if (puVar1[1] == 0) {
      return;
    }
    FUN_140006e1f(*(undefined8 *)(param_1 + 8),puVar1[2]);
    return;
  case '\x01':
  case '\x02':
    goto switchD_14039d630_caseD_1;
  case '\x03':
    iVar3 = 0x32;
    if (2 < *(uint *)(param_1 + 8)) {
      iVar3 = *(uint *)(param_1 + 8) - 3;
    }
    switch(iVar3) {
    case 0:
      FUN_14003010a(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x16:
    case 0x17:
    case 0x18:
      FUN_14039554c(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    case 2:
    case 3:
switchD_14039d6fc_caseD_0:
      FUN_14039ffa4(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    case 0x10:
      FUN_140396339(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    case 0x11:
    case 0x12:
    case 0x13:
      goto switchD_14039d6fc_caseD_1;
    case 0x14:
switchD_14039d6fc_caseD_3:
      FUN_140397cf5(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    case 0x15:
      FUN_140398814(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return;
    default:
      goto switchD_14039d630_caseD_1;
    case 0x20:
      lVar4 = *(longlong *)(param_1 + 0x10);
      break;
    case 0x38:
      plVar6 = *(longlong **)(param_1 + 0x10);
      goto LAB_14039d861;
    case 0x3f:
    case 0x42:
      lVar4 = *(longlong *)(param_1 + 0x20);
      if (lVar4 == -1) {
        return;
      }
      uVar9 = *(undefined8 *)(param_1 + 0x28);
      goto LAB_14039d79e;
    case 0x40:
      lVar4 = *(longlong *)(param_1 + 0x10);
      if (lVar4 == -1) {
        return;
      }
      break;
    case 0x41:
      plVar6 = *(longlong **)(param_1 + 0x10);
      if (plVar6 == (longlong *)0x0) {
        return;
      }
LAB_14039d861:
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
        FUN_14038430c(*(undefined8 *)(param_1 + 0x10));
        return;
      }
switchD_14039d630_caseD_1:
      return;
    }
    uVar9 = *(undefined8 *)(param_1 + 0x18);
LAB_14039d79e:
    FUN_1400011d8(lVar4,uVar9,1,1);
    return;
  case '\x04':
    FUN_14039d4bb(param_1);
    return;
  case '\x05':
    uVar8 = *(ulonglong *)(param_1 + 8);
    lVar4 = 2;
    if (2 < uVar8) {
      lVar4 = uVar8 - 3;
    }
    switch(lVar4) {
    case 0:
      goto switchD_14039d6fc_caseD_0;
    case 1:
      goto switchD_14039d6fc_caseD_1;
    case 2:
      uVar9 = *(undefined8 *)(param_1 + 0x10);
      goto LAB_14039d7d8;
    case 3:
      goto switchD_14039d6fc_caseD_3;
    default:
      goto switchD_14039d630_caseD_1;
    }
  case '\x06':
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(uVar7);
    }
    if (puVar1[1] == 0) goto LAB_14039d73a;
    uVar9 = puVar1[2];
    break;
  case '\a':
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 0x18));
    }
    if (puVar1[1] == 0) goto LAB_14039d73a;
    uVar9 = puVar1[2];
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    break;
  case '\b':
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 0x18));
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 0x18),puVar1[2]);
    }
    FUN_1403a187c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  default:
    lVar5 = (ulonglong)(param_1[8] != 0xff) * 0x40;
    lVar4 = *(longlong *)(param_1 + lVar5 + 0x10);
    uVar9 = *(undefined8 *)(param_1 + lVar5 + 0x18);
    goto LAB_14039d79e;
  }
  FUN_140006e1f(uVar7,uVar9);
LAB_14039d73a:
  FUN_14039ffa4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  return;
switchD_14039d6fc_caseD_1:
  uVar8 = *(ulonglong *)(param_1 + 0x10);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
LAB_14039d7d8:
  FUN_140396fb3(uVar8,uVar9);
  return;
}


