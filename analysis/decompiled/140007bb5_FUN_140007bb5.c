// FUN_140007bb5 @ 140007bb5 size=342

undefined1
FUN_140007bb5(ulonglong param_1,undefined8 param_2,longlong param_3,ulonglong param_4,
             ulonglong *param_5,longlong param_6,uint param_7)

{
  ulonglong uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 local_2c;
  
  if ((param_1 & 1) == 0) {
    local_2c = 0;
    uVar5 = param_5[1];
    uVar7 = (uint)uVar5;
    uVar10 = *param_5;
    if ((ulonglong)uVar7 < 0xf) {
      uVar9 = (ulonglong)*(uint *)((longlong)param_5 + 0xc);
      iVar8 = (int)param_5[2];
      lVar11 = 0;
      do {
        iVar8 = iVar8 + -1;
        if ((iVar8 == -1) || (param_7 <= (uint)uVar9)) {
          uVar4 = FUN_14046aa51(param_3,param_4,param_5,&local_2c);
          return uVar4;
        }
        uVar10 = uVar10 | (ulonglong)*(byte *)(param_6 + uVar9) <<
                          ((char)uVar5 + (char)lVar11 & 0x3fU);
        *param_5 = uVar10;
        *(uint *)(param_5 + 1) = uVar7 + (int)lVar11 + 8;
        *(int *)(param_5 + 2) = iVar8;
        uVar9 = uVar9 + 1;
        *(int *)((longlong)param_5 + 0xc) = (int)uVar9;
        uVar1 = (ulonglong)uVar7 + lVar11;
        lVar11 = lVar11 + 8;
      } while (uVar1 < 7);
      uVar7 = uVar7 + (int)lVar11;
    }
    uVar5 = uVar10 & 0xff;
    if (param_4 <= uVar5) {
LAB_140007cf5:
      FUN_14046c139(uVar5,param_4,&PTR_s____cargo_registry_src_index_crat_1404b22f0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar2 = *(uint *)(param_3 + uVar5 * 4);
    bVar6 = (byte)(uVar2 >> 0x10);
    if (8 < bVar6) {
      uVar5 = (ulonglong)
              ((~(uint)(-1L << (bVar6 + 0x38 & 0x3f)) & (uint)(uVar10 >> 8) & 0xffffff & 0x7f) +
              (uVar2 & 0xffff) + ((uint)uVar10 & 0xff));
      if (param_4 <= uVar5) goto LAB_140007cf5;
      uVar7 = uVar7 - 8;
      uVar10 = uVar10 >> 8;
      uVar2 = *(uint *)(param_3 + uVar5 * 4);
    }
    *param_5 = uVar10 >> ((byte)(uVar2 >> 0x10) & 0x3f);
    *(uint *)(param_5 + 1) = uVar7 - (uVar2 >> 0x10 & 0xff);
  }
  return 1;
}


