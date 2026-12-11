// FUN_140033c40 @ 140033c40 size=398

longlong FUN_140033c40(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined2 uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined8 local_68;
  undefined8 uStack_60;
  
  plVar7 = (longlong *)*param_1;
  uVar8 = plVar7[5];
  if (uVar8 < 0x8000) {
    uVar30 = *(undefined2 *)(param_1 + 6);
    uVar12 = param_1[5];
    bVar4 = *(byte *)((longlong)param_1 + 0x32);
    lVar28 = param_2[4];
    lVar23 = *param_2;
    lVar24 = param_2[1];
    lVar25 = param_2[2];
    uVar16 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar26 = param_2[3];
    uVar17 = *(undefined4 *)((longlong)param_2 + 0x1c);
    if (uVar8 == plVar7[3]) {
      FUN_1400313bd();
    }
    lVar13 = plVar7[4];
    lVar27 = uVar8 * 0x68;
    *(undefined8 *)(lVar13 + lVar27) = 0;
    puVar1 = (undefined8 *)(lVar13 + 8 + lVar27);
    *puVar1 = local_68;
    puVar1[1] = uStack_60;
    plVar2 = (longlong *)(lVar13 + 0x18 + lVar27);
    *plVar2 = lVar23;
    plVar2[1] = lVar24;
    puVar3 = (undefined4 *)(lVar13 + 0x28 + lVar27);
    *puVar3 = (int)lVar25;
    puVar3[1] = uVar16;
    puVar3[2] = (int)lVar26;
    puVar3[3] = uVar17;
    *(longlong *)(lVar13 + 0x38 + lVar27) = lVar28;
    uVar16 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar17 = *(undefined4 *)(param_1 + 2);
    uVar18 = *(undefined4 *)((longlong)param_1 + 0x14);
    uVar19 = *(undefined4 *)(param_1 + 3);
    uVar20 = *(undefined4 *)((longlong)param_1 + 0x1c);
    uVar21 = *(undefined4 *)(param_1 + 4);
    uVar22 = *(undefined4 *)((longlong)param_1 + 0x24);
    puVar3 = (undefined4 *)(lVar13 + 0x40 + lVar27);
    *puVar3 = *(undefined4 *)(param_1 + 1);
    puVar3[1] = uVar16;
    puVar3[2] = uVar17;
    puVar3[3] = uVar18;
    puVar3 = (undefined4 *)(lVar13 + 0x50 + lVar27);
    *puVar3 = uVar19;
    puVar3[1] = uVar20;
    puVar3[2] = uVar21;
    puVar3[3] = uVar22;
    *(undefined2 *)(lVar13 + 0x60 + lVar27) = uVar30;
    plVar7[5] = uVar8 + 1;
    lVar28 = plVar7[9];
    uVar14 = plVar7[10];
    uVar29 = 0;
    uVar31 = uVar8 & 0xffffffff;
    while( true ) {
      do {
        uVar32 = uVar12;
        uVar12 = 0;
      } while (uVar14 <= uVar32);
      uVar5 = *(ushort *)(lVar28 + uVar32 * 4);
      if (uVar5 == 0xffff) break;
      uVar29 = uVar29 + 1;
      uVar6 = *(undefined2 *)(lVar28 + 2 + uVar32 * 4);
      *(short *)(lVar28 + uVar32 * 4) = (short)uVar31;
      *(undefined2 *)(lVar28 + 2 + uVar32 * 4) = uVar30;
      uVar31 = (ulonglong)uVar5;
      uVar12 = uVar32 + 1;
      uVar30 = uVar6;
    }
    *(short *)(lVar28 + uVar32 * 4) = (short)uVar31;
    *(undefined2 *)(lVar28 + 2 + uVar32 * 4) = uVar30;
    if (((uVar29 < 0x80 & (bVar4 ^ 1)) == 0) && (*plVar7 == 0)) {
      *plVar7 = 1;
    }
    if ((ulonglong)plVar7[5] <= uVar8) {
      FUN_14046c139(uVar8,plVar7[5],&PTR_s____cargo_registry_src_index_crat_1404c1530);
                    /* WARNING: Does not return */
      pcVar15 = (code *)invalidInstructionException();
      (*pcVar15)();
    }
    lVar28 = lVar27 + plVar7[4] + 0x18;
  }
  else {
    lVar28 = param_1[1];
    uVar9 = param_1[2];
    uVar10 = param_1[3];
    uVar11 = param_1[4];
    (**(code **)(*param_2 + 0x20))(param_2[3],param_2[1],param_2[2]);
    if (lVar28 != 0) {
      (**(code **)(lVar28 + 0x20))(uVar11,uVar9,uVar10);
    }
    lVar28 = 0;
  }
  return lVar28;
}


