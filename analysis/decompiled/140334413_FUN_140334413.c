// FUN_140334413 @ 140334413 size=21

void FUN_140334413(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*param_1 == '\0') {
    FUN_140304ebe();
    return;
  }
  switch(param_1[8]) {
  case '\0':
  case '\x01':
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    uVar5 = 1;
    uVar6 = 2;
    goto LAB_14030117e;
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\t':
  case '\n':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x13':
  case '\x14':
    break;
  case '\b':
    if (*(longlong *)(param_1 + 0x10) != -1 && -0x7fffffffffffffec < *(longlong *)(param_1 + 0x10))
    {
      FUN_140304144(param_1 + 0x10);
      return;
    }
    break;
  case '\v':
    FUN_140304191(param_1 + 0x10);
    return;
  case '\f':
    if (*(longlong *)(param_1 + 0x10) == 7) {
      plVar3 = *(longlong **)(param_1 + 0x18);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 != 0) {
        return;
      }
      uVar2 = *(undefined8 *)(param_1 + 0x20);
LAB_140301196:
      FUN_1403f2034(plVar3,uVar2);
      return;
    }
    iVar1 = (int)*(longlong *)(param_1 + 0x10);
    if (iVar1 != 3) {
      if (iVar1 != 2) {
        return;
      }
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
      uVar2 = *(undefined8 *)(param_1 + 0x30);
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      uVar5 = 8;
      uVar6 = 0x10;
      goto LAB_14030117e;
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    goto LAB_140301172;
  case '\r':
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
LAB_140301172:
    uVar5 = 1;
    uVar6 = 1;
LAB_14030117e:
    FUN_1400011d8(uVar2,uVar4,uVar5,uVar6);
    return;
  default:
    plVar3 = *(longlong **)(param_1 + 0x10);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      goto LAB_140301196;
    }
  }
  return;
}


