// FUN_140304191 @ 140304191 size=411

void FUN_140304191(ulonglong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  uVar5 = *param_1;
  uVar2 = 0x10;
  if ((longlong)uVar5 < 0) {
    uVar2 = uVar5 ^ 0x8000000000000000;
  }
  switch(uVar2) {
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
    return;
  case 0xd:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar5 = param_1[4];
    uVar2 = param_1[5];
    uVar3 = 8;
    uVar4 = 0x10;
    break;
  case 0xe:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar5 = param_1[4];
    uVar2 = param_1[5];
    uVar3 = 1;
    uVar4 = 1;
    break;
  case 0x10:
    if (((char)param_1[3] == '\0') && (param_1[4] != 0xffffffffffffffff)) {
      FUN_1400011d8(param_1[4],param_1[5],1,1);
    }
    uVar2 = param_1[1];
    FUN_140001290(uVar2,param_1[2]);
    uVar3 = 8;
    uVar4 = 0x18;
    break;
  case 0x12:
    if (-0x7fffffffffffffff < (longlong)param_1[4]) {
      FUN_1400011d8(param_1[4],param_1[5],8,8);
    }
    uVar2 = param_1[2];
    uVar5 = param_1[3];
    if (uVar5 != 0) {
      puVar6 = (undefined8 *)(uVar2 + 8);
      do {
        if (-0x7fffffffffffffff < (longlong)puVar6[-1]) {
          FUN_1400011d8(puVar6[-1],*puVar6,8,8);
        }
        puVar6 = puVar6 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar5 = param_1[1];
    uVar3 = 8;
    uVar4 = 0x18;
    break;
  default:
    plVar1 = (longlong *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,param_1[2]);
      return;
    }
    return;
  }
  FUN_1400011d8(uVar5,uVar2,uVar3,uVar4);
  return;
}


