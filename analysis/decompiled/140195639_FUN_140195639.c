// FUN_140195639 @ 140195639 size=536

void FUN_140195639(undefined8 *param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined8 uVar8;
  uint uVar9;
  byte *local_168;
  longlong local_160;
  byte **local_158;
  undefined1 *local_150;
  int local_148 [2];
  ulonglong local_140;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [208];
  
  pbVar7 = param_2;
  do {
    local_168 = param_2;
    local_160 = param_3;
    if (pbVar7 == param_2 + param_3) {
      FUN_140369d50(local_f0,&DAT_1405409c8,0xc);
      local_158 = &local_168;
      local_150 = &LAB_1402fc805;
      FUN_140004220(&local_108,&DAT_1405409d4);
      FUN_140369c50(local_f0,local_100,local_f8);
      FUN_1400011d8(local_108,local_100,1,1);
      FUN_14036e210(local_148,local_f0);
      if (local_148[0] == 2) {
        puVar6 = (undefined4 *)FUN_140361f10(0,0x19);
        if (puVar6 == (undefined4 *)0x0) {
          uVar8 = 0x19;
          goto LAB_14019584a;
        }
        *(undefined8 *)((longlong)puVar6 + 9) = 0x726972706120656c;
        *(undefined8 *)((longlong)puVar6 + 0x11) = 0x2e707061276c2065;
        *puVar6 = 0x6f706d49;
        puVar6[1] = 0x62697373;
        puVar6[2] = 0x20656c69;
        puVar6[3] = 0x69727061;
        if ((1 < ((uint)local_140 & 3) - 2) && ((local_140 & 3) != 0)) {
          (**(code **)(local_140 + 0x17))(local_140 - 1);
        }
        *param_1 = 0x19;
        param_1[1] = puVar6;
        param_1[2] = 0x19;
      }
      else {
        FUN_140195901(local_148);
        *param_1 = 0xffffffffffffffff;
      }
      FUN_14019595d(local_f0);
      return;
    }
    bVar2 = *pbVar7;
    uVar9 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      pbVar1 = pbVar7 + 1;
      if (bVar2 < 0xe0) {
        pbVar7 = pbVar7 + 2;
        uVar9 = (uVar9 & 0x1f) << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar4 = pbVar7[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          pbVar7 = pbVar7 + 3;
          uVar9 = uVar4 | (uVar9 & 0x1f) << 0xc;
        }
        else {
          pbVar1 = pbVar7 + 3;
          pbVar7 = pbVar7 + 4;
          uVar9 = *pbVar1 & 0x3f | uVar4 << 6 | (uVar9 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
  } while (((uVar9 != 0x22) && (0x1f < uVar9)) && (0x20 < uVar9 - 0x7f));
  puVar5 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0x7a6163696c707041;
    puVar5[1] = 0x6e6f6e20656e6f69;
    puVar5[2] = 0x2e6164696c617620;
    *param_1 = 0x18;
    param_1[1] = puVar5;
    param_1[2] = 0x18;
    return;
  }
  uVar8 = 0x18;
LAB_14019584a:
  FUN_14046a627(1,uVar8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


