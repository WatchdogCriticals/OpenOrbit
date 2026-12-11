// FUN_14007a1c7 @ 14007a1c7 size=758

void FUN_14007a1c7(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  code *pcVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  longlong *local_1d0;
  undefined8 local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  longlong *local_188;
  longlong *local_180;
  longlong *local_178;
  longlong *local_170;
  undefined1 local_168;
  longlong *local_160;
  undefined4 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 local_138 [248];
  
  lVar5 = param_1[0x15];
  if (lVar5 == 0) {
    FUN_140076be5(param_2);
    FUN_1400011d8(*(undefined8 *)(param_2 + 0xe0),*(undefined8 *)(param_2 + 0xe8),1,1);
    return;
  }
  FUN_140004610(&local_1e8,param_1[0x12],param_1[0x13]);
  plVar6 = (longlong *)param_1[0x14];
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 != 0 && SCARRY8(lVar1,1) == *plVar6 < 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x17);
    plVar7 = (longlong *)param_1[3];
    LOCK();
    lVar1 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar1,1) == *plVar7 < 0) {
      uVar8 = param_1[4];
      uVar9 = param_1[2];
      uVar22 = param_1[1];
      uVar21 = FUN_14006e252(*param_1);
      uVar4 = *(undefined4 *)(param_1 + 8);
      plVar10 = (longlong *)param_1[5];
      uVar11 = param_1[7];
      LOCK();
      lVar1 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      if (*plVar10 != 0 && SCARRY8(lVar1,1) == *plVar10 < 0) {
        plVar12 = (longlong *)param_1[6];
        *plVar12 = *plVar12 + 1;
        if (*plVar12 != 0) {
          plVar13 = (longlong *)param_1[9];
          LOCK();
          lVar1 = *plVar13;
          *plVar13 = *plVar13 + 1;
          UNLOCK();
          if (*plVar13 != 0 && SCARRY8(lVar1,1) == *plVar13 < 0) {
            plVar14 = (longlong *)param_1[10];
            LOCK();
            lVar1 = *plVar14;
            *plVar14 = *plVar14 + 1;
            UNLOCK();
            if (*plVar14 != 0 && SCARRY8(lVar1,1) == *plVar14 < 0) {
              plVar15 = (longlong *)param_1[0xb];
              LOCK();
              lVar1 = *plVar15;
              *plVar15 = *plVar15 + 1;
              UNLOCK();
              if (*plVar15 != 0 && SCARRY8(lVar1,1) == *plVar15 < 0) {
                plVar16 = (longlong *)param_1[0xc];
                LOCK();
                lVar1 = *plVar16;
                *plVar16 = *plVar16 + 1;
                UNLOCK();
                if (*plVar16 != 0 && SCARRY8(lVar1,1) == *plVar16 < 0) {
                  plVar17 = (longlong *)param_1[0xd];
                  LOCK();
                  lVar1 = *plVar17;
                  *plVar17 = *plVar17 + 1;
                  UNLOCK();
                  if (*plVar17 != 0 && SCARRY8(lVar1,1) == *plVar17 < 0) {
                    plVar18 = (longlong *)param_1[0xe];
                    LOCK();
                    lVar1 = *plVar18;
                    *plVar18 = *plVar18 + 1;
                    UNLOCK();
                    if (*plVar18 != 0 && SCARRY8(lVar1,1) == *plVar18 < 0) {
                      plVar19 = (longlong *)param_1[0xf];
                      LOCK();
                      lVar1 = *plVar19;
                      *plVar19 = *plVar19 + 1;
                      UNLOCK();
                      if (*plVar19 != 0 && SCARRY8(lVar1,1) == *plVar19 < 0) {
                        uVar2 = *(undefined1 *)(param_1 + 0x10);
                        FUN_140469a10(local_138,param_2,0xf8);
                        local_1f0 = (undefined4)local_1d8;
                        uStack_1ec = (undefined4)((ulonglong)local_1d8 >> 0x20);
                        uStack_144 = uStack_1e0._4_4_;
                        uStack_140 = local_1f0;
                        uStack_13c = uStack_1ec;
                        uStack_150 = (undefined4)local_1e8;
                        uStack_14c = local_1e8._4_4_;
                        local_148 = (undefined4)uStack_1e0;
                        local_1e8 = uVar21;
                        uStack_1e0 = uVar22;
                        local_1d8 = uVar9;
                        local_1d0 = plVar7;
                        local_1c8 = uVar8;
                        local_1c0 = plVar10;
                        local_1b8 = plVar12;
                        local_1b0 = uVar11;
                        local_1a8 = uVar4;
                        local_1a0 = plVar13;
                        local_198 = plVar14;
                        local_190 = plVar15;
                        local_188 = plVar16;
                        local_180 = plVar17;
                        local_178 = plVar18;
                        local_170 = plVar19;
                        local_168 = uVar2;
                        local_160 = plVar6;
                        local_158 = uVar3;
                        (**(code **)(param_1[0x16] + 0x28))(lVar5,&local_1e8,local_138);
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
  pcVar20 = (code *)invalidInstructionException();
  (*pcVar20)();
}


