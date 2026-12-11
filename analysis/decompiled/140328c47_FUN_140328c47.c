// FUN_140328c47 @ 140328c47 size=639

void FUN_140328c47(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,short *param_7,longlong param_8)

{
  short sVar1;
  short sVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  ushort uVar7;
  longlong local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  
  sVar1 = *(short *)(param_6 + 0x18);
  sVar2 = *(short *)(param_6 + 0x1a);
  uVar7 = FUN_1403064d8(sVar1,sVar2);
  if ((0x2ff < (ushort)(uVar7 << 8 | uVar7 >> 8) && (uVar7 >> 8 & 0xfc) != 0) && (param_8 != 0)) {
    param_8 = param_8 * 0x18;
    do {
      if ((*param_7 == sVar1) && ((sVar1 != 0x10 || (param_7[1] == sVar2)))) {
        if (*(longlong *)(param_7 + 8) == 0) {
          FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_140553ac8);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        uVar3 = **(undefined8 **)(param_7 + 4);
        uVar4 = (*(undefined8 **)(param_7 + 4))[1];
        FUN_1404144bd(&local_148,param_4,param_5);
        if (CONCAT44(uStack_144,local_148) == -2) {
          FUN_140328ec6(&local_248,&uStack_140);
LAB_140328d69:
          *param_1 = local_248;
          param_1[1] = local_240;
          param_1[2] = uStack_238;
          param_1[3] = local_230;
          param_1[4] = uStack_228;
          param_1[5] = local_220;
          param_1[6] = uStack_218;
          param_1[7] = local_210;
          return;
        }
        FUN_140469a10(&local_250,&local_148,0x108);
        lVar6 = local_250;
        if (local_250 == -2) goto LAB_140328d69;
        FUN_140413d01(&local_250,uVar3,uVar4,local_1c8,local_1c0,param_2,param_3,
                      *(undefined4 *)(param_6 + 8),*(undefined4 *)(param_6 + 0x10));
        if (local_250 != -1) {
          FUN_140328ec6(&local_148,&local_250);
          if ((char)local_148 != -1) {
            param_1[6] = local_118;
            param_1[7] = uStack_110;
            param_1[4] = local_128;
            param_1[5] = uStack_120;
            param_1[2] = local_138;
            param_1[3] = uStack_130;
            *(undefined4 *)param_1 = local_148;
            *(undefined4 *)((longlong)param_1 + 4) = uStack_144;
            *(undefined4 *)(param_1 + 1) = uStack_140;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_13c;
            goto LAB_140328e80;
          }
        }
        *(undefined1 *)param_1 = 0xff;
LAB_140328e80:
        if (lVar6 == -1) {
          return;
        }
        FUN_1400011d8(lVar6,local_248,1,1);
        return;
      }
      param_7 = param_7 + 0xc;
      param_8 = param_8 + -0x18;
    } while (param_8 != 0);
  }
  *(undefined2 *)param_1 = 0x4109;
  return;
}


