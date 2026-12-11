// FUN_1402ea20c @ 1402ea20c size=477

void FUN_1402ea20c(undefined8 *param_1,int *param_2,undefined1 *param_3,ulonglong param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong local_c8 [8];
  ulonglong local_88 [9];
  
  uVar9 = *(ulonglong *)(param_2 + 0x14);
  uVar7 = uVar9 + param_4;
  if (uVar9 + param_4 <= uVar9) {
    uVar7 = uVar9;
  }
  if ((CARRY8(uVar9,param_4)) || (uVar7 >> 0x3d != 0)) {
    param_1[2] = uVar7;
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    lVar5 = *(longlong *)(param_2 + 0x12);
    bVar2 = *(byte *)(lVar5 + 0x5a);
    uVar9 = (ulonglong)bVar2;
    puVar1 = param_3 + param_4;
    lVar10 = uVar9 - param_4;
    puVar6 = (undefined1 *)0x0;
    if ((uVar9 < param_4) || (puVar6 = puVar1, lVar10 == 0)) {
      uVar4 = FUN_14047b2d9(puVar6,lVar10);
      param_1[1] = 1;
      param_1[2] = uVar4;
      *param_1 = 0;
    }
    else {
      uVar8 = uVar7 << 3;
      uVar11 = lVar10 - 1;
      *puVar1 = 0x80;
      puVar6 = puVar1 + 1;
      if (uVar11 < (ulonglong)(bVar2 != 0x40) * 8 + 8) {
        FUN_14046a0b0(puVar1 + 1,0,uVar11);
        (**(code **)(lVar5 + 0x48))(local_88,param_2,param_3,uVar9);
        lVar5 = *(longlong *)(param_2 + 0x12);
        puVar6 = param_3;
        uVar11 = uVar9;
      }
      FUN_14046a0b0(puVar6,0,uVar11 - 8);
      *(ulonglong *)(puVar6 + (uVar11 - 8)) =
           (uVar7 & 0x1fffffffffffffff) >> 0x35 | (uVar8 & 0xff000000000000) >> 0x28 |
           (uVar8 & 0xff0000000000) >> 0x18 | (uVar8 & 0xff00000000) >> 8 |
           (uVar8 & 0xff000000) << 8 | (uVar8 & 0xff0000) << 0x18 | (uVar8 & 0xff00) << 0x28 |
           uVar7 << 0x3b;
      (**(code **)(lVar5 + 0x48))(local_88,param_2,param_3,uVar9);
      uVar4 = *(undefined8 *)(param_2 + 0x12);
      if (*param_2 == 1) {
        local_88[2] = *(undefined8 *)(param_2 + 5);
        local_88[3] = *(undefined8 *)(param_2 + 7);
        local_88[0] = *(ulonglong *)(param_2 + 1);
        local_88[1] = *(undefined8 *)(param_2 + 3);
        local_c8[0] = 0;
        local_c8[1] = 0;
        local_c8[2] = 0;
        local_c8[3] = 0;
        local_c8[4] = 0;
        local_c8[5] = 0;
        local_c8[6] = 0;
        local_c8[7] = 0;
        lVar5 = 0;
        do {
          uVar3 = *(uint *)((longlong)local_88 + lVar5 * 4);
          *(uint *)((longlong)local_c8 + lVar5 * 4) =
               uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 8);
      }
      else {
        local_88[6] = *(undefined8 *)(param_2 + 0xe);
        local_88[7] = *(undefined8 *)(param_2 + 0x10);
        local_88[4] = *(undefined8 *)(param_2 + 10);
        local_88[5] = *(undefined8 *)(param_2 + 0xc);
        local_88[2] = *(undefined8 *)(param_2 + 6);
        local_88[3] = *(undefined8 *)(param_2 + 8);
        local_88[0] = *(ulonglong *)(param_2 + 2);
        local_88[1] = *(undefined8 *)(param_2 + 4);
        local_c8[0] = 0;
        local_c8[1] = 0;
        local_c8[2] = 0;
        local_c8[3] = 0;
        local_c8[4] = 0;
        local_c8[5] = 0;
        local_c8[6] = 0;
        local_c8[7] = 0;
        lVar5 = 0;
        do {
          uVar9 = local_88[lVar5];
          local_c8[lVar5] =
               uVar9 >> 0x38 | (uVar9 & 0xff000000000000) >> 0x28 | (uVar9 & 0xff0000000000) >> 0x18
               | (uVar9 & 0xff00000000) >> 8 | (uVar9 & 0xff000000) << 8 |
               (uVar9 & 0xff0000) << 0x18 | (uVar9 & 0xff00) << 0x28 | uVar9 << 0x38;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 8);
      }
      *param_1 = uVar4;
      param_1[1] = local_c8[0];
      param_1[2] = local_c8[1];
      param_1[3] = local_c8[2];
      param_1[4] = local_c8[3];
      param_1[5] = local_c8[4];
      param_1[6] = local_c8[5];
      param_1[7] = local_c8[6];
      param_1[8] = local_c8[7];
    }
  }
  return;
}


