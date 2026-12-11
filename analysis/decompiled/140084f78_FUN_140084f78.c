// FUN_140084f78 @ 140084f78 size=448

void FUN_140084f78(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  code *pcVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  FUN_140004610(&local_58,param_2[0x14],param_2[0x15]);
  plVar4 = (longlong *)param_2[0x11];
  LOCK();
  lVar1 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (*plVar4 != 0 && SCARRY8(lVar1,1) == *plVar4 < 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x12);
    plVar5 = (longlong *)param_2[3];
    LOCK();
    lVar1 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 != 0 && SCARRY8(lVar1,1) == *plVar5 < 0) {
      uVar6 = param_2[4];
      uVar7 = param_2[2];
      uVar20 = param_2[1];
      uVar19 = FUN_14006e252(*param_2);
      uVar3 = *(undefined4 *)(param_2 + 8);
      plVar8 = (longlong *)param_2[5];
      uVar9 = param_2[7];
      LOCK();
      lVar1 = *plVar8;
      *plVar8 = *plVar8 + 1;
      UNLOCK();
      if (*plVar8 != 0 && SCARRY8(lVar1,1) == *plVar8 < 0) {
        plVar10 = (longlong *)param_2[6];
        *plVar10 = *plVar10 + 1;
        if (*plVar10 != 0) {
          plVar11 = (longlong *)param_2[9];
          LOCK();
          lVar1 = *plVar11;
          *plVar11 = *plVar11 + 1;
          UNLOCK();
          if (*plVar11 != 0 && SCARRY8(lVar1,1) == *plVar11 < 0) {
            plVar12 = (longlong *)param_2[10];
            LOCK();
            lVar1 = *plVar12;
            *plVar12 = *plVar12 + 1;
            UNLOCK();
            if (*plVar12 != 0 && SCARRY8(lVar1,1) == *plVar12 < 0) {
              plVar13 = (longlong *)param_2[0xb];
              LOCK();
              lVar1 = *plVar13;
              *plVar13 = *plVar13 + 1;
              UNLOCK();
              if (*plVar13 != 0 && SCARRY8(lVar1,1) == *plVar13 < 0) {
                plVar14 = (longlong *)param_2[0xc];
                LOCK();
                lVar1 = *plVar14;
                *plVar14 = *plVar14 + 1;
                UNLOCK();
                if (*plVar14 != 0 && SCARRY8(lVar1,1) == *plVar14 < 0) {
                  plVar15 = (longlong *)param_2[0xd];
                  LOCK();
                  lVar1 = *plVar15;
                  *plVar15 = *plVar15 + 1;
                  UNLOCK();
                  if (*plVar15 != 0 && SCARRY8(lVar1,1) == *plVar15 < 0) {
                    plVar16 = (longlong *)param_2[0xe];
                    LOCK();
                    lVar1 = *plVar16;
                    *plVar16 = *plVar16 + 1;
                    UNLOCK();
                    if (*plVar16 != 0 && SCARRY8(lVar1,1) == *plVar16 < 0) {
                      plVar17 = (longlong *)param_2[0xf];
                      LOCK();
                      lVar1 = *plVar17;
                      *plVar17 = *plVar17 + 1;
                      UNLOCK();
                      if (*plVar17 != 0 && SCARRY8(lVar1,1) == *plVar17 < 0) {
                        param_1[0x15] = local_48;
                        param_1[0x13] = local_58;
                        param_1[0x14] = uStack_50;
                        *param_1 = uVar19;
                        param_1[1] = uVar20;
                        param_1[2] = uVar7;
                        param_1[3] = plVar5;
                        param_1[4] = uVar6;
                        param_1[5] = plVar8;
                        param_1[6] = plVar10;
                        param_1[7] = uVar9;
                        *(undefined4 *)(param_1 + 8) = uVar3;
                        param_1[9] = plVar11;
                        param_1[10] = plVar12;
                        param_1[0xb] = plVar13;
                        param_1[0xc] = plVar14;
                        param_1[0xd] = plVar15;
                        param_1[0xe] = plVar16;
                        param_1[0xf] = plVar17;
                        *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
                        param_1[0x11] = plVar4;
                        *(undefined4 *)(param_1 + 0x12) = uVar2;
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
                    /* WARNING: Does not return */
  pcVar18 = (code *)invalidInstructionException();
  (*pcVar18)();
}


