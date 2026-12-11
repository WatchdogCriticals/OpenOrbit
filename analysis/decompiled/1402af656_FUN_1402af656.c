// FUN_1402af656 @ 1402af656 size=336

undefined8 FUN_1402af656(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined *puVar7;
  longlong lVar8;
  byte local_55;
  uint local_54;
  uint *local_50;
  code *local_48;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = *param_1;
    uVar3 = *param_2;
    lVar4 = param_2[1];
    lVar8 = 0;
    do {
      local_55 = *(byte *)(lVar2 + lVar8);
      uVar6 = (uint)local_55;
      if (local_55 < 0xd) {
        if (uVar6 == 0) {
          puVar7 = &DAT_14054b6c2;
        }
        else if (uVar6 == 9) {
          puVar7 = &DAT_14054b6bc;
        }
        else {
          if (uVar6 != 10) goto LAB_1402af71e;
          puVar7 = &DAT_14054b6b8;
        }
LAB_1402af753:
        cVar5 = (**(code **)(lVar4 + 0x18))(uVar3,puVar7,2);
      }
      else {
        if (local_55 == 0xd) {
          puVar7 = &DAT_14054b6ba;
          goto LAB_1402af753;
        }
        if ((local_55 == 0x22) || (local_55 == 0x5c)) {
          local_48 = FUN_140021a10;
          puVar7 = &DAT_14054b6be;
          local_54 = uVar6;
          local_50 = &local_54;
        }
        else {
LAB_1402af71e:
          if ((byte)(local_55 - 0x20) < 0x5f) {
            local_48 = FUN_140021a10;
            puVar7 = &DAT_140574e6c;
            local_54 = uVar6;
            local_50 = &local_54;
          }
          else {
            local_48 = FUN_1400201a0;
            puVar7 = &DAT_14054b6c4;
            local_50 = (uint *)&local_55;
          }
        }
        cVar5 = FUN_1400131a0(uVar3,lVar4,puVar7,&local_50);
      }
      if (cVar5 != '\0') {
        return 1;
      }
      lVar8 = lVar8 + 1;
    } while (lVar1 != lVar8);
  }
  return 0;
}


