// FUN_1402d8b80 @ 1402d8b80 size=845

void FUN_1402d8b80(undefined1 *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  code *pcVar5;
  ulonglong *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong local_78;
  longlong local_70;
  undefined1 local_68;
  undefined1 local_60 [32];
  
  lVar7 = *(longlong *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (lVar7 == 0) goto LAB_1402d8d50;
  FUN_1402da0a6();
  if (*(longlong *)(param_1 + 0x30) == 0) goto LAB_1402d8d50;
  FUN_140193de0(&local_78,*(longlong *)(param_1 + 0x30) + 0x10);
  if (local_78 == 0) {
    puVar6 = (ulonglong *)FUN_1402c4a8c();
    if (puVar6 != (ulonglong *)0x0) {
      uVar11 = puVar6[3];
      uVar15 = 0;
      if (uVar11 == 0) {
        uVar8 = 0;
joined_r0x0001402d8c73:
        do {
          if (uVar11 <= uVar8) goto LAB_1402d8d12;
          if (puVar6[3] <= uVar8) {
            ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140547e30;
LAB_1402d8e97:
            FUN_14046c280("out of bounds access",0x14,ppuVar13);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar14 = *puVar6;
          if (uVar8 + puVar6[2] < uVar14) {
            uVar14 = 0;
          }
          if (*(char *)(*(longlong *)(puVar6[1] + ((puVar6[2] - uVar14) + uVar8) * 8) + 0x80) ==
              '\0') {
            if (puVar6[3] <= uVar15) {
              puVar9 = &DAT_14054a930;
              ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14054a950;
LAB_1402d8ec1:
              FUN_14046c120(puVar9,0x20,ppuVar13);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            if (puVar6[3] <= uVar8) {
              puVar9 = &DAT_14054a968;
              ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14054a988;
              goto LAB_1402d8ec1;
            }
            uVar14 = puVar6[2] + uVar15;
            uVar10 = *puVar6;
            uVar2 = puVar6[1];
            uVar12 = uVar10;
            if (uVar14 < uVar10) {
              uVar12 = 0;
            }
            lVar7 = uVar14 - uVar12;
            uVar14 = puVar6[2] + uVar8;
            if (uVar14 < uVar10) {
              uVar10 = 0;
            }
            lVar16 = uVar14 - uVar10;
            uVar3 = *(undefined8 *)(uVar2 + lVar7 * 8);
            *(undefined8 *)(uVar2 + lVar7 * 8) = *(undefined8 *)(uVar2 + lVar16 * 8);
            *(undefined8 *)(uVar2 + lVar16 * 8) = uVar3;
            uVar15 = uVar15 + 1;
          }
          uVar8 = uVar8 + 1;
        } while( true );
      }
      do {
        if (puVar6[3] <= uVar15) {
          ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140547e18;
          goto LAB_1402d8e97;
        }
        uVar8 = 0;
        if (*puVar6 <= uVar15 + puVar6[2]) {
          uVar8 = *puVar6;
        }
        if (*(char *)(*(longlong *)(puVar6[1] + ((puVar6[2] - uVar8) + uVar15) * 8) + 0x80) != '\0')
        {
          uVar8 = uVar15 + 1;
          goto joined_r0x0001402d8c73;
        }
        uVar15 = uVar15 + 1;
      } while (uVar11 != uVar15);
      goto LAB_1402d8d1b;
    }
  }
  else if ((local_78 & 1) == 0) goto LAB_1402d8d50;
  goto LAB_1402d8d4b;
LAB_1402d8d12:
  if (uVar8 == uVar15) {
LAB_1402d8d1b:
    uVar11 = puVar6[3];
  }
  else {
    uVar11 = puVar6[3];
    if (uVar15 < uVar11) {
      uVar8 = *puVar6;
      uVar14 = puVar6[1];
      uVar10 = uVar8;
      if (puVar6[2] < uVar8) {
        uVar10 = 0;
      }
      lVar7 = puVar6[2] - uVar10;
      uVar8 = uVar8 - lVar7;
      uVar10 = uVar11;
      if (uVar8 < uVar11) {
        uVar10 = uVar8;
      }
      lVar16 = uVar11 - uVar8;
      if (uVar11 < uVar8) {
        lVar16 = 0;
      }
      puVar6[3] = uVar15;
      if (uVar8 < uVar15) {
        if (lVar16 != uVar15 - uVar10) {
          do {
            FUN_1402c4927(*(undefined8 *)(uVar14 + uVar10 * -8 + uVar15 * 8));
            uVar15 = uVar15 + 1;
          } while (uVar11 != uVar15);
        }
      }
      else {
        if (uVar15 != uVar10) {
          do {
            FUN_1402c4927(*(undefined8 *)(lVar7 * 8 + uVar14 + uVar15 * 8));
            uVar15 = uVar15 + 1;
          } while (uVar10 != uVar15);
        }
        if (uVar8 < uVar11) {
          lVar7 = 0;
          do {
            lVar1 = lVar7 * 8;
            lVar7 = lVar7 + 1;
            FUN_1402c4927(*(undefined8 *)(uVar14 + lVar1));
          } while (lVar16 != lVar7);
        }
      }
      goto LAB_1402d8d1b;
    }
  }
  if (uVar11 == 0) {
    FUN_1402c4bb5(local_60,local_70 + 0x78,param_1);
    FUN_1402c4dd1(local_60);
  }
LAB_1402d8d4b:
  FUN_1400246e3(local_70,local_68);
LAB_1402d8d50:
  FUN_14002a189(*param_1,*(undefined8 *)(param_1 + 8));
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20));
  plVar4 = *(longlong **)(param_1 + 0x30);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_1402c44ef();
    }
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_1402da0a6();
  return;
}


