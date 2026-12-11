// FUN_1403010fd @ 1403010fd size=312

void FUN_1403010fd(undefined1 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  switch(*param_1) {
  case 0:
  case 1:
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar5 = 1;
    uVar6 = 2;
    goto LAB_14030117e;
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
    break;
  case 8:
    if (*(longlong *)(param_1 + 8) != -1 && -0x7fffffffffffffec < *(longlong *)(param_1 + 8)) {
      FUN_140304144(param_1 + 8);
      return;
    }
    break;
  case 0xb:
    FUN_140304191(param_1 + 8);
    return;
  case 0xc:
    if (*(longlong *)(param_1 + 8) == 7) {
      plVar3 = *(longlong **)(param_1 + 0x10);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 != 0) {
        return;
      }
      uVar2 = *(undefined8 *)(param_1 + 0x18);
LAB_140301196:
      FUN_1403f2034(plVar3,uVar2);
      return;
    }
    iVar1 = (int)*(longlong *)(param_1 + 8);
    if (iVar1 != 3) {
      if (iVar1 != 2) {
        return;
      }
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),1,1);
      uVar2 = *(undefined8 *)(param_1 + 0x28);
      uVar4 = *(undefined8 *)(param_1 + 0x30);
      uVar5 = 8;
      uVar6 = 0x10;
      goto LAB_14030117e;
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),1,1);
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    goto LAB_140301172;
  case 0xd:
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
LAB_140301172:
    uVar5 = 1;
    uVar6 = 1;
LAB_14030117e:
    FUN_1400011d8(uVar2,uVar4,uVar5,uVar6);
    return;
  default:
    plVar3 = *(longlong **)(param_1 + 8);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      goto LAB_140301196;
    }
  }
  return;
}


