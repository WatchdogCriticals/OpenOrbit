// FUN_14040d5ef @ 14040d5ef size=618

void FUN_14040d5ef(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                  char *param_5)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e0;
  byte local_d8;
  uint7 uStack_d7;
  longlong local_d0;
  undefined8 uStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  short *local_88;
  longlong local_80;
  undefined8 uStack_78;
  longlong local_70;
  byte bStack_68;
  undefined7 uStack_67;
  longlong local_60;
  undefined8 local_58;
  undefined1 local_50;
  
  local_98 = 0;
  local_a8 = param_2;
  local_a0 = param_3;
  FUN_14040c7d1(&local_90);
  if (local_90 == -1) {
    if ((local_80 == 3) && (*local_88 == 0x1d55)) {
      if ((byte *)(local_88 + 1) == (byte *)0x0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140572478);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_90 = -0x7ffffffffffffff5;
      bVar1 = *(byte *)(local_88 + 1);
      local_88 = (short *)(ulonglong)bVar1;
      local_60 = local_70;
      if (bVar1 == 0x15) {
        if (param_5[0x28] == -1) {
          local_50 = 0xd;
          local_58 = 0x800000000000001f;
          FUN_14040d859(&local_e0);
          local_88 = (short *)(ulonglong)local_d8;
          if (local_e0 == -1) {
            param_5[0x28] = local_d8;
            goto LAB_14040d802;
          }
          uVar8 = (ulonglong)uStack_d7;
          local_108 = local_d0;
          uStack_100 = uStack_c8;
          local_f8 = local_c0;
          lStack_f0 = lStack_b8;
          local_90 = local_e0;
          local_60 = local_b0;
          goto LAB_14040d69c;
        }
      }
      else if (bVar1 == 0x18) {
        if (*param_5 == '\0') {
          local_58 = 0x8000000000000000;
          FUN_14040d98f(&local_e0);
          local_88 = (short *)CONCAT71(uStack_d7,local_d8);
          if (local_e0 != -1) {
            local_f8 = local_c0;
            lStack_f0 = lStack_b8;
            local_108 = local_d0;
            uStack_100 = uStack_c8;
            uVar8 = (ulonglong)uStack_d7;
            local_90 = local_e0;
            local_60 = local_b0;
            goto LAB_14040d69c;
          }
          param_5[0] = '\x01';
          param_5[1] = '\0';
          param_5[2] = '\0';
          param_5[3] = '\0';
          param_5[4] = '\0';
          param_5[5] = '\0';
          param_5[6] = '\0';
          param_5[7] = '\0';
          *(short **)(param_5 + 8) = local_88;
          goto LAB_14040d802;
        }
      }
      else {
        if (bVar1 != 0x1d) {
          if ((bStack_68 & 1) != 0) goto LAB_14040d696;
LAB_14040d802:
          if (local_98 != local_a0) {
            param_1[6] = param_4[6];
            lVar3 = *param_4;
            lVar4 = param_4[1];
            lVar5 = param_4[2];
            lVar6 = param_4[3];
            lVar7 = param_4[5];
            param_1[4] = param_4[4];
            param_1[5] = lVar7;
            param_1[2] = lVar5;
            param_1[3] = lVar6;
            *param_1 = lVar3;
            param_1[1] = lVar4;
            return;
          }
          *param_1 = -1;
          goto LAB_14040d6c3;
        }
        local_90 = -0x7fffffffffffffd9;
      }
    }
    else {
      local_60 = param_3;
      if (bStack_68 != 1) goto LAB_14040d802;
LAB_14040d696:
      local_90 = -0x7fffffffffffffdd;
    }
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)local_88 >> 8;
    lStack_f0 = CONCAT71(uStack_67,bStack_68);
    local_108 = local_80;
    uStack_100 = uStack_78;
    local_f8 = local_70;
  }
LAB_14040d69c:
  *param_1 = local_90;
  param_1[1] = (ulonglong)local_88 & 0xff | uVar8 << 8;
  *(undefined4 *)(param_1 + 2) = (undefined4)local_108;
  *(undefined4 *)((longlong)param_1 + 0x14) = local_108._4_4_;
  *(undefined4 *)(param_1 + 3) = (undefined4)uStack_100;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_100._4_4_;
  param_1[4] = local_f8;
  param_1[5] = lStack_f0;
  param_1[6] = local_60;
LAB_14040d6c3:
  FUN_14040b347(param_4);
  return;
}


