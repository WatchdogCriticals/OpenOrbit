// FUN_140017f90 @ 140017f90 size=377

void FUN_140017f90(uint *param_1,uint param_2,longlong param_3)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ushort uVar5;
  ushort *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (param_2 < 0x20000) {
    uVar3 = (ulonglong)((param_2 >> 0x10) * 0x30);
    uVar7 = *(ulonglong *)(param_3 + 8 + uVar3);
    uVar5 = (ushort)param_2;
    if (uVar7 != 0) {
      lVar4 = *(longlong *)(param_3 + uVar3);
      lVar9 = 0;
      lVar8 = lVar9;
      if (uVar7 != 1) {
        do {
          lVar9 = lVar8 + (uVar7 >> 1);
          if (uVar5 < *(ushort *)(lVar4 + lVar9 * 6)) {
            lVar9 = lVar8;
          }
          uVar7 = uVar7 - (uVar7 >> 1);
          lVar8 = lVar9;
        } while (1 < uVar7);
      }
      uVar1 = *(ushort *)(lVar4 + lVar9 * 6);
      if (((uVar1 <= uVar5) && (uVar5 <= (ushort)(*(byte *)(lVar4 + 2 + lVar9 * 6) + uVar1))) &&
         (lVar4 = lVar4 + lVar9 * 6, ((uVar1 ^ param_2) & (uint)*(byte *)(lVar4 + 3) & 1) == 0)) {
        *param_1 = (uint)(ushort)(*(short *)(lVar4 + 4) + uVar5) | param_2 & 0x10000;
        param_1[1] = 0;
        param_1[2] = 0;
        return;
      }
    }
    param_3 = param_3 + uVar3;
    uVar7 = *(ulonglong *)(param_3 + 0x18);
    if (uVar7 != 0) {
      lVar4 = *(longlong *)(param_3 + 0x10);
      lVar9 = 0;
      lVar8 = lVar9;
      if (uVar7 != 1) {
        do {
          lVar9 = lVar8 + (uVar7 >> 1);
          if (uVar5 < *(ushort *)(lVar4 + lVar9 * 8)) {
            lVar9 = lVar8;
          }
          uVar7 = uVar7 - (uVar7 >> 1);
          lVar8 = lVar9;
        } while (1 < uVar7);
      }
      if (*(ushort *)(lVar4 + lVar9 * 8) == uVar5) {
        uVar5 = *(ushort *)(lVar4 + 6 + lVar9 * 8);
        uVar2 = *(uint *)(lVar4 + 2 + lVar9 * 8);
        param_2 = param_2 & 0x10000;
        *param_1 = uVar2 & 0xffff | param_2;
        param_1[1] = uVar2 >> 0x10 | param_2;
        param_1[2] = param_2 | uVar5;
        return;
      }
    }
    if (*(longlong *)(param_3 + 0x28) != 0) {
      puVar6 = *(ushort **)(param_3 + 0x20);
      lVar4 = *(longlong *)(param_3 + 0x28) << 4;
      do {
        if (*puVar6 == uVar5) {
          param_1[2] = *(uint *)(puVar6 + 6);
          *(undefined8 *)param_1 = *(undefined8 *)(puVar6 + 2);
          return;
        }
        puVar6 = puVar6 + 8;
        lVar4 = lVar4 + -0x10;
      } while (lVar4 != 0);
    }
  }
  *param_1 = 0xffffffff;
  return;
}


