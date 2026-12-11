// FUN_14028c3e7 @ 14028c3e7 size=971

void FUN_14028c3e7(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  char *pcVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined4 local_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined8 local_528;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 local_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined8 local_4d8;
  char *local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined4 *local_4a8;
  undefined8 local_4a0;
  int local_490 [2];
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  longlong local_408;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined1 local_3d0 [360];
  undefined1 local_268 [24];
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 local_240 [512];
  
  FUN_140469a10(local_240,param_1,0x200);
  lVar2 = param_1 + 0x200;
  FUN_140469a10(local_3d0,lVar2,400);
  local_528 = *(undefined8 *)(param_1 + 0x3a0);
  local_538 = *(undefined4 *)(param_1 + 0x390);
  uStack_534 = *(undefined4 *)(param_1 + 0x394);
  uStack_530 = *(undefined4 *)(param_1 + 0x398);
  uStack_52c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(local_490,param_1);
  if (local_490[0] == -1) {
    local_4b8 = CONCAT44(uStack_474,local_478);
    uStack_4b0 = (undefined1 *)CONCAT44(uStack_46c,uStack_470);
    local_4c8 = CONCAT44(uStack_484,local_488);
    uStack_4c0 = (char *)CONCAT44(uStack_47c,uStack_480);
    local_4d0 = (char *)0x1;
    FUN_14009f6b9(lVar2,local_250,&local_4d0,local_268,local_248,local_244);
  }
  else {
    local_4a0 = 0;
    local_4d0 = "timer_delete";
    local_4c8 = 0xc;
    uStack_4c0 = "id";
    local_4b8 = 2;
    local_4a8 = &local_538;
    uStack_4b0 = local_240;
    FUN_1401913a7(&local_518);
    if ((char)local_518 == -1) {
      plVar8 = (longlong *)FUN_14027cab3(*(longlong *)(local_408 + 0x14b8) + 0x10);
      if (plVar8 == (longlong *)0x0) {
        FUN_140478d01();
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      FUN_140193de0(&local_4d0,*plVar8 + 0x30);
      pcVar7 = uStack_4c0;
      lVar5 = local_4c8;
      FUN_1401f889a();
      uVar3 = *(ulonglong *)(lVar5 + 0x18);
      if (uVar3 != 0) {
        lVar4 = *(longlong *)(lVar5 + 0x10);
        uVar11 = 0;
        lVar14 = lVar4;
LAB_14028c5db:
        if (*(longlong *)(lVar14 + 0x38) != CONCAT44(uStack_50c,uStack_510))
        goto code_r0x00014028c5e5;
        FUN_1400011d8(*(undefined8 *)(lVar14 + 0x20),*(undefined8 *)(lVar14 + 0x28),1,1);
        if (uVar11 + 1 < uVar3) {
          plVar15 = (longlong *)(lVar14 + 0x90);
          lVar14 = (uVar3 - 1) - uVar11;
          do {
            if (*plVar15 == CONCAT44(uStack_50c,uStack_510)) {
              FUN_1400011d8(plVar15[-3],plVar15[-2],1,1);
            }
            else {
              plVar12 = plVar15 + -7;
              plVar13 = (longlong *)(uVar11 * 0x58 + lVar4);
              for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
                *plVar13 = *plVar12;
                plVar12 = plVar12 + 1;
                plVar13 = plVar13 + 1;
              }
              uVar11 = uVar11 + 1;
            }
            plVar15 = plVar15 + 0xb;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        *(ulonglong *)(lVar5 + 0x18) = uVar11;
      }
LAB_14028c5f1:
      uVar9 = FUN_1401f889a();
      *(undefined8 *)(lVar5 + 0x20) = uVar9;
      FUN_1401f8910(&local_3f8,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18));
      local_3d8 = *(undefined8 *)(lVar5 + 0x28);
      uStack_3e0 = uVar9;
      FUN_1400246e3(lVar5,(ulonglong)pcVar7 & 0xff);
      local_4d8 = local_3d8;
      local_4e8 = local_3e8;
      uStack_4e4 = uStack_3e4;
      uStack_4e0 = (undefined4)uStack_3e0;
      uStack_4dc = uStack_3e0._4_4_;
      local_4f8 = local_3f8;
      uStack_4f4 = uStack_3f4;
      uStack_4f0 = uStack_3f0;
      uStack_4ec = uStack_3ec;
      FUN_1401f8a6b(*(undefined8 *)(*plVar8 + 0x18),*(undefined8 *)(*plVar8 + 0x20),&local_3f8);
      FUN_1401f8c44(&local_4d0,local_408,&local_4f8);
      if (local_4d0 != (char *)0xffffffffffffffff) {
        FUN_1400827b6(&local_4d0);
      }
      lVar5 = *plVar8;
      LOCK();
      piVar1 = (int *)(lVar5 + 0x60);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      WakeByAddressAll(lVar5 + 0x60);
      uVar9 = CONCAT44(uStack_4ec,uStack_4f0);
      FUN_1401f8ee9(uVar9,CONCAT44(uStack_4e4,local_4e8));
      FUN_1400011d8(CONCAT44(uStack_4f4,local_4f8),uVar9,8,0x58);
      FUN_14007ea27(local_490);
      local_490[0] = CONCAT31(local_490[0]._1_3_,0xff);
      FUN_14022f3fe(lVar2,local_490);
    }
    else {
      local_4b8 = CONCAT44(uStack_504,local_508);
      uStack_4b0 = (undefined1 *)CONCAT44(uStack_4fc,uStack_500);
      local_4c8 = CONCAT44(uStack_514,local_518);
      uStack_4c0 = (char *)CONCAT44(uStack_50c,uStack_510);
      local_4d0 = (char *)0x1;
      FUN_14009f6b9(lVar2,local_250,&local_4d0,local_268,local_248,local_244);
      FUN_14007ea27(local_490);
    }
  }
  FUN_1400855b0(&local_538);
  FUN_140085521(local_240);
  return;
code_r0x00014028c5e5:
  uVar11 = uVar11 + 1;
  lVar14 = lVar14 + 0x58;
  if (uVar3 == uVar11) goto LAB_14028c5f1;
  goto LAB_14028c5db;
}


