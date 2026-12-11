// FUN_1403f8521 @ 1403f8521 size=1394

undefined8 * FUN_1403f8521(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined1 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined1 local_400;
  undefined8 *local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined6 uStack_366;
  undefined2 local_360;
  undefined2 uStack_35e;
  undefined4 uStack_35c;
  undefined2 uStack_358;
  undefined2 uStack_356;
  undefined4 uStack_354;
  undefined2 local_350;
  undefined6 uStack_34e;
  undefined2 uStack_348;
  undefined6 uStack_346;
  undefined1 local_340;
  undefined1 local_33f;
  undefined8 local_338 [4];
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 *local_2e8;
  undefined8 local_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined1 local_2c0;
  undefined4 local_2bf;
  undefined3 uStack_2bb;
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined1 local_2a8 [616];
  
  plVar7 = (longlong *)FUN_140361f10(0,0x40);
  if (plVar7 == (longlong *)0x0) {
    FUN_14046a644(8,0x40);
  }
  else {
    *plVar7 = 1;
    plVar7[1] = 1;
    plVar7[6] = 0;
    *(undefined1 *)(plVar7 + 7) = 0;
    LOCK();
    lVar10 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar10,1) == *plVar7 < 0) {
      uVar13 = 0x18;
      puVar8 = (undefined8 *)FUN_140361f10(0);
      if (puVar8 == (undefined8 *)0x0) {
        uVar13 = 0x18;
      }
      else {
        *puVar8 = 1;
        puVar8[1] = 1;
        puVar8[2] = plVar7;
        uVar15 = *(undefined8 *)(param_1 + 0x50);
        iVar16 = *(int *)(param_1 + 0x58);
        uVar9 = FUN_1400490af();
        if (*(char *)(param_1 + 0xf9) == '\x01') {
          lVar10 = 0;
          do {
            *(undefined2 *)((longlong)local_338 + lVar10 + -8) = 0;
            *(undefined8 *)((longlong)local_338 + lVar10) = 0;
            *(undefined8 *)((longlong)local_338 + lVar10 + 8) = 8;
            *(undefined8 *)((longlong)local_338 + lVar10 + 0x10) = 0;
            *(undefined8 *)((longlong)local_338 + lVar10 + 0x18) = 0;
            *(undefined1 *)((longlong)local_338 + lVar10 + 0x20) = 0;
            lVar10 = lVar10 + 0x30;
          } while (lVar10 != 0x300);
          local_350 = 0;
          uStack_34e = 0;
          uStack_348 = 0;
          uStack_346 = 0;
          local_360 = 0x6b30;
          uStack_35e = 0x4057;
          uStack_35c = 1;
          uStack_358 = 0;
          uStack_356 = 0;
          uStack_354 = 0;
          local_400 = local_33f;
          local_410 = local_338[0];
          local_3f0 = local_2e8;
          local_408 = local_2e0;
          local_418 = 1;
          uVar14 = local_338[1];
          uVar18 = local_2f8;
          uVar20 = local_2f0;
          uVar21 = local_2c8;
          uVar19 = local_2b0;
          local_3e8 = uVar9;
          uVar12 = local_340;
          uVar17 = local_2b8;
          uVar6 = local_2c0;
        }
        else {
          local_338[2] = 0;
          local_338[3] = 0;
          local_308 = 0;
          uStack_300 = 0;
          local_318 = 0x40576b30;
          uStack_314 = 1;
          uStack_310 = 0;
          uStack_30c = 0;
          uVar12 = 0;
          uVar14 = 8;
          local_400 = 0;
          local_410 = 0;
          local_408 = 0;
          uVar21 = 0;
          uVar6 = 0;
          uVar17 = 0;
          uVar19 = 0;
          local_418 = 0;
          uVar18 = uVar9;
          uVar20 = uVar13;
          local_3f0 = puVar8;
        }
        plVar7 = *(longlong **)(param_1 + 0x60);
        LOCK();
        lVar10 = *plVar7;
        *plVar7 = *plVar7 + 1;
        UNLOCK();
        if (*plVar7 == 0 || SCARRY8(lVar10,1) != *plVar7 < 0) goto LAB_1403f8a74;
        uVar9 = *(undefined8 *)(param_1 + 0x68);
        uVar1 = *(undefined8 *)(param_1 + 0x20);
        uVar2 = *(undefined8 *)(param_1 + 0x28);
        plVar3 = *(longlong **)(param_1 + 0x80);
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_1403f8a74;
          local_3d8 = *(undefined8 *)(param_1 + 0x88);
        }
        plVar4 = *(longlong **)(param_1 + 0x90);
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar4;
          *plVar4 = *plVar4 + 1;
          UNLOCK();
          if (*plVar4 == 0 || SCARRY8(lVar10,1) != *plVar4 < 0) goto LAB_1403f8a74;
          local_3e0 = *(undefined8 *)(param_1 + 0x98);
        }
        puVar11 = (undefined8 *)FUN_140361f10(0,0x410);
        if (puVar11 != (undefined8 *)0x0) {
          if (iVar16 == -1) {
            uVar15 = 10;
          }
          *puVar11 = 1;
          puVar11[1] = 1;
          puVar11[2] = local_418;
          *(undefined1 *)(puVar11 + 3) = uVar12;
          *(undefined1 *)((longlong)puVar11 + 0x19) = local_400;
          puVar11[4] = local_410;
          puVar11[5] = uVar14;
          puVar11[6] = local_338[2];
          puVar11[7] = local_338[3];
          puVar11[8] = CONCAT44(uStack_314,local_318);
          puVar11[9] = CONCAT44(uStack_30c,uStack_310);
          *(undefined4 *)(puVar11 + 10) = (undefined4)local_308;
          *(undefined4 *)((longlong)puVar11 + 0x54) = local_308._4_4_;
          *(undefined4 *)(puVar11 + 0xb) = (undefined4)uStack_300;
          *(undefined4 *)((longlong)puVar11 + 0x5c) = uStack_300._4_4_;
          puVar11[0xc] = uVar18;
          puVar11[0xd] = uVar20;
          puVar11[0xe] = local_3f0;
          puVar11[0xf] = local_408;
          *(undefined4 *)(puVar11 + 0x10) = local_2d8;
          *(undefined4 *)((longlong)puVar11 + 0x84) = uStack_2d4;
          *(undefined4 *)(puVar11 + 0x11) = uStack_2d0;
          *(undefined4 *)((longlong)puVar11 + 0x8c) = uStack_2cc;
          puVar11[0x12] = uVar21;
          *(undefined1 *)(puVar11 + 0x13) = uVar6;
          *(undefined4 *)((longlong)puVar11 + 0x99) = local_2bf;
          *(uint *)((longlong)puVar11 + 0x9c) = CONCAT31(uStack_2bb,local_2bf._3_1_);
          if (iVar16 == -1) {
            iVar16 = 0;
          }
          *(undefined4 *)(puVar11 + 0x14) = uVar17;
          *(undefined4 *)(puVar11 + 0x15) = uVar19;
          FUN_140469a10(puVar11 + 0x16,local_2a8,0x268);
          *(undefined2 *)(puVar11 + 99) = 0;
          *(ulonglong *)((longlong)puVar11 + 0x31a) = CONCAT26(local_360,uStack_366);
          *(ulonglong *)((longlong)puVar11 + 0x322) =
               CONCAT26(uStack_358,CONCAT42(uStack_35c,uStack_35e));
          *(ulonglong *)((longlong)puVar11 + 0x32a) =
               CONCAT26(local_350,CONCAT42(uStack_354,uStack_356));
          *(ulonglong *)((longlong)puVar11 + 0x332) = CONCAT26(uStack_348,uStack_34e);
          puVar11[0x67] = CONCAT62(uStack_346,uStack_348);
          puVar11[0x68] = local_3e8;
          puVar11[0x69] = uVar13;
          puVar11[0x6a] = puVar8;
          puVar11[0x6b] = 0;
          puVar11[0x6e] = 0;
          *(undefined1 *)(puVar11 + 0x6f) = 0;
          *(undefined4 *)(puVar11 + 0x70) = 0;
          puVar11[0x71] = 0;
          *(undefined4 *)(puVar11 + 0x72) = 0;
          *(undefined1 *)((longlong)puVar11 + 0x394) = 0;
          puVar11[0x73] = uVar1;
          puVar11[0x74] = uVar2;
          puVar11[0x75] = uVar15;
          *(int *)(puVar11 + 0x76) = iVar16;
          puVar11[0x77] = plVar7;
          puVar11[0x78] = uVar9;
          puVar11[0x79] = plVar3;
          puVar11[0x7a] = local_3d8;
          puVar11[0x7b] = plVar4;
          puVar11[0x7c] = local_3e0;
          puVar11[0x7d] = param_2;
          puVar11[0x7e] = param_3;
          puVar11[0x81] = 0;
          puVar11[0x7f] = 0;
          puVar11[0x80] = 0;
          return puVar11;
        }
        uVar13 = 0x410;
      }
      FUN_14046a644(8,uVar13);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
  }
LAB_1403f8a74:
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


