// FUN_1403412da @ 1403412da size=1035

char * FUN_1403412da(char *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  undefined **ppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_157;
  undefined2 uStack_153;
  undefined2 uStack_151;
  undefined4 uStack_14f;
  undefined2 uStack_14b;
  undefined2 uStack_149;
  undefined4 local_147;
  undefined4 uStack_143;
  undefined4 uStack_13f;
  undefined4 uStack_13b;
  undefined7 uStack_137;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined3 uStack_ef;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 local_e7;
  undefined4 uStack_e3;
  undefined4 uStack_df;
  undefined4 uStack_db;
  undefined7 uStack_d7;
  undefined8 local_c8;
  longlong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 uStack_80;
  undefined3 uStack_7f;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  FUN_14032dd31(&local_c8);
  lVar6 = *param_2;
  (**(code **)(*(longlong *)(lVar6 + 0x28) + 0x28))(&local_b0,*(undefined8 *)(lVar6 + 0x20));
  if (local_b8 < local_b0) {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1405516f0;
  }
  else {
    uVar8 = (local_b8 - local_b0) - local_b0;
    if (local_b8 - local_b0 < local_b0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140551708;
    }
    else {
      uVar9 = uVar8 - local_a8;
      if (uVar8 < local_a8) {
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140551720;
      }
      else {
        lVar10 = uVar9 - local_a8;
        if (local_a8 <= uVar9) {
          uVar2 = *(undefined8 *)(lVar6 + 0x20);
          lVar3 = *(longlong *)(lVar6 + 0x28);
          local_f8 = 0;
          uStack_f4 = 0;
          uStack_f0 = 0;
          uStack_ef = 0;
          uStack_ec = 0;
          local_108 = 0;
          uStack_104 = 0;
          uStack_100 = 0;
          uStack_fc = 0;
          if (0x20 < local_b0) {
            FUN_14046c060(0,local_b0,0x20,&PTR_s____cargo_registry_src_index_crat_140551ef0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          local_130 = local_c0 + local_b0;
          local_118 = local_130 + local_b0;
          local_120 = local_118 + local_a8;
          lVar1 = local_120 + local_a8;
          local_110 = local_c0;
          FUN_140469a10(&local_108,local_c0,local_b0);
          local_78 = local_b0;
          local_98 = CONCAT44(uStack_104,local_108);
          uStack_90 = CONCAT44(uStack_fc,uStack_100);
          local_88 = CONCAT44(uStack_f4,local_f8);
          uStack_80 = uStack_f0;
          uStack_7f = uStack_ef;
          uStack_7c = uStack_ec;
          local_128 = lVar1;
          (**(code **)(lVar3 + 0x30))(&local_168,uVar2,&local_98,local_118,local_a8,lVar1,lVar10);
          cVar5 = (char)local_168;
          if ((char)local_168 == -1) {
            local_108 = 0;
            uStack_104 = 0;
            uStack_100 = 1;
            uStack_fc = 0;
            local_f8 = 0;
            uStack_f4 = 0;
            FUN_14046c962(&local_108,0,0x17,1,1);
            lVar6 = CONCAT44(uStack_f4,local_f8);
            builtin_strncpy((char *)(CONCAT44(uStack_fc,uStack_100) + lVar6),"operation not su",0x10
                           );
            *(undefined8 *)(CONCAT44(uStack_fc,uStack_100) + 0xf + lVar6) = 0x646574726f707075;
            lVar6 = lVar6 + 0x17;
            uStack_151 = (undefined2)lVar6;
            uStack_14f = (undefined4)((ulonglong)lVar6 >> 0x10);
            uStack_14b = (undefined2)((ulonglong)lVar6 >> 0x30);
            uStack_164._3_1_ = (undefined1)local_108;
            uStack_160 = (undefined4)(CONCAT44(uStack_104,local_108) >> 8);
            uStack_15c._3_1_ = (undefined1)uStack_100;
            uStack_15c = CONCAT13(uStack_15c._3_1_,(int3)((uint)uStack_104 >> 8));
            uStack_158 = (undefined1)((uint)uStack_100 >> 8);
            uStack_157 = (undefined4)(CONCAT44(uStack_fc,uStack_100) >> 0x10);
            uStack_153 = (undefined2)((uint)uStack_fc >> 0x10);
            param_1[8] = '\r';
            *(undefined4 *)(param_1 + 9) = local_168;
            *(undefined4 *)(param_1 + 0xd) = uStack_164;
            *(undefined4 *)(param_1 + 0x11) = uStack_160;
            *(undefined4 *)(param_1 + 0x15) = uStack_15c;
            *(ulonglong *)(param_1 + 0x18) =
                 CONCAT26(uStack_153,CONCAT42(uStack_157,(short)uStack_100));
            *(longlong *)(param_1 + 0x20) = lVar6;
            *param_1 = -1;
          }
          else {
            uStack_d7 = uStack_137;
            local_e7 = local_147;
            uStack_e3 = uStack_143;
            uStack_df = uStack_13f;
            uStack_db = uStack_13b;
            uStack_f4._1_3_ = (undefined3)CONCAT22(uStack_151,uStack_153);
            uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((uint)uStack_157 >> 0x18));
            uStack_f0 = (undefined1)((ushort)uStack_151 >> 8);
            uStack_ef = (undefined3)uStack_14f;
            uStack_ec._1_3_ = (undefined3)CONCAT22(uStack_149,uStack_14b);
            uStack_ec = CONCAT31(uStack_ec._1_3_,(char)((uint)uStack_14f >> 0x18));
            uStack_e8 = (undefined1)((ushort)uStack_149 >> 8);
            uStack_104 = uStack_164;
            uStack_100 = uStack_160;
            uStack_fc = uStack_15c;
            local_f8 = CONCAT31((int3)uStack_157,uStack_158);
            local_108 = local_168;
            uVar2 = *(undefined8 *)(lVar6 + 0x20);
            lVar6 = *(longlong *)(lVar6 + 0x28);
            local_58 = 0;
            uStack_50 = 0;
            local_68 = 0;
            uStack_60 = 0;
            FUN_140469a10(&local_68,local_130,local_b0);
            local_48 = local_b0;
            (**(code **)(lVar6 + 0x30))
                      (&local_168,uVar2,&local_68,local_120,local_a8,local_128,lVar10);
            if ((char)local_168 == -1) {
              local_98 = 0;
              uStack_90 = 1;
              local_88 = 0;
              FUN_14046c962(&local_98,0,0x17,1,1);
              builtin_strncpy((char *)(uStack_90 + local_88),"operation not su",0x10);
              *(undefined8 *)(uStack_90 + 0xf + local_88) = 0x646574726f707075;
              lVar6 = local_88 + 0x17;
              uStack_151 = (undefined2)lVar6;
              uStack_14f = (undefined4)((ulonglong)lVar6 >> 0x10);
              uStack_14b = (undefined2)((ulonglong)lVar6 >> 0x30);
              uStack_164._3_1_ = (undefined1)local_98;
              uStack_160 = (undefined4)((ulonglong)local_98 >> 8);
              uStack_15c._0_3_ = (undefined3)((ulonglong)local_98 >> 0x28);
              uStack_15c._3_1_ = (undefined1)uStack_90;
              uStack_158 = (undefined1)((ulonglong)uStack_90 >> 8);
              uStack_157 = (undefined4)((ulonglong)uStack_90 >> 0x10);
              uStack_153 = (undefined2)((ulonglong)uStack_90 >> 0x30);
              param_1[8] = '\r';
              *(undefined4 *)(param_1 + 9) = local_168;
              *(undefined4 *)(param_1 + 0xd) = uStack_164;
              *(undefined4 *)(param_1 + 0x11) = uStack_160;
              *(undefined4 *)(param_1 + 0x15) = uStack_15c;
              *(longlong *)(param_1 + 0x18) = uStack_90;
              *(longlong *)(param_1 + 0x20) = lVar6;
              *param_1 = -1;
              FUN_14031e554(&local_108);
            }
            else {
              *(ulonglong *)(param_1 + 0x68) = CONCAT71(uStack_137,uStack_13b._3_1_);
              *(ulonglong *)(param_1 + 0x59) = CONCAT44(uStack_143,local_147);
              *(ulonglong *)(param_1 + 0x61) = CONCAT44(uStack_13b,uStack_13f);
              *(ulonglong *)(param_1 + 0x49) = CONCAT26(uStack_151,CONCAT24(uStack_153,uStack_157));
              *(ulonglong *)(param_1 + 0x51) = CONCAT26(uStack_149,CONCAT24(uStack_14b,uStack_14f));
              *(ulonglong *)(param_1 + 0x39) =
                   CONCAT17((undefined1)uStack_160,CONCAT43(uStack_164,local_168._1_3_));
              *(ulonglong *)(param_1 + 0x41) =
                   CONCAT17(uStack_158,CONCAT43(uStack_15c,uStack_160._1_3_));
              *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_d7,uStack_db._3_1_);
              *(ulonglong *)(param_1 + 0x21) = CONCAT44(uStack_e3,local_e7);
              *(ulonglong *)(param_1 + 0x29) = CONCAT44(uStack_db,uStack_df);
              *(ulonglong *)(param_1 + 0x11) =
                   CONCAT17(uStack_f0,CONCAT43(uStack_f4,local_f8._1_3_));
              *(ulonglong *)(param_1 + 0x19) = CONCAT17(uStack_e8,CONCAT43(uStack_ec,uStack_ef));
              *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_104,local_108._1_3_);
              *(uint *)(param_1 + 5) = CONCAT13((undefined1)uStack_100,uStack_104._1_3_);
              *(uint *)(param_1 + 9) = CONCAT13((undefined1)uStack_fc,uStack_100._1_3_);
              *(uint *)(param_1 + 0xd) = CONCAT13((undefined1)local_f8,uStack_fc._1_3_);
              *param_1 = cVar5;
              param_1[0x38] = (char)local_168;
            }
          }
          FUN_1400011d8(local_c8,local_110,1,1);
          return param_1;
        }
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140551738;
      }
    }
  }
  FUN_14046bfb0("mid > len",0x13,ppuVar7);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


