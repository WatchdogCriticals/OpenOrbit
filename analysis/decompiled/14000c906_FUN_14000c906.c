// FUN_14000c906 @ 14000c906 size=231

undefined8
FUN_14000c906(longlong param_1,ulonglong *param_2,int *param_3,char param_4,uint param_5,
             longlong param_6,uint param_7)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  
  if (param_4 == '\0') {
    uVar5 = 0;
  }
  else {
    bVar1 = (&DAT_1404af9da)[(ulonglong)(param_5 & 0x1f) * 4];
    uVar10 = (uint)param_2[1];
    uVar9 = *param_2;
    if (uVar10 < bVar1) {
      uVar2 = *(uint *)((longlong)param_2 + 0xc);
      uVar3 = param_2[2];
      lVar8 = 0;
      iVar4 = (int)uVar3;
      do {
        iVar4 = iVar4 + -1;
        iVar7 = (int)lVar8;
        if (((int)uVar3 == iVar7) || (param_7 <= uVar2 + iVar7)) {
          *(uint *)(param_1 + 0x44) = param_5;
          uVar6 = 1;
          uVar5 = 0;
          goto LAB_14000c9dc;
        }
        uVar9 = uVar9 | (ulonglong)*(byte *)(param_6 + (ulonglong)uVar2 + lVar8) <<
                        ((byte)uVar10 & 0x3f);
        *param_2 = uVar9;
        uVar10 = uVar10 + 8;
        *(uint *)(param_2 + 1) = uVar10;
        *(int *)(param_2 + 2) = iVar4;
        *(uint *)((longlong)param_2 + 0xc) = uVar2 + iVar7 + 1;
        lVar8 = lVar8 + 1;
      } while (uVar10 < bVar1);
    }
    *param_2 = uVar9 >> (bVar1 & 0x3f);
    *(uint *)(param_2 + 1) = uVar10 - bVar1;
    iVar4 = (uint)*(ushort *)(&DAT_1404af9d8 + (ulonglong)(param_5 & 0x1f) * 4) +
            (~(uint)(-1L << (bVar1 & 0x3f)) & (uint)uVar9);
    *param_3 = iVar4;
    uVar5 = CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
    uVar6 = 0;
LAB_14000c9dc:
    *(undefined1 *)(param_1 + 0x54) = uVar6;
  }
  return uVar5;
}


