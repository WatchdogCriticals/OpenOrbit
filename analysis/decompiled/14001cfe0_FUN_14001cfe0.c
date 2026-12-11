// FUN_14001cfe0 @ 14001cfe0 size=490

ulonglong FUN_14001cfe0(longlong param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  longlong lVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  short *local_60;
  code *local_58;
  code *local_50;
  short local_42;
  
  pcVar3 = *(code **)(param_4 + 0x20);
  cVar4 = (*pcVar3)(param_3,0x22);
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') {
LAB_14001d1a3:
    return uVar8 & 0xffffffff;
  }
  pbVar1 = (byte *)(param_1 + param_2);
  uVar12 = 0;
  local_50 = pcVar3;
LAB_14001d024:
  if (uVar12 != param_2) {
    pbVar7 = (byte *)(param_1 + uVar12);
    uVar11 = uVar12;
    do {
      pbVar6 = pbVar7 + 1;
      bVar2 = *pbVar7;
      lVar9 = 1;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xe0) {
          if (pbVar6 != pbVar1) {
            pbVar6 = pbVar7 + 2;
          }
          lVar9 = 2;
        }
        else if (bVar2 == 0xed) {
          if ((pbVar6 == pbVar1) || (pbVar7 + 2 == pbVar1)) goto LAB_14001d178;
          if (0x9f < pbVar7[1]) goto LAB_14001d0ed;
          pbVar6 = pbVar7 + 3;
          lVar9 = 3;
        }
        else {
          pbVar7 = pbVar7 + 2;
          if (pbVar6 == pbVar1) {
            pbVar7 = pbVar6;
          }
          pbVar6 = pbVar7 + (pbVar7 != pbVar1);
          lVar9 = 3;
          if (0xef < bVar2) {
            pbVar6 = pbVar6 + (pbVar6 != pbVar1);
            lVar9 = 4;
          }
        }
      }
      uVar11 = uVar11 + lVar9;
      pbVar7 = pbVar6;
      if (pbVar6 == pbVar1) goto LAB_14001d178;
    } while( true );
  }
  uVar12 = param_2;
LAB_14001d178:
  cVar4 = FUN_14001d1d0(param_3,param_4,param_1 + uVar12,param_2 - uVar12);
  if (cVar4 == '\0') {
    uVar5 = (*local_50)(param_3,0x22);
    uVar8 = (ulonglong)uVar5;
  }
  goto LAB_14001d1a3;
LAB_14001d0ed:
  local_42 = (pbVar7[1] & 0x1f) * 0x40 + (pbVar7[2] & 0x3f) + -0x2800;
  if ((uVar11 < uVar12) || (param_2 < uVar11)) {
    ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba900;
    goto LAB_14001d1c0;
  }
  cVar4 = FUN_14001d1d0(param_3,param_4,(byte *)(param_1 + uVar12),uVar11 - uVar12);
  if (cVar4 != '\0') goto LAB_14001d1a3;
  local_60 = &local_42;
  local_58 = FUN_14001d3b0;
  cVar4 = FUN_1400131a0(param_3,param_4,&DAT_1404ba8f8,&local_60);
  if (cVar4 != '\0') goto LAB_14001d1a3;
  uVar12 = uVar11 + 3;
  if (param_2 < uVar12) {
    ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4b70;
    uVar11 = param_2;
LAB_14001d1c0:
    FUN_14046c060(uVar12,uVar11,param_2,ppuVar10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  goto LAB_14001d024;
}


