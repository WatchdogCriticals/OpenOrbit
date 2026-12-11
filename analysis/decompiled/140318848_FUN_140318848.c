// FUN_140318848 @ 140318848 size=955

undefined8 FUN_140318848(longlong *param_1,ushort param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  bool bVar18;
  bool bVar19;
  
  puVar7 = (undefined8 *)*param_1;
  if (puVar7 != (undefined8 *)0x0) {
    lVar6 = param_1[1];
    do {
      uVar13 = (ulonglong)*(ushort *)((longlong)puVar7 + 10);
      uVar12 = (ulonglong)((uint)*(ushort *)((longlong)puVar7 + 10) * 2);
      uVar17 = 0xffffffffffffffff;
      do {
        if (uVar12 == 0) goto LAB_1403188a5;
        uVar1 = *(ushort *)((longlong)puVar7 + uVar17 * 2 + 0xe);
        bVar18 = param_2 < uVar1;
        bVar19 = !bVar18 && param_2 != uVar1;
        uVar17 = uVar17 + 1;
        uVar12 = uVar12 - 2;
      } while ((char)(bVar19 - bVar18) == '\x01');
      uVar13 = uVar17;
      if (bVar19 == bVar18) {
        return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
      }
LAB_1403188a5:
      bVar19 = lVar6 == 0;
      lVar6 = lVar6 + -1;
      if (bVar19) goto LAB_1403188ee;
      puVar7 = (undefined8 *)puVar7[uVar13 + 5];
    } while( true );
  }
  puVar7 = (undefined8 *)FUN_140307174();
  *puVar7 = 0;
  *(undefined2 *)((longlong)puVar7 + 10) = 0;
  *param_1 = (longlong)puVar7;
  param_1[1] = 0;
  *(undefined2 *)((longlong)puVar7 + 10) = 1;
  *(ushort *)((longlong)puVar7 + 0xc) = param_2;
  goto LAB_1403188d7;
LAB_1403188ee:
  uVar1 = *(ushort *)((longlong)puVar7 + 10);
  uVar12 = (ulonglong)uVar1;
  if (uVar12 < 0xb) {
    if (uVar13 + 1 <= uVar12) {
      FUN_140469a10((longlong)puVar7 + (uVar13 + 1) * 2 + 0xc,(longlong)puVar7 + uVar13 * 2 + 0xc,
                    (uVar12 - uVar13) * 2);
    }
    *(ushort *)((longlong)puVar7 + uVar13 * 2 + 0xc) = param_2;
    *(ushort *)((longlong)puVar7 + 10) = uVar1 + 1;
  }
  else {
    if (uVar13 < 5) {
      uVar12 = 4;
      bVar19 = false;
    }
    else if (uVar13 == 5) {
      bVar19 = false;
      uVar12 = 5;
    }
    else if (uVar13 == 6) {
      uVar12 = 5;
      bVar19 = true;
      uVar13 = 0;
    }
    else {
      uVar13 = uVar13 - 7;
      uVar12 = 6;
      bVar19 = true;
    }
    puVar8 = (undefined8 *)FUN_140307174();
    *puVar8 = 0;
    *(undefined2 *)((longlong)puVar8 + 10) = 0;
    uVar17 = ~uVar12 + (ulonglong)*(ushort *)((longlong)puVar7 + 10);
    *(short *)((longlong)puVar8 + 10) = (short)uVar17;
    if (0xb < uVar17) {
LAB_140318bae:
      ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
      uVar14 = 0xb;
LAB_140318bd4:
      FUN_14046c060(0,uVar17,uVar14,ppuVar15);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar2 = *(undefined2 *)((longlong)puVar7 + uVar12 * 2 + 0xc);
    FUN_140469a10((longlong)puVar8 + 0xc,(longlong)puVar7 + uVar12 * 2 + 0xe,uVar17 * 2);
    puVar16 = puVar7;
    if (bVar19) {
      puVar16 = puVar8;
    }
    *(short *)((longlong)puVar7 + 10) = (short)uVar12;
    uVar1 = *(ushort *)((longlong)puVar16 + 10);
    if (uVar13 < uVar1) {
      FUN_140469a10((longlong)puVar16 + uVar13 * 2 + 0xe,(longlong)puVar16 + uVar13 * 2 + 0xc,
                    ((uint)uVar1 - (int)uVar13) * 2);
    }
    *(ushort *)((longlong)puVar16 + uVar13 * 2 + 0xc) = param_2;
    *(ushort *)((longlong)puVar16 + 10) = uVar1 + 1;
    if ((undefined8 *)*puVar7 != (undefined8 *)0x0) {
      puVar16 = (undefined8 *)*puVar7;
      do {
        puVar9 = puVar16;
        uVar1 = *(ushort *)(puVar7 + 1);
        uVar13 = (ulonglong)uVar1;
        uVar3 = *(ushort *)((longlong)puVar9 + 10);
        if (uVar3 < 0xb) {
          FUN_140307212(puVar9,uVar13,uVar2,puVar8);
          goto LAB_1403188d7;
        }
        if (uVar1 < 5) {
          uVar12 = 4;
          bVar19 = false;
        }
        else if (uVar1 == 5) {
          bVar19 = false;
          uVar12 = 5;
        }
        else if (uVar1 == 6) {
          bVar19 = true;
          uVar12 = 5;
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 - 7;
          bVar19 = true;
          uVar12 = 6;
        }
        puVar10 = (undefined8 *)FUN_1403071e7();
        *puVar10 = 0;
        *(undefined2 *)((longlong)puVar10 + 10) = 0;
        uVar17 = ~uVar12 + (ulonglong)*(ushort *)((longlong)puVar9 + 10);
        *(short *)((longlong)puVar10 + 10) = (short)uVar17;
        if (0xb < uVar17) goto LAB_140318bae;
        uVar4 = *(undefined2 *)((longlong)puVar9 + uVar12 * 2 + 0xc);
        FUN_140469a10((longlong)puVar10 + 0xc,(longlong)puVar9 + uVar12 * 2 + 0xe,uVar17 * 2);
        *(short *)((longlong)puVar9 + 10) = (short)uVar12;
        uVar17 = (ulonglong)*(ushort *)((longlong)puVar10 + 10) + 1;
        if (0xb < (ulonglong)*(ushort *)((longlong)puVar10 + 10)) {
          ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
          uVar14 = 0xc;
          goto LAB_140318bd4;
        }
        if ((uint)uVar3 - (int)uVar12 != (int)uVar17) {
          FUN_14046c120("assertion failed: src.len() == dst.len()",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        FUN_140469a10(puVar10 + 5,puVar9 + uVar12 + 6,(int)uVar17 * 8);
        uVar12 = 0;
        do {
          puVar7 = (undefined8 *)puVar10[uVar12 + 5];
          *puVar7 = puVar10;
          *(short *)(puVar7 + 1) = (short)uVar12;
          uVar12 = uVar12 + 1;
        } while (uVar17 != uVar12);
        puVar7 = puVar10;
        if (!bVar19) {
          puVar7 = puVar9;
        }
        FUN_140307212(puVar7,uVar13,uVar2,puVar8);
        puVar16 = (undefined8 *)*puVar9;
        puVar7 = puVar9;
        puVar8 = puVar10;
        uVar2 = uVar4;
      } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
    }
    if (*param_1 == 0) {
      FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    lVar6 = param_1[1];
    lVar11 = FUN_14030719f();
    *param_1 = lVar11;
    param_1[1] = lVar6;
    FUN_1403072c1(lVar11);
  }
LAB_1403188d7:
  param_1[2] = param_1[2] + 1;
  return 0;
}


