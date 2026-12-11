// FUN_14046211c @ 14046211c size=645

void FUN_14046211c(ulonglong *param_1,int param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 uStack_130;
  undefined4 uStack_12f;
  undefined2 uStack_12b;
  undefined1 uStack_129;
  byte local_128;
  undefined7 uStack_127;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  undefined7 local_107;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 uStack_f0;
  undefined4 local_ef;
  undefined2 local_eb;
  undefined1 local_e9;
  ulonglong local_c8;
  ulonglong auStack_c0 [4];
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  lVar4 = 0;
  iVar8 = 1;
  bVar1 = (char)param_3 >> 7;
  lVar9 = 8;
  uStack_137 = 0;
  uStack_130 = 0;
  uStack_12f = 0;
  local_148._0_1_ =
       (char)((byte)((ulonglong)((longlong)(char)param_3 + -1) >> 0x38) & ~bVar1) >> 7 & 1;
  uStack_12b = 0;
  uStack_129 = 0;
  uStack_117 = 0;
  uStack_110 = 0;
  uStack_10f = 0;
  uStack_108 = 0;
  uStack_f7 = 0;
  uStack_f0 = 0;
  local_ef = 0;
  local_eb = 0;
  local_e9 = 0;
  local_128 = (byte)local_148;
  local_148._1_7_ = 0;
  uStack_140 = 0;
  uStack_13f = 0;
  uStack_138 = 0;
  uStack_127 = 0;
  uStack_120 = 0;
  uStack_11f = 0;
  uStack_118 = 0;
  puVar7 = &DAT_140589a60 + ((longlong)param_2 * 0x300 - (longlong)&local_148);
  local_107 = 0;
  uStack_100 = 0;
  uStack_ff = 0;
  uStack_f8 = 0;
  do {
    uVar5 = 0;
    do {
      pbVar2 = (byte *)((longlong)&local_148 + uVar5);
      uVar5 = uVar5 + 1;
      *pbVar2 = *pbVar2 ^ pbVar2[(longlong)puVar7] &
                          (char)((byte)(((longlong)iVar8 ^
                                        (ulonglong)(byte)(param_3 + (bVar1 & param_3) * -2)) - 1 >>
                                       0x38) & ~(byte)((ulonglong)(longlong)iVar8 >> 0x38)) >> 7;
    } while (uVar5 < 0x60);
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 0x60;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  FUN_14045ccf4(&local_a0,&local_148);
  FUN_14045ccf4(&local_78,&local_128);
  FUN_14045ccf4(&local_c8,&uStack_108);
  puVar6 = param_1 + 5;
  puVar3 = param_1 + 10;
  *param_1 = local_a0;
  param_1[1] = uStack_98;
  param_1[2] = local_90;
  param_1[3] = uStack_88;
  uStack_f8 = (undefined1)(0xfffffffffffda - local_c8);
  uStack_f7 = (undefined7)(0xfffffffffffda - local_c8 >> 8);
  param_1[4] = local_80;
  *puVar6 = local_78;
  param_1[6] = uStack_70;
  param_1[7] = local_68;
  param_1[8] = uStack_60;
  param_1[9] = local_58;
  *puVar3 = local_c8;
  param_1[0xb] = auStack_c0[0];
  param_1[0xc] = auStack_c0[1];
  param_1[0xd] = auStack_c0[2];
  param_1[0xe] = auStack_c0[3];
  local_148._0_1_ = (byte)local_78;
  local_148._1_7_ = (undefined7)(local_78 >> 8);
  uStack_140 = (undefined1)uStack_70;
  uStack_13f = (undefined7)(uStack_70 >> 8);
  uStack_138 = (undefined1)local_68;
  uStack_137 = (undefined7)(local_68 >> 8);
  uStack_130 = (undefined1)uStack_60;
  uStack_12f = (undefined4)(uStack_60 >> 8);
  uStack_12b = (undefined2)(uStack_60 >> 0x28);
  uStack_129 = (undefined1)(uStack_60 >> 0x38);
  local_128 = (byte)local_58;
  uStack_127 = (undefined7)(local_58 >> 8);
  uStack_120 = (undefined1)local_a0;
  uStack_11f = (undefined7)(local_a0 >> 8);
  uStack_118 = (undefined1)uStack_98;
  uStack_117 = (undefined7)(uStack_98 >> 8);
  uStack_110 = (undefined1)local_90;
  uStack_10f = (undefined7)(local_90 >> 8);
  uStack_108 = (undefined1)uStack_88;
  local_107 = (undefined7)(uStack_88 >> 8);
  uStack_100 = (undefined1)local_80;
  uStack_ff = (undefined7)(local_80 >> 8);
  do {
    *(longlong *)((longlong)auStack_c0 + lVar4 + -0x30) =
         0xffffffffffffe - *(longlong *)((longlong)auStack_c0 + lVar4);
    lVar4 = lVar4 + 8;
  } while (lVar4 < 0x20);
  lVar4 = 5;
  uVar5 = -(ulonglong)(bVar1 >> 7);
  lVar10 = 5;
  lVar9 = (longlong)&local_148 - (longlong)param_1;
  do {
    *param_1 = *param_1 ^ (*param_1 ^ *(ulonglong *)(lVar9 + (longlong)param_1)) & uVar5;
    param_1 = param_1 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  lVar10 = 5;
  lVar9 = -0x60 - (longlong)puVar6;
  do {
    *puVar6 = *puVar6 ^ (*puVar6 ^ *(ulonglong *)((longlong)auStack_c0 + lVar9 + (longlong)puVar6))
                        & uVar5;
    puVar6 = puVar6 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  lVar9 = -0x38 - (longlong)puVar3;
  do {
    *puVar3 = *puVar3 ^ (*puVar3 ^ *(ulonglong *)((longlong)auStack_c0 + lVar9 + (longlong)puVar3))
                        & uVar5;
    puVar3 = puVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}


