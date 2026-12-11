// FUN_14040b58e @ 14040b58e size=896

/* WARNING: Removing unreachable block (ram,0x00014040b98e) */
/* WARNING: Removing unreachable block (ram,0x00014040bace) */

void FUN_14040b58e(longlong *param_1,byte *param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,longlong param_7)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_178;
  longlong local_170;
  longlong lStack_168;
  longlong local_160;
  longlong lStack_158;
  longlong local_150;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  char local_70 [8];
  longlong local_68 [2];
  undefined1 local_58;
  undefined4 local_50;
  undefined4 uStack_48;
  
  local_70[0] = '\0';
  local_68[0] = param_3;
  local_68[1] = param_4;
  local_58 = 1;
  local_50 = param_5;
  uStack_48 = param_6;
  bVar1 = *param_2;
  bVar2 = param_2[1];
  lVar7 = *(longlong *)(param_7 + 0x10);
  lVar6 = 0;
  bVar3 = false;
  do {
    if (local_70[lVar6 * 0x18] == '\x02') break;
    local_138 = local_68[lVar6 * 3];
    if (local_138 != 0) {
      local_130 = local_68[lVar6 * 3 + 1];
      local_128 = 0;
      if (local_130 != 0) {
        do {
          local_120 = -0x7fffffffffffffea;
          if (lVar7 == 0) {
            *param_1 = -0x7fffffffffffffea;
            return;
          }
          lVar7 = lVar7 + -1;
          FUN_14040b347(&local_120);
          *(longlong *)(param_7 + 0x10) = lVar7;
          FUN_14040bb1f(&local_120,&local_138,0x30);
          if (local_120 != -1) {
            local_e8 = CONCAT44(uStack_fc,local_100);
            uStack_e0 = CONCAT44(uStack_f4,uStack_f8);
            local_d8 = local_f0;
LAB_14040ba49:
            *param_1 = local_120;
            param_1[1] = local_118;
            param_1[2] = local_110;
            param_1[3] = local_108;
            param_1[4] = local_e8;
            param_1[5] = uStack_e0;
            param_1[6] = local_d8;
            return;
          }
          local_b0 = 0xc;
          local_b8 = 0x800000000000001f;
          local_d0 = local_118;
          local_c8 = local_110;
          local_c0 = 0;
          FUN_14040c131(&local_120,&local_d0);
          lVar5 = local_118;
          lVar6 = local_120;
          if (local_120 != -1) {
            local_d8 = local_f0;
            local_e8 = CONCAT44(uStack_fc,local_100);
            uStack_e0 = CONCAT44(uStack_f4,uStack_f8);
            FUN_14040b347(&local_b8);
            local_120 = lVar6;
            goto LAB_14040ba49;
          }
          if (local_c0 != local_c8) {
            local_118 = CONCAT71(uStack_af,local_b0);
            local_120 = -0x7fffffffffffffe1;
            goto LAB_14040ba49;
          }
          FUN_14040b347(&local_b8);
          if (bVar1 == (byte)lVar5) {
            if (bVar1 != 4) {
                    /* WARNING: Could not recover jumptable at 0x00014040b7b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_140587b50 + *(int *)(&DAT_140587b50 + (ulonglong)(uint)bVar1 * 4)))();
              return;
            }
            if (bVar2 == (byte)((ulonglong)lVar5 >> 8)) {
              param_1[6] = local_150;
              param_1[4] = local_160;
              param_1[5] = lStack_158;
              param_1[2] = local_170;
              param_1[3] = lStack_168;
              *param_1 = -0x7fffffffffffffe6;
              param_1[1] = local_178;
              return;
            }
          }
        } while (local_128 != local_130);
      }
    }
    lVar6 = 1;
    bVar4 = !bVar3;
    bVar3 = true;
  } while (bVar4);
  *param_1 = -2;
  return;
}


