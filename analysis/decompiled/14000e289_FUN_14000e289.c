// FUN_14000e289 @ 14000e289 size=426

undefined8
FUN_14000e289(char *param_1,ulonglong *param_2,uint *param_3,longlong param_4,ulonglong param_5)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  cVar2 = *param_1;
  uVar8 = (uint)param_2[1];
  iVar5 = (int)param_2[2];
  uVar7 = *(uint *)((longlong)param_2 + 0xc);
  uVar11 = *param_2;
  do {
    if (cVar2 == '\0') {
      if (uVar8 == 0) {
        if (iVar5 == 0) {
          return 2;
        }
        if (param_5 <= uVar7) {
          return 2;
        }
        uVar11 = uVar11 | *(byte *)(param_4 + (ulonglong)uVar7);
        iVar5 = iVar5 + -1;
        *(int *)(param_2 + 2) = iVar5;
        uVar7 = uVar7 + 1;
        *(uint *)((longlong)param_2 + 0xc) = uVar7;
        uVar8 = 8;
      }
      uVar4 = uVar11 >> 1;
      *param_2 = uVar4;
      uVar8 = uVar8 - 1;
      *(uint *)(param_2 + 1) = uVar8;
      cVar2 = '\x01';
      if ((uVar11 & 1) == 0) {
        *param_3 = 0;
        return 1;
      }
    }
    else {
      if (cVar2 != '\x01') {
        uVar1 = *param_3;
        if (uVar8 < uVar1) {
          lVar10 = 0;
          iVar6 = iVar5;
          do {
            iVar6 = iVar6 + -1;
            iVar9 = (int)lVar10;
            if ((iVar5 == iVar9) || ((uint)param_5 <= uVar7 + iVar9)) {
              *param_1 = '\x02';
              return 2;
            }
            uVar11 = uVar11 | (ulonglong)*(byte *)(param_4 + (ulonglong)uVar7 + lVar10) <<
                              ((byte)uVar8 & 0x3f);
            *param_2 = uVar11;
            uVar8 = uVar8 + 8;
            *(uint *)(param_2 + 1) = uVar8;
            *(int *)(param_2 + 2) = iVar6;
            *(uint *)((longlong)param_2 + 0xc) = uVar7 + iVar9 + 1;
            lVar10 = lVar10 + 1;
          } while (uVar8 < uVar1);
        }
        bVar3 = (byte)uVar1;
        *param_2 = uVar11 >> (bVar3 & 0x3f);
        *(uint *)(param_2 + 1) = uVar8 - uVar1;
        *param_3 = (1 << (bVar3 & 0x1f)) + (~(uint)(-1L << (bVar3 & 0x3f)) & (uint)uVar11);
        *param_1 = '\0';
        return 1;
      }
      if (uVar8 < 3) {
        if ((iVar5 == 0) || (param_5 <= uVar7)) {
          *param_1 = '\x01';
          return 2;
        }
        uVar11 = uVar11 | (ulonglong)*(byte *)(param_4 + (ulonglong)uVar7) << ((byte)uVar8 & 0x3f);
        uVar8 = uVar8 | 8;
        iVar5 = iVar5 + -1;
        *(int *)(param_2 + 2) = iVar5;
        uVar7 = uVar7 + 1;
        *(uint *)((longlong)param_2 + 0xc) = uVar7;
      }
      uVar4 = uVar11 >> 3;
      uVar8 = uVar8 - 3;
      *param_2 = uVar4;
      *(uint *)(param_2 + 1) = uVar8;
      if ((uVar11 & 7) == 0) {
        *param_3 = 1;
        *param_1 = '\0';
        return 1;
      }
      *param_3 = (uint)uVar11 & 7;
      cVar2 = '\x02';
    }
    *param_1 = cVar2;
    uVar11 = uVar4;
  } while( true );
}


