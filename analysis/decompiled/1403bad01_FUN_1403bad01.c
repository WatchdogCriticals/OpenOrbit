// FUN_1403bad01 @ 1403bad01 size=474

void FUN_1403bad01(undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  code *pcVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong *local_a8;
  undefined8 local_a0 [2];
  undefined1 local_90 [24];
  undefined1 local_78 [24];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong *local_48;
  
  puVar12 = (undefined8 *)param_2[1];
  if ((undefined8 *)*param_2 != puVar12) {
    puVar1 = (ulonglong *)param_2[2];
    lVar10 = param_2[3];
    lVar2 = param_2[4];
    lVar3 = param_2[5];
    lVar4 = param_2[6];
    puVar13 = (undefined8 *)*param_2;
    do {
      puVar14 = puVar13 + 0xc;
      *param_2 = (longlong)puVar14;
      uVar5 = *puVar1;
      if ((uVar5 == 0xffffffffffffffff) || (puVar13[8] == 0xffffffffffffffff)) {
        if ((puVar13[8] & uVar5) == 0xffffffffffffffff) goto LAB_1403bada0;
      }
      else {
        cVar8 = FUN_1403ec2eb(puVar13[0xb],puVar1);
        if (cVar8 != '\0') {
LAB_1403bada0:
          lVar11 = puVar13[7] * 0x38;
          lVar9 = puVar13[6];
          while (lVar11 != 0) {
            cVar8 = FUN_140023d49(lVar9,1,lVar10,lVar2 + lVar10,0,1);
            lVar11 = lVar11 + -0x38;
            lVar9 = lVar9 + 0x38;
            if (cVar8 == '\0') goto LAB_1403bae18;
          }
          lVar11 = puVar13[4] * 0x38;
          lVar9 = puVar13[3];
          while (lVar11 != 0) {
            cVar8 = FUN_140023d49(lVar9,1,lVar3,lVar4 + lVar3,0,1);
            lVar11 = lVar11 + -0x38;
            lVar9 = lVar9 + 0x38;
            if (cVar8 == '\0') {
LAB_1403bae18:
              if (puVar13[8] == -1) {
                local_c0 = 0xffffffffffffffff;
              }
              else {
                plVar6 = (longlong *)puVar13[0xb];
                LOCK();
                lVar10 = *plVar6;
                *plVar6 = *plVar6 + 1;
                UNLOCK();
                if (*plVar6 == 0 || SCARRY8(lVar10,1) != *plVar6 < 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)invalidInstructionException();
                  (*pcVar7)();
                }
                FUN_140004610(&local_c0,puVar13[9],puVar13[10]);
                local_a8 = plVar6;
              }
              FUN_1403baedb(local_90,puVar13[3],puVar13[4]);
              FUN_1403baedb(local_78,puVar13[6],puVar13[7]);
              local_60 = local_c0;
              local_58 = local_b8;
              uStack_50 = uStack_b0;
              local_48 = local_a8;
              local_a0[0] = *puVar13;
              local_a0[1] = puVar13[1];
              puVar12 = local_a0;
              for (lVar10 = 0xc; lVar10 != 0; lVar10 = lVar10 + -1) {
                *param_1 = *puVar12;
                puVar12 = puVar12 + 1;
                param_1 = param_1 + 1;
              }
              return;
            }
          }
        }
      }
      puVar13 = puVar14;
    } while (puVar14 != puVar12);
  }
  *param_1 = 2;
  return;
}


