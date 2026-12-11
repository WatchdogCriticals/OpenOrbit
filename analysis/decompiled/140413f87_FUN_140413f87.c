// FUN_140413f87 @ 140413f87 size=947

void FUN_140413f87(undefined8 *param_1,void *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,longlong *param_7)

{
  void *_Size;
  void *_Buf2;
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  void *_Buf1;
  longlong lVar4;
  void *pvVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_100;
  longlong local_f8;
  longlong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined8 uStack_c0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  
  lVar10 = *param_7;
  uVar3 = 0x8000000000000019;
  local_e8 = -0x7fffffffffffffe7;
  if (lVar10 == 0) {
LAB_1404141c4:
    *param_1 = uVar3;
    return;
  }
  pvVar5 = param_2;
  local_80 = param_4;
  FUN_14040b347(&local_e8);
  *param_7 = lVar10 + -1;
  local_e8 = -1;
  lVar10 = param_3 * 0x10;
  if (param_3 != 0) {
    local_88 = *param_6;
    local_90 = param_6[1];
    local_98 = param_6[4];
    local_a0 = param_6[5];
    _Size = (void *)param_6[3];
    _Buf2 = (void *)param_6[2];
    lVar7 = 0;
    local_a8 = param_3;
    while( true ) {
      uVar3 = *(undefined8 *)((longlong)param_2 + lVar7);
      lVar8 = *(longlong *)((longlong)param_2 + lVar7 + 8);
      _Buf1 = (void *)(**(code **)(lVar8 + 0x30))(uVar3);
      if ((pvVar5 == _Size) &&
         (pvVar5 = _Buf2, iVar2 = memcmp(_Buf1,_Buf2,(size_t)_Size), iVar2 == 0)) {
        FUN_140413d01(&local_78,uVar3,lVar8,local_80,param_5,local_88,local_90,local_98,local_a0);
        if ((CONCAT44(uStack_74,local_78) == -1) ||
           (CONCAT44(uStack_74,local_78) != -0x7fffffffffffffce)) {
          param_1[6] = uStack_48;
          *(undefined4 *)(param_1 + 4) = uStack_58;
          *(undefined4 *)((longlong)param_1 + 0x24) = uStack_54;
          *(undefined4 *)(param_1 + 5) = local_50;
          *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4c;
          *(undefined4 *)(param_1 + 2) = uStack_68;
          *(undefined4 *)((longlong)param_1 + 0x14) = uStack_64;
          *(undefined4 *)(param_1 + 3) = uStack_60;
          *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_5c;
          *(undefined4 *)param_1 = local_78;
          *(undefined4 *)((longlong)param_1 + 4) = uStack_74;
          *(undefined4 *)(param_1 + 1) = uStack_70;
          *(undefined4 *)((longlong)param_1 + 0xc) = uStack_6c;
          if (local_e8 == -1) {
            return;
          }
          FUN_1401e025d(&local_e8);
          return;
        }
        pvVar5 = (void *)0x8000000000000032;
        if (local_e8 != -1) {
          FUN_1400011d8(local_e8,uStack_e0,1,1);
          FUN_1400011d8(uStack_d0,local_c8,1,1);
          pvVar5 = local_c8;
        }
        local_e8 = CONCAT44(uStack_6c,uStack_70);
        uStack_e0 = CONCAT44(uStack_64,uStack_68);
        local_d8 = CONCAT44(uStack_5c,uStack_60);
        uStack_d0 = CONCAT44(uStack_54,uStack_58);
        local_c8 = (void *)CONCAT44(uStack_4c,local_50);
        uStack_c0 = uStack_48;
      }
      if (lVar10 + -0x10 == lVar7) break;
      lVar7 = lVar7 + 0x10;
    }
    param_3 = local_a8;
    if (local_e8 != -1) {
      param_1[5] = local_c8;
      param_1[6] = uStack_c0;
      param_1[3] = local_d8;
      param_1[4] = uStack_d0;
      param_1[1] = local_e8;
      param_1[2] = uStack_e0;
      uVar3 = 0x8000000000000032;
      goto LAB_1404141c4;
    }
  }
  lVar7 = param_6[3];
  if (lVar7 < 0) {
    uVar3 = 0;
LAB_1404141d9:
    lVar10 = lVar7;
LAB_1404141dc:
    FUN_14046a627(uVar3,lVar10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar7 == 0) {
    lVar4 = 1;
    lVar8 = 0;
  }
  else {
    uVar3 = param_6[2];
    lVar4 = FUN_140361f10(0,lVar7);
    if (lVar4 == 0) {
      uVar3 = 1;
      goto LAB_1404141d9;
    }
    FUN_140469a10(lVar4,uVar3,lVar7);
    lVar8 = lVar7;
  }
  if (param_3 == 0) {
    local_100 = 0;
    local_f8 = 8;
  }
  else {
    lVar6 = lVar10;
    local_f8 = FUN_140361f10(0);
    if (local_f8 == 0) {
      uVar3 = 8;
      goto LAB_1404141dc;
    }
    lVar9 = 0;
    do {
      uVar3 = (**(code **)(*(longlong *)((longlong)param_2 + lVar9 + 8) + 0x30))
                        (*(undefined8 *)((longlong)param_2 + lVar9));
      *(undefined8 *)(local_f8 + lVar9) = uVar3;
      *(longlong *)(local_f8 + 8 + lVar9) = lVar6;
      lVar9 = lVar9 + 0x10;
      local_100 = param_3;
    } while (lVar10 != lVar9);
  }
  param_1[6] = local_100;
  param_1[4] = local_100;
  param_1[5] = local_f8;
  *param_1 = &DAT_800000000000002e;
  param_1[1] = lVar8;
  param_1[2] = lVar4;
  param_1[3] = lVar7;
  return;
}


