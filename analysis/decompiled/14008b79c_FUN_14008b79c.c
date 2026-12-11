// FUN_14008b79c @ 14008b79c size=336

void FUN_14008b79c(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  plVar3 = (longlong *)param_2[3];
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 != 0 && SCARRY8(lVar1,1) == *plVar3 < 0) {
    uVar4 = param_2[4];
    uVar5 = param_2[2];
    uVar18 = param_2[1];
    uVar17 = FUN_14006e252(*param_2);
    uVar2 = *(undefined4 *)(param_2 + 8);
    plVar6 = (longlong *)param_2[5];
    uVar7 = param_2[7];
    LOCK();
    lVar1 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 != 0 && SCARRY8(lVar1,1) == *plVar6 < 0) {
      plVar8 = (longlong *)param_2[6];
      *plVar8 = *plVar8 + 1;
      if (*plVar8 != 0) {
        plVar9 = (longlong *)param_2[9];
        LOCK();
        lVar1 = *plVar9;
        *plVar9 = *plVar9 + 1;
        UNLOCK();
        if (*plVar9 != 0 && SCARRY8(lVar1,1) == *plVar9 < 0) {
          plVar10 = (longlong *)param_2[10];
          LOCK();
          lVar1 = *plVar10;
          *plVar10 = *plVar10 + 1;
          UNLOCK();
          if (*plVar10 != 0 && SCARRY8(lVar1,1) == *plVar10 < 0) {
            plVar11 = (longlong *)param_2[0xb];
            LOCK();
            lVar1 = *plVar11;
            *plVar11 = *plVar11 + 1;
            UNLOCK();
            if (*plVar11 != 0 && SCARRY8(lVar1,1) == *plVar11 < 0) {
              plVar12 = (longlong *)param_2[0xc];
              LOCK();
              lVar1 = *plVar12;
              *plVar12 = *plVar12 + 1;
              UNLOCK();
              if (*plVar12 != 0 && SCARRY8(lVar1,1) == *plVar12 < 0) {
                plVar13 = (longlong *)param_2[0xd];
                LOCK();
                lVar1 = *plVar13;
                *plVar13 = *plVar13 + 1;
                UNLOCK();
                if (*plVar13 != 0 && SCARRY8(lVar1,1) == *plVar13 < 0) {
                  plVar14 = (longlong *)param_2[0xe];
                  LOCK();
                  lVar1 = *plVar14;
                  *plVar14 = *plVar14 + 1;
                  UNLOCK();
                  if (*plVar14 != 0 && SCARRY8(lVar1,1) == *plVar14 < 0) {
                    plVar15 = (longlong *)param_2[0xf];
                    LOCK();
                    lVar1 = *plVar15;
                    *plVar15 = *plVar15 + 1;
                    UNLOCK();
                    if (*plVar15 != 0 && SCARRY8(lVar1,1) == *plVar15 < 0) {
                      param_1[1] = uVar17;
                      param_1[2] = uVar18;
                      param_1[3] = uVar5;
                      param_1[4] = plVar3;
                      param_1[5] = uVar4;
                      param_1[6] = plVar6;
                      param_1[7] = plVar8;
                      param_1[8] = uVar7;
                      *(undefined4 *)(param_1 + 9) = uVar2;
                      param_1[10] = plVar9;
                      param_1[0xb] = plVar10;
                      param_1[0xc] = plVar11;
                      param_1[0xd] = plVar12;
                      param_1[0xe] = plVar13;
                      param_1[0xf] = plVar14;
                      param_1[0x10] = plVar15;
                      *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x10);
                      *param_1 = 4;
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
                    /* WARNING: Does not return */
  pcVar16 = (code *)invalidInstructionException();
  (*pcVar16)();
}


