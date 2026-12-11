// FUN_140083ac5 @ 140083ac5 size=386

void FUN_140083ac5(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  code *pcVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  plVar4 = (longlong *)param_2[3];
  LOCK();
  lVar1 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (*plVar4 != 0 && SCARRY8(lVar1,1) == *plVar4 < 0) {
    uVar5 = param_2[4];
    uVar6 = param_2[2];
    uVar21 = param_2[1];
    uVar20 = FUN_14006e252(*param_2);
    uVar3 = *(undefined4 *)(param_2 + 8);
    plVar7 = (longlong *)param_2[5];
    uVar8 = param_2[7];
    LOCK();
    lVar1 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar1,1) == *plVar7 < 0) {
      plVar9 = (longlong *)param_2[6];
      *plVar9 = *plVar9 + 1;
      if (*plVar9 != 0) {
        plVar10 = (longlong *)param_2[9];
        LOCK();
        lVar1 = *plVar10;
        *plVar10 = *plVar10 + 1;
        UNLOCK();
        if (*plVar10 != 0 && SCARRY8(lVar1,1) == *plVar10 < 0) {
          plVar11 = (longlong *)param_2[10];
          LOCK();
          lVar1 = *plVar11;
          *plVar11 = *plVar11 + 1;
          UNLOCK();
          if (*plVar11 != 0 && SCARRY8(lVar1,1) == *plVar11 < 0) {
            plVar12 = (longlong *)param_2[0xb];
            LOCK();
            lVar1 = *plVar12;
            *plVar12 = *plVar12 + 1;
            UNLOCK();
            if (*plVar12 != 0 && SCARRY8(lVar1,1) == *plVar12 < 0) {
              plVar13 = (longlong *)param_2[0xc];
              LOCK();
              lVar1 = *plVar13;
              *plVar13 = *plVar13 + 1;
              UNLOCK();
              if (*plVar13 != 0 && SCARRY8(lVar1,1) == *plVar13 < 0) {
                plVar14 = (longlong *)param_2[0xd];
                LOCK();
                lVar1 = *plVar14;
                *plVar14 = *plVar14 + 1;
                UNLOCK();
                if (*plVar14 != 0 && SCARRY8(lVar1,1) == *plVar14 < 0) {
                  plVar15 = (longlong *)param_2[0xe];
                  LOCK();
                  lVar1 = *plVar15;
                  *plVar15 = *plVar15 + 1;
                  UNLOCK();
                  if (*plVar15 != 0 && SCARRY8(lVar1,1) == *plVar15 < 0) {
                    plVar16 = (longlong *)param_2[0xf];
                    LOCK();
                    lVar1 = *plVar16;
                    *plVar16 = *plVar16 + 1;
                    UNLOCK();
                    if (*plVar16 != 0 && SCARRY8(lVar1,1) == *plVar16 < 0) {
                      uVar2 = *(undefined1 *)(param_2 + 0x10);
                      plVar17 = (longlong *)param_2[0x11];
                      LOCK();
                      lVar1 = *plVar17;
                      *plVar17 = *plVar17 + 1;
                      UNLOCK();
                      if (*plVar17 != 0 && SCARRY8(lVar1,1) == *plVar17 < 0) {
                        plVar18 = (longlong *)param_2[0x12];
                        LOCK();
                        lVar1 = *plVar18;
                        *plVar18 = *plVar18 + 1;
                        UNLOCK();
                        if (*plVar18 != 0 && SCARRY8(lVar1,1) == *plVar18 < 0) {
                          *param_1 = uVar20;
                          param_1[1] = uVar21;
                          param_1[2] = uVar6;
                          param_1[3] = plVar4;
                          param_1[4] = uVar5;
                          param_1[5] = plVar7;
                          param_1[6] = plVar9;
                          param_1[7] = uVar8;
                          *(undefined4 *)(param_1 + 8) = uVar3;
                          param_1[9] = plVar10;
                          param_1[10] = plVar11;
                          param_1[0xb] = plVar12;
                          param_1[0xc] = plVar13;
                          param_1[0xd] = plVar14;
                          param_1[0xe] = plVar15;
                          param_1[0xf] = plVar16;
                          *(undefined1 *)(param_1 + 0x10) = uVar2;
                          param_1[0x11] = plVar17;
                          param_1[0x12] = plVar18;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar19 = (code *)invalidInstructionException();
  (*pcVar19)();
}


