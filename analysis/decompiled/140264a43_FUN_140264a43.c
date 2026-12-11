// FUN_140264a43 @ 140264a43 size=1216

void FUN_140264a43(longlong *param_1,ulonglong param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,char param_6)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  undefined7 uVar15;
  int local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 local_230;
  int local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  longlong local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  longlong *local_110;
  undefined1 local_108;
  longlong local_100;
  undefined **local_f8;
  
  uVar11 = param_2;
  lVar7 = FUN_140082a92(*(undefined8 *)(*(longlong *)(param_2 + 0x88) + 0x14e0));
  uVar12 = *(undefined8 *)(lVar7 + 8);
  FUN_140225bba(&local_1f0,uVar12,*(undefined8 *)(lVar7 + 0x10),param_4);
  plVar5 = uStack_1e8;
  uVar10 = (uint)uVar12;
  if (local_1f0 != -1) {
    param_1[6] = CONCAT44(uStack_1bc,local_1c0);
    param_1[4] = CONCAT44(uStack_1cc,local_1d0);
    param_1[5] = CONCAT44(uStack_1c4,uStack_1c8);
    *(undefined4 *)(param_1 + 2) = local_1e0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1dc;
    *(undefined4 *)(param_1 + 3) = uStack_1d8;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1d4;
    *param_1 = local_1f0;
    param_1[1] = (longlong)uStack_1e8;
    goto LAB_140264eb7;
  }
  if (param_6 == -1) {
    FUN_1402679bf(&local_1f0,uStack_1e8 + 2,0);
    if (local_1f0 == -1) {
LAB_140264ea2:
      *param_1 = -1;
    }
    else {
      param_1[5] = CONCAT44(uStack_1c4,uStack_1c8);
      param_1[6] = CONCAT44(uStack_1bc,local_1c0);
      param_1[3] = CONCAT44(uStack_1d4,uStack_1d8);
      param_1[4] = CONCAT44(uStack_1cc,local_1d0);
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_1e8;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_1e8._4_4_;
      *(undefined4 *)(param_1 + 2) = local_1e0;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1dc;
      *param_1 = local_1f0;
    }
  }
  else {
    lVar8 = FUN_140084c9d(*(undefined8 *)(param_3 + 0x158));
    uVar14 = (ulonglong)uVar10 & 0xffffffffffffff01;
    if (param_6 == '\0') {
      FUN_1400e9725(&local_1f0,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),param_5);
      plVar1 = uStack_1e8;
      if (local_1f0 == -1) {
        plVar2 = (longlong *)uStack_1e8[2];
        LOCK();
        lVar9 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_140264f01;
        FUN_1402679bf(&local_1f0,plVar5 + 2);
        if (local_1f0 == -1) {
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            FUN_1400e98f1(plVar1);
          }
LAB_140264e95:
          FUN_1400246e3(lVar8,uVar14 & 0xffffffff);
          goto LAB_140264ea2;
        }
        *(undefined4 *)(param_1 + 5) = uStack_1c8;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_1c4;
        *(undefined4 *)(param_1 + 6) = local_1c0;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_1bc;
        *(undefined4 *)(param_1 + 3) = uStack_1d8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1d4;
        *(undefined4 *)(param_1 + 4) = local_1d0;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_1cc;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_1e8;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_1e8._4_4_;
        *(undefined4 *)(param_1 + 2) = local_1e0;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1dc;
        *param_1 = local_1f0;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1400e98f1(plVar1);
        }
      }
      else {
        param_1[6] = CONCAT44(uStack_1bc,local_1c0);
        param_1[4] = CONCAT44(uStack_1cc,local_1d0);
        param_1[5] = CONCAT44(uStack_1c4,uStack_1c8);
        *(undefined4 *)(param_1 + 2) = local_1e0;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1dc;
        *(undefined4 *)(param_1 + 3) = uStack_1d8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1d4;
        *param_1 = local_1f0;
        param_1[1] = (longlong)uStack_1e8;
      }
    }
    else if (param_6 == '\x03') {
      uVar13 = (undefined1)uVar14;
      FUN_1400e980b(&local_1f0,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),param_5);
      if (local_1f0 == -1) {
        plVar1 = (longlong *)uStack_1e8[2];
        LOCK();
        lVar9 = *plVar1;
        *plVar1 = *plVar1 + 1;
        UNLOCK();
        if (*plVar1 == 0 || SCARRY8(lVar9,1) != *plVar1 < 0) {
LAB_140264f01:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_14010341b(&local_1f0);
        uVar12 = CONCAT44(uStack_1dc,local_1e0);
        uVar4 = CONCAT44(uStack_1d4,uStack_1d8);
        FUN_140225ca0(&local_1e0,plVar5 + 2);
        local_110 = plVar1;
        lVar9 = FUN_140361f10(0,0xe8);
        if (lVar9 == 0) {
          FUN_14046a644(8,0xe8);
          goto LAB_140264f01;
        }
        FUN_140469a10(lVar9,&local_1f0,0xe8);
        local_f8 = &PTR_FUN_1404f1ad8;
        local_108 = 0x1d;
        local_100 = lVar9;
        FUN_1403b46cb(&local_240,plVar5 + 2);
        uVar15 = (undefined7)((ulonglong)&local_240 >> 8);
        if (local_240 == -1) {
          cVar6 = FUN_1400ccc5e(uVar12,uVar4);
          uVar14 = CONCAT71(uVar15,uVar13);
          if (cVar6 == '\0') {
            FUN_14007c641(uVar12,uVar4);
            LOCK();
            *uStack_1e8 = *uStack_1e8 + -1;
            UNLOCK();
            if (*uStack_1e8 == 0) {
              FUN_1400e9939(uStack_1e8);
            }
            goto LAB_140264e95;
          }
          lVar9 = -0x7ffffffffffffff0;
        }
        else {
          local_218 = local_230;
          local_228 = local_240;
          uStack_224 = uStack_23c;
          uStack_220 = uStack_238;
          uStack_21c = uStack_234;
          lVar9 = -0x8000000000000000;
        }
        uVar14 = CONCAT71(uVar15,uVar13);
        FUN_14007c641(uVar12,uVar4);
        *(undefined4 *)(param_1 + 5) = local_208;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_204;
        *(undefined4 *)(param_1 + 6) = uStack_200;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_1fc;
        *(undefined4 *)(param_1 + 3) = (undefined4)local_218;
        *(undefined4 *)((longlong)param_1 + 0x1c) = local_218._4_4_;
        *(undefined4 *)(param_1 + 4) = uStack_210;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_20c;
        *(int *)(param_1 + 1) = local_228;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_224;
        *(undefined4 *)(param_1 + 2) = uStack_220;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_21c;
        *param_1 = lVar9;
        LOCK();
        *uStack_1e8 = *uStack_1e8 + -1;
        UNLOCK();
        if (*uStack_1e8 == 0) {
          FUN_1400e9939(uStack_1e8);
        }
      }
      else {
        param_1[6] = CONCAT44(uStack_1bc,local_1c0);
        param_1[4] = CONCAT44(uStack_1cc,local_1d0);
        param_1[5] = CONCAT44(uStack_1c4,uStack_1c8);
        *(undefined4 *)(param_1 + 2) = local_1e0;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1dc;
        *(undefined4 *)(param_1 + 3) = uStack_1d8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1d4;
        *param_1 = local_1f0;
        param_1[1] = (longlong)uStack_1e8;
        uVar14 = CONCAT71((int7)((ulonglong)&local_1f0 >> 8),uVar13);
      }
    }
    else {
      *param_1 = -0x7fffffffffffffd9;
    }
    FUN_1400246e3(lVar8,uVar14 & 0xffffffff);
  }
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_140225d35(plVar5);
  }
LAB_140264eb7:
  FUN_1400246e3(lVar7,uVar11 & 0xffffff01);
  FUN_140084d02(param_3);
  FUN_14007ea27(param_2);
  return;
}


