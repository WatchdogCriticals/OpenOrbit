// FUN_140048382 @ 140048382 size=223

undefined1 FUN_140048382(longlong param_1,byte param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  longlong lVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  byte local_50;
  byte local_4c;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  local_4c = param_2 + 0x57;
  local_50 = param_2 + 0x37;
  uVar9 = 0;
  uVar10 = 0;
  do {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    lVar7 = param_1;
    uVar4 = FUN_140048346();
    bVar6 = (byte)lVar7;
    if (uVar4 == 0xffffffff) {
LAB_140048415:
      bVar8 = false;
LAB_140048417:
      *(undefined8 *)(param_1 + 0x10) = uVar2;
    }
    else {
      bVar6 = 0xd0;
      cVar5 = -0x30;
      bVar3 = (byte)uVar4;
      if (9 < uVar4 - 0x30) {
        if (param_2 < 0xb) goto LAB_140048415;
        cVar5 = -0x57;
        if (bVar3 < local_4c && 0x60 < uVar4) goto LAB_1400483db;
        bVar8 = bVar3 < local_50 && 0x40 < uVar4;
        bVar6 = bVar3 - 0x37;
        if (bVar3 < local_50 && 0x40 < uVar4) goto LAB_14004841b;
        goto LAB_140048417;
      }
LAB_1400483db:
      bVar6 = cVar5 + bVar3;
      bVar8 = true;
    }
LAB_14004841b:
    if (!bVar8) {
      if (uVar10 != 0) {
        return 1;
      }
      break;
    }
    if (param_3 <= uVar10) break;
    uVar9 = (uint)bVar6 + uVar9 * param_2;
    uVar10 = uVar10 + 1;
  } while (uVar9 < param_4);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return 0;
}


