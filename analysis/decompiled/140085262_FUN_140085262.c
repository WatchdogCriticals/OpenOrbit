// FUN_140085262 @ 140085262 size=633

void FUN_140085262(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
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
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [168];
  undefined1 local_48;
  
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  FUN_140004610(&local_110,param_2[0x2a],param_2[0x2b]);
  uVar4 = *(undefined4 *)(param_2 + 0x11);
  plVar6 = (longlong *)param_2[3];
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 != 0 && SCARRY8(lVar1,1) == *plVar6 < 0) {
    uVar7 = param_2[4];
    uVar8 = param_2[2];
    uVar21 = param_2[1];
    uVar20 = FUN_14006e252(*param_2);
    uVar5 = *(undefined4 *)(param_2 + 8);
    plVar9 = (longlong *)param_2[5];
    uVar10 = param_2[7];
    LOCK();
    lVar1 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 != 0 && SCARRY8(lVar1,1) == *plVar9 < 0) {
      plVar11 = (longlong *)param_2[6];
      *plVar11 = *plVar11 + 1;
      if (*plVar11 != 0) {
        plVar12 = (longlong *)param_2[9];
        LOCK();
        lVar1 = *plVar12;
        *plVar12 = *plVar12 + 1;
        UNLOCK();
        if (*plVar12 != 0 && SCARRY8(lVar1,1) == *plVar12 < 0) {
          plVar13 = (longlong *)param_2[10];
          LOCK();
          lVar1 = *plVar13;
          *plVar13 = *plVar13 + 1;
          UNLOCK();
          if (*plVar13 != 0 && SCARRY8(lVar1,1) == *plVar13 < 0) {
            plVar14 = (longlong *)param_2[0xb];
            LOCK();
            lVar1 = *plVar14;
            *plVar14 = *plVar14 + 1;
            UNLOCK();
            if (*plVar14 != 0 && SCARRY8(lVar1,1) == *plVar14 < 0) {
              plVar15 = (longlong *)param_2[0xc];
              LOCK();
              lVar1 = *plVar15;
              *plVar15 = *plVar15 + 1;
              UNLOCK();
              if (*plVar15 != 0 && SCARRY8(lVar1,1) == *plVar15 < 0) {
                plVar16 = (longlong *)param_2[0xd];
                LOCK();
                lVar1 = *plVar16;
                *plVar16 = *plVar16 + 1;
                UNLOCK();
                if (*plVar16 != 0 && SCARRY8(lVar1,1) == *plVar16 < 0) {
                  plVar17 = (longlong *)param_2[0xe];
                  LOCK();
                  lVar1 = *plVar17;
                  *plVar17 = *plVar17 + 1;
                  UNLOCK();
                  if (*plVar17 != 0 && SCARRY8(lVar1,1) == *plVar17 < 0) {
                    plVar18 = (longlong *)param_2[0xf];
                    LOCK();
                    lVar1 = *plVar18;
                    *plVar18 = *plVar18 + 1;
                    UNLOCK();
                    if (*plVar18 != 0 && SCARRY8(lVar1,1) == *plVar18 < 0) {
                      uVar2 = *(undefined1 *)(param_2 + 0x10);
                      if (*(int *)(param_2 + 0x12) == -1) {
                        local_f8 = 0xffffffffffffffff;
                      }
                      else {
                        FUN_140084f78(&local_f8,param_2 + 0x12);
                        local_48 = *(undefined1 *)(param_2 + 0x28);
                      }
                      *(undefined4 *)(param_1 + 0x2c) = uVar3;
                      param_1[0x2b] = local_100;
                      *(undefined4 *)(param_1 + 0x29) = local_110;
                      *(undefined4 *)((longlong)param_1 + 0x14c) = uStack_10c;
                      *(undefined4 *)(param_1 + 0x2a) = uStack_108;
                      *(undefined4 *)((longlong)param_1 + 0x154) = uStack_104;
                      *param_1 = uVar20;
                      param_1[1] = uVar21;
                      param_1[2] = uVar8;
                      param_1[3] = plVar6;
                      param_1[4] = uVar7;
                      param_1[5] = plVar9;
                      param_1[6] = plVar11;
                      param_1[7] = uVar10;
                      *(undefined4 *)(param_1 + 8) = uVar5;
                      param_1[9] = plVar12;
                      param_1[10] = plVar13;
                      param_1[0xb] = plVar14;
                      param_1[0xc] = plVar15;
                      param_1[0xd] = plVar16;
                      param_1[0xe] = plVar17;
                      param_1[0xf] = plVar18;
                      *(undefined1 *)(param_1 + 0x10) = uVar2;
                      *(undefined4 *)(param_1 + 0x11) = uVar4;
                      param_1[0x12] = local_f8;
                      FUN_140469a10(param_1 + 0x13,local_f0,0xb0);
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
  pcVar19 = (code *)invalidInstructionException();
  (*pcVar19)();
}


