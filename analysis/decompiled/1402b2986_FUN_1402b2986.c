// FUN_1402b2986 @ 1402b2986 size=581

void FUN_1402b2986(undefined1 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  switch(*param_1) {
  case 0:
  case 1:
    lVar2 = *(longlong *)(param_1 + 8);
    lVar5 = *(longlong *)(param_1 + 0x10);
    uVar7 = 1;
    uVar8 = 2;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
switchD_1402b29ad_caseD_2:
    return;
  case 8:
    lVar2 = *(longlong *)(param_1 + 8);
    if (lVar2 == -1 || lVar2 < -0x7fffffffffffffeb) {
      return;
    }
    lVar5 = *(longlong *)(param_1 + 0x10);
    lVar10 = *(longlong *)(param_1 + 0x18);
    if (lVar10 != 0) {
      lVar6 = lVar5;
      do {
        FUN_14030432c(lVar6);
        lVar6 = lVar6 + 0x70;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    uVar7 = 8;
    uVar8 = 0x70;
    break;
  case 0xb:
    uVar3 = *(ulonglong *)(param_1 + 8);
    uVar1 = 0x10;
    if ((longlong)uVar3 < 0) {
      uVar1 = uVar3 ^ 0x8000000000000000;
    }
    switch(uVar1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x11:
    case 0x13:
    case 0x14:
      goto switchD_1402b29ad_caseD_2;
    case 0xd:
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),1,1);
      lVar2 = *(longlong *)(param_1 + 0x28);
      lVar5 = *(longlong *)(param_1 + 0x30);
      uVar7 = 8;
      uVar8 = 0x10;
      break;
    case 0xe:
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),1,1);
      uVar3 = *(ulonglong *)(param_1 + 0x28);
      uVar7 = *(undefined8 *)(param_1 + 0x30);
      goto LAB_1402b2a3b;
    case 0x10:
      if ((param_1[0x20] == '\0') && (*(longlong *)(param_1 + 0x28) != -1)) {
        FUN_1400011d8(*(longlong *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),1,1);
      }
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      FUN_140001290(uVar7,*(undefined8 *)(param_1 + 0x18));
      uVar8 = 8;
      uVar9 = 0x18;
      goto LAB_1402b2a47;
    case 0x12:
      if (-0x7fffffffffffffff < *(longlong *)(param_1 + 0x28)) {
        FUN_1400011d8(*(longlong *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),8,8);
      }
      lVar5 = *(longlong *)(param_1 + 0x18);
      FUN_14034886f(lVar5,*(undefined8 *)(param_1 + 0x20));
      lVar2 = *(longlong *)(param_1 + 0x10);
      uVar7 = 8;
      uVar8 = 0x18;
      break;
    default:
      plVar4 = *(longlong **)(param_1 + 0x10);
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 != 0) {
        return;
      }
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      goto LAB_1402b2a67;
    }
    break;
  case 0xc:
    FUN_1402b2bcb(param_1 + 8);
    return;
  case 0xd:
    uVar3 = *(ulonglong *)(param_1 + 8);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
LAB_1402b2a3b:
    uVar8 = 1;
    uVar9 = 1;
LAB_1402b2a47:
    FUN_1400011d8(uVar3,uVar7,uVar8,uVar9);
    return;
  default:
    plVar4 = *(longlong **)(param_1 + 8);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 != 0) {
      return;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x10);
LAB_1402b2a67:
    FUN_1403f2034(plVar4,uVar7);
    return;
  }
  FUN_1400011d8(lVar2,lVar5,uVar7,uVar8);
  return;
}


