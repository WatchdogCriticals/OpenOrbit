// FUN_140005a1b @ 140005a1b size=505

byte FUN_140005a1b(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  ulonglong uVar5;
  bool bVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong uVar12;
  byte bVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong local_88;
  char local_70;
  longlong local_58;
  longlong *local_50;
  code *local_48;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  puVar3 = (undefined8 *)param_1[2];
  bVar13 = *(byte *)(param_1 + 3);
  uVar8 = 0;
  lVar15 = 0;
  local_88 = 0;
  bVar6 = false;
  do {
    bVar4 = bVar6;
    uVar5 = local_88;
    if (bVar4) break;
    bVar6 = true;
    if (uVar8 <= param_3) {
      uVar12 = uVar8;
      do {
        uVar8 = param_2 + uVar12;
        if (param_3 - uVar12 < 0x10) {
          if (param_3 == uVar12) {
LAB_140005ae9:
            uVar8 = param_3;
            break;
          }
          uVar10 = 0;
          while (*(char *)(uVar8 + uVar10) != '\n') {
            uVar10 = uVar10 + 1;
            if (param_3 - uVar12 == uVar10) goto LAB_140005ae9;
          }
        }
        else {
          uVar9 = FUN_140017b30(10);
          uVar10 = uVar8;
          if ((uVar9 & 1) == 0) goto LAB_140005ae9;
        }
        uVar8 = uVar12 + uVar10 + 1;
        uVar12 = uVar12 + uVar10;
        if ((uVar12 < param_3) && (*(char *)(param_2 + uVar12) == '\n')) {
          bVar6 = false;
          local_88 = uVar8;
          goto LAB_140005af4;
        }
        uVar12 = uVar8;
      } while (uVar8 <= param_3);
    }
    uVar12 = param_3;
LAB_140005af4:
    if ((bVar13 & 1) == 0) {
      *(undefined1 *)(param_1 + 3) = 1;
      local_70 = (char)lVar1;
      if (local_70 == '\0') {
        cVar7 = (**(code **)(puVar3[1] + 0x18))(*puVar3,&DAT_1404ba7a0,4);
        goto LAB_140005bb6;
      }
      local_50 = &local_58;
      local_48 = FUN_140021740;
      local_58 = lVar2;
      cVar7 = FUN_1400131a0(*puVar3,puVar3[1],&DAT_14048f098,&local_50);
      if (cVar7 != '\0') {
        return 1;
      }
    }
    else if (lVar15 != 0) {
      cVar7 = (**(code **)(puVar3[1] + 0x20))(*puVar3,10);
      if (cVar7 != '\0') break;
      if (lVar1 == 0) {
        uVar14 = 4;
        pcVar11 = "    ";
      }
      else {
        uVar14 = 7;
        pcVar11 = "       ";
      }
      cVar7 = (**(code **)(puVar3[1] + 0x18))(*puVar3,pcVar11,uVar14);
LAB_140005bb6:
      if (cVar7 != '\0') break;
    }
    lVar15 = lVar15 + 1;
    cVar7 = (**(code **)(puVar3[1] + 0x18))(*puVar3,uVar5 + param_2,uVar12 - uVar5);
    bVar13 = 1;
  } while (cVar7 == '\0');
  return bVar4 ^ 1;
}


