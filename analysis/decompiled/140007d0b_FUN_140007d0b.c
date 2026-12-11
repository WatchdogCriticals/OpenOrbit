// FUN_140007d0b @ 140007d0b size=170

undefined8
FUN_140007d0b(ulonglong *param_1,uint param_2,uint *param_3,longlong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  if (param_2 == 0) {
    *param_3 = 0;
  }
  else {
    uVar5 = (uint)param_1[1];
    uVar4 = *param_1;
    if (uVar5 < param_2) {
      uVar1 = *(uint *)((longlong)param_1 + 0xc);
      uVar3 = param_1[2];
      lVar7 = 0;
      iVar2 = (int)uVar3;
      do {
        iVar2 = iVar2 + -1;
        iVar6 = (int)lVar7;
        if ((int)uVar3 == iVar6) {
          return 0;
        }
        if (param_5 <= uVar1 + iVar6) {
          return 0;
        }
        uVar4 = uVar4 | (ulonglong)*(byte *)(param_4 + (ulonglong)uVar1 + lVar7) <<
                        ((byte)uVar5 & 0x3f);
        *param_1 = uVar4;
        uVar5 = uVar5 + 8;
        *(uint *)(param_1 + 1) = uVar5;
        *(int *)(param_1 + 2) = iVar2;
        *(uint *)((longlong)param_1 + 0xc) = uVar1 + iVar6 + 1;
        lVar7 = lVar7 + 1;
      } while (uVar5 < param_2);
    }
    *param_3 = ~(uint)(-1L << ((byte)param_2 & 0x3f)) & (uint)uVar4;
    *param_1 = uVar4 >> ((byte)param_2 & 0x3f);
    *(uint *)(param_1 + 1) = uVar5 - param_2;
  }
  return 1;
}


