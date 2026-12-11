// FUN_14018bda3 @ 14018bda3 size=553

void FUN_14018bda3(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  
  lVar5 = param_3 * 0x98;
  if (0xd79435e50d7943 < param_3) {
    uVar4 = 0;
LAB_14018bdce:
    FUN_14046a627(uVar4,lVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar5 == 0) {
    uVar2 = 8;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,lVar5);
    if (uVar2 == 0) {
      uVar4 = 8;
      goto LAB_14018bdce;
    }
    uVar3 = param_3;
    if (param_3 != 0) {
      lVar7 = 0;
      uVar6 = param_3;
      lVar8 = param_2;
      do {
        if (lVar5 == lVar7) break;
        FUN_140004610(&local_150,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
        FUN_140004610(&local_138,*(undefined8 *)(lVar8 + 0x20),*(undefined8 *)(lVar8 + 0x28));
        FUN_140004610(&local_120,*(undefined8 *)(lVar8 + 0x38),*(undefined8 *)(lVar8 + 0x40));
        FUN_140004610(&local_108,*(undefined8 *)(lVar8 + 0x50),*(undefined8 *)(lVar8 + 0x58));
        FUN_140004610(&local_f0,*(undefined8 *)(lVar8 + 0x68),*(undefined8 *)(lVar8 + 0x70));
        uVar4 = *(undefined8 *)(lVar8 + 0x90);
        if (*(longlong *)(lVar8 + 0x78) == -1) {
          local_168 = 0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_168,*(undefined8 *)(param_2 + 0x80 + lVar7),
                        *(undefined8 *)(param_2 + 0x88 + lVar7));
        }
        uVar6 = uVar6 - 1;
        lVar8 = lVar8 + 0x98;
        local_c8 = local_140;
        local_d8 = local_150;
        uStack_d0 = uStack_148;
        local_b0 = local_128;
        local_c0 = local_138;
        uStack_b8 = uStack_130;
        local_98 = local_110;
        local_a8 = local_120;
        uStack_a0 = uStack_118;
        local_80 = local_f8;
        local_90 = local_108;
        uStack_88 = uStack_100;
        local_68 = local_e0;
        local_78 = local_f0;
        uStack_70 = uStack_e8;
        local_50 = local_158;
        local_60 = (undefined4)local_168;
        uStack_5c = local_168._4_4_;
        uStack_58 = uStack_160;
        uStack_54 = uStack_15c;
        FUN_140469a10(uVar2 + lVar7,&local_d8,0x90);
        *(undefined8 *)(uVar2 + 0x90 + lVar7) = uVar4;
        lVar7 = lVar7 + 0x98;
      } while (uVar6 != 0);
    }
  }
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = param_3;
  return;
}


