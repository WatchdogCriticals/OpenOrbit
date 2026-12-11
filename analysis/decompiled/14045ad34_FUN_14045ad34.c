// FUN_14045ad34 @ 14045ad34 size=372

void FUN_14045ad34(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong local_b8 [18];
  
  puVar5 = (ulonglong *)(param_2 + 0x60);
  uVar3 = 0;
  local_b8[0] = 0;
  local_b8[1] = 0;
  param_2 = -0x60 - param_2;
  local_b8[2] = 0;
  local_b8[3] = 0;
  local_b8[4] = 0;
  local_b8[5] = 0;
  local_b8[6] = 0;
  local_b8[7] = 0;
  local_b8[8] = 0;
  local_b8[9] = 0;
  local_b8[10] = 0;
  local_b8[0xb] = 0;
  local_b8[0xc] = 0;
  local_b8[0xd] = 0;
  local_b8[0xe] = 0;
  local_b8[0xf] = 0;
  local_b8[0x10] = 0;
  local_b8[0x11] = 0;
  do {
    uVar3 = uVar3 + 1;
    lVar9 = (longlong)local_b8 + param_2 + 0x30;
    lVar8 = 6;
    uVar2 = (longlong)((uVar3 ^ param_3) - 1 & ~(uVar3 ^ param_3)) >> 0x3f;
    lVar7 = (longlong)local_b8 + param_2 + 0x60;
    uVar4 = ~uVar2;
    puVar6 = puVar5;
    do {
      *(ulonglong *)((longlong)local_b8 + param_2 + (longlong)puVar6) =
           puVar6[-0xc] & uVar2 |
           *(ulonglong *)((longlong)local_b8 + param_2 + (longlong)puVar6) & uVar4;
      uVar1 = *puVar6;
      *(ulonglong *)(lVar9 + (longlong)puVar6) =
           puVar6[-6] & uVar2 | uVar4 & *(ulonglong *)(lVar9 + (longlong)puVar6);
      *(ulonglong *)(lVar7 + (longlong)puVar6) =
           uVar4 & *(ulonglong *)(lVar7 + (longlong)puVar6) | uVar1 & uVar2;
      puVar6 = puVar6 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    puVar5 = puVar5 + 0x12;
    param_2 = param_2 + -0x90;
  } while (uVar3 < 0x10);
  *param_1 = local_b8[0];
  param_1[1] = local_b8[1];
  param_1[2] = local_b8[2];
  param_1[3] = local_b8[3];
  param_1[4] = local_b8[4];
  param_1[5] = local_b8[5];
  param_1[6] = local_b8[6];
  param_1[7] = local_b8[7];
  param_1[8] = local_b8[8];
  param_1[9] = local_b8[9];
  param_1[10] = local_b8[10];
  param_1[0xb] = local_b8[0xb];
  param_1[0xc] = local_b8[0xc];
  param_1[0xd] = local_b8[0xd];
  param_1[0xe] = local_b8[0xe];
  param_1[0xf] = local_b8[0xf];
  param_1[0x10] = local_b8[0x10];
  param_1[0x11] = local_b8[0x11];
  return;
}


