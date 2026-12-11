// FUN_14045ee0c @ 14045ee0c size=3630

void FUN_14045ee0c(uint3 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  
  uVar26 = (ulonglong)((uint5)(ushort)param_1[0xc] & 0x7fff) << 6 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x2f) >> 2);
  uVar22 = (ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0x32) & 0xfffff) * 2 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x31) >> 7);
  uVar30 = (ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0x35) & 0x1ffff) << 4 |
           (ulonglong)(byte)((byte)param_1[0xd] >> 4);
  uVar16 = (ulonglong)((uint5)(ushort)param_1[0xe] & 0x3fff) << 7 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x37) >> 1);
  uVar32 = (ulonglong)((uint5)*(ushort *)((longlong)param_1 + 0x3b) & 0x7ff) << 10 |
           (ulonglong)
           ((uint)*(byte *)((longlong)param_1 + 0x3a) << 2 |
           (uint)(*(byte *)((longlong)param_1 + 0x39) >> 6));
  uVar11 = (ulonglong)*(uint3 *)((longlong)param_1 + 0x3d) << 5 |
           (ulonglong)(byte)((byte)param_1[0xf] >> 3);
  lVar5 = (((ulonglong)*(ushort *)((longlong)param_1 + 0x2b) & 0x1fff) << 8 |
          (ulonglong)*(byte *)((longlong)param_1 + 0x2a)) + uVar11 * -0xa6f7d;
  lVar29 = ((ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0x25) & 0x7ffff) << 2 |
           (ulonglong)(byte)((byte)param_1[9] >> 6)) + uVar32 * 0x215d1 + uVar16 * -0xa6f7d +
           uVar11 * -0xf39ad;
  lVar9 = ((ulonglong)((uint6)param_1[8] & 0x1ffff) << 4 |
          (ulonglong)(*(byte *)((longlong)param_1 + 0x1f) >> 4)) + uVar30 * 0x215d1 +
          uVar32 * 0x9fb67 + uVar22 * -0xa6f7d + uVar16 * -0xf39ad + uVar11 * 0x72d18;
  lVar7 = ((ulonglong)((uint6)param_1[4] & 0x7ffff) << 2 |
          (ulonglong)(*(byte *)((longlong)param_1 + 0xf) >> 6)) + uVar26 * 0xa2c13;
  lVar35 = (((ulonglong)*(ushort *)((longlong)param_1 + 0x16) & 0x1fff) << 8 |
           (ulonglong)*(byte *)((longlong)param_1 + 0x15)) + uVar30 * 0xa2c13 + uVar22 * 0x72d18 +
           uVar26 * 0x9fb67;
  uVar13 = lVar7 + 0x100000U >> 0x15;
  lVar15 = ((ulonglong)((uint5)*(ushort *)((longlong)param_1 + 0x1b) & 0x7fff) << 6 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x1a) >> 2)) + uVar26 * 0x215d1 +
           uVar30 * 0x9fb67 + uVar22 * -0xf39ad + uVar32 * 0xa2c13 + uVar16 * 0x72d18;
  uVar28 = lVar35 + 0x100000U >> 0x15;
  lVar1 = uVar26 * 0x72d18 +
          uVar22 * 0xa2c13 + uVar13 +
          ((ulonglong)*(ushort *)((longlong)param_1 + 0x13) << 5 |
          (ulonglong)(*(byte *)((longlong)param_1 + 0x12) >> 3));
  lVar27 = lVar15 + 0x100000 >> 0x15;
  lVar2 = uVar28 + ((ulonglong)((uint6)param_1[6] & 0x3ffff) << 3 |
                   (ulonglong)(*(byte *)((longlong)param_1 + 0x17) >> 5)) + uVar30 * 0x72d18 +
                   uVar22 * 0x9fb67 + uVar26 * -0xf39ad + uVar16 * 0xa2c13;
  lVar23 = lVar9 + 0x100000 >> 0x15;
  lVar3 = uVar32 * 0x72d18 +
          uVar11 * 0xa2c13 + lVar27 +
          ((ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0x1d) & 0xfffff) * 2 |
          (ulonglong)(byte)((byte)param_1[7] >> 7)) + uVar22 * 0x215d1 + uVar16 * 0x9fb67 +
          uVar26 * -0xa6f7d + uVar30 * -0xf39ad;
  lVar17 = lVar29 + 0x100000 >> 0x15;
  lVar24 = ((ulonglong)((uint5)*(ushort *)((longlong)param_1 + 0x23) & 0x3fff) << 7 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x22) >> 1)) + uVar16 * 0x215d1 +
           uVar11 * 0x9fb67 + uVar30 * -0xa6f7d + uVar32 * -0xf39ad + lVar23;
  lVar8 = lVar5 + 0x100000 >> 0x15;
  uVar16 = lVar1 + 0x100000U >> 0x15;
  lVar18 = ((ulonglong)(ushort)param_1[10] << 5 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0x27) >> 3)) + uVar11 * 0x215d1 +
           uVar32 * -0xa6f7d + lVar17;
  lVar4 = lVar3 + 0x100000 >> 0x15;
  lVar10 = lVar9 + lVar23 * -0x200000 + lVar4;
  lVar31 = ((ulonglong)(byte)((byte)param_1[0xb] >> 5) |
           (ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0x2d) & 0x3ffff) << 3) + lVar8;
  lVar23 = lVar24 + 0x100000 >> 0x15;
  lVar6 = lVar2 + 0x100000 >> 0x15;
  lVar9 = lVar29 + lVar17 * -0x200000 + lVar23;
  lVar24 = lVar24 + lVar23 * -0x200000;
  lVar23 = lVar18 + 0x100000 >> 0x15;
  lVar29 = lVar5 + lVar8 * -0x200000 + lVar23;
  lVar18 = lVar18 + lVar23 * -0x200000;
  lVar23 = lVar31 * -0xa6f7d + lVar27 * -0x200000 + lVar15 + lVar6;
  lVar5 = lVar35 + lVar18 * -0xa6f7d + uVar28 * -0x200000 + lVar31 * -0xf39ad + lVar29 * 0x215d1 +
          uVar16;
  lVar7 = lVar29 * 0x9fb67 +
          lVar9 * 0x215d1 + lVar7 +
          lVar24 * -0xa6f7d + uVar13 * -0x200000 + lVar18 * -0xf39ad + lVar31 * 0x72d18;
  lVar36 = (ulonglong)((uint5)*param_1 & 0x1fffff) + lVar10 * 0xa2c13;
  lVar25 = lVar24 * 0x72d18 +
           ((ulonglong)((uint5)*(ushort *)((longlong)param_1 + 6) & 0x7fff) << 6 |
           (ulonglong)(*(byte *)((longlong)param_1 + 5) >> 2)) + lVar9 * 0xa2c13 + lVar10 * 0x9fb67;
  lVar27 = lVar25 + 0x100000 >> 0x15;
  lVar33 = lVar36 + 0x100000 >> 0x15;
  lVar15 = ((ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 0xb) & 0x1ffff) << 4 |
           (ulonglong)(*(byte *)((longlong)param_1 + 10) >> 4)) + lVar24 * -0xf39ad +
           lVar18 * 0x72d18 + lVar29 * 0xa2c13 + lVar10 * 0x215d1 + lVar9 * 0x9fb67;
  lVar19 = lVar15 + 0x100000 >> 0x15;
  lVar17 = lVar24 * 0xa2c13 +
           lVar10 * 0x72d18 + lVar33 +
           ((ulonglong)((uint6)*(uint3 *)((longlong)param_1 + 3) & 0x3ffff) << 3 |
           (ulonglong)(*(byte *)((longlong)param_1 + 2) >> 5));
  lVar8 = lVar24 * 0x9fb67 +
          lVar9 * 0x72d18 + lVar27 +
          ((ulonglong)((uint6)param_1[2] & 0xfffff) * 2 |
          (ulonglong)(*(byte *)((longlong)param_1 + 7) >> 7)) + lVar10 * -0xf39ad + lVar18 * 0xa2c13
  ;
  lVar20 = lVar7 + 0x100000 >> 0x15;
  lVar10 = lVar18 * 0x9fb67 +
           lVar24 * 0x215d1 + lVar19 +
           ((ulonglong)((uint5)*(ushort *)((longlong)param_1 + 0xe) & 0x3fff) << 7 |
           (ulonglong)(*(byte *)((longlong)param_1 + 0xd) >> 1)) + lVar10 * -0xa6f7d +
           lVar9 * -0xf39ad + lVar29 * 0x72d18 + lVar31 * 0xa2c13;
  lVar35 = lVar5 + 0x100000 >> 0x15;
  lVar14 = lVar18 * 0x215d1 +
           lVar1 + lVar31 * 0x9fb67 + uVar16 * -0x200000 + lVar9 * -0xa6f7d + lVar29 * -0xf39ad +
           lVar20;
  lVar21 = lVar8 + 0x100000 >> 0x15;
  lVar18 = lVar10 + 0x100000 >> 0x15;
  lVar9 = lVar14 + 0x100000 >> 0x15;
  lVar1 = lVar29 * -0xa6f7d + lVar6 * -0x200000 + lVar2 + lVar31 * 0x215d1 + lVar35;
  lVar6 = lVar23 + 0x100000 >> 0x15;
  lVar29 = lVar3 + lVar4 * -0x200000 + lVar6;
  lVar3 = lVar1 + 0x100000 >> 0x15;
  lVar24 = lVar17 + 0x100000 >> 0x15;
  lVar12 = lVar29 + 0x100000 >> 0x15;
  lVar36 = lVar12 * 0xa2c13 + lVar33 * -0x200000 + lVar36;
  lVar34 = lVar36 >> 0x15;
  lVar17 = lVar12 * 0x72d18 + lVar24 * -0x200000 + lVar34 + lVar17;
  lVar33 = lVar17 >> 0x15;
  lVar25 = lVar33 + lVar12 * 0x9fb67 + lVar27 * -0x200000 + lVar24 + lVar25;
  lVar31 = lVar25 >> 0x15;
  lVar8 = lVar8 + lVar12 * -0xf39ad + lVar21 * -0x200000 + lVar31;
  lVar27 = lVar8 >> 0x15;
  lVar15 = lVar12 * 0x215d1 + lVar19 * -0x200000 + lVar27 + lVar21 + lVar15;
  lVar21 = lVar15 >> 0x15;
  lVar10 = lVar21 + lVar12 * -0xa6f7d + lVar18 * -0x200000 + lVar10;
  lVar19 = lVar10 >> 0x15;
  lVar18 = lVar19 + lVar7 + lVar20 * -0x200000 + lVar18;
  lVar20 = lVar18 >> 0x15;
  lVar24 = lVar14 + lVar9 * -0x200000 + lVar20;
  lVar7 = lVar24 >> 0x15;
  lVar9 = lVar7 + lVar5 + lVar35 * -0x200000 + lVar9;
  lVar35 = lVar9 >> 0x15;
  lVar1 = lVar35 + lVar3 * -0x200000 + lVar1;
  lVar2 = lVar1 >> 0x15;
  lVar3 = lVar2 + lVar6 * -0x200000 + lVar23 + lVar3;
  lVar4 = lVar3 >> 0x15;
  lVar29 = lVar29 + lVar4 + lVar12 * -0x200000;
  lVar5 = lVar29 >> 0x15;
  lVar36 = lVar5 * 0xa2c13 + lVar34 * -0x200000 + lVar36;
  lVar23 = lVar36 >> 0x15;
  lVar36 = lVar36 + lVar23 * -0x200000;
  lVar17 = lVar5 * 0x72d18 + lVar33 * -0x200000 + lVar23 + lVar17;
  lVar23 = lVar17 >> 0x15;
  lVar6 = lVar5 * 0x9fb67 + lVar31 * -0x200000 + lVar25 + lVar23;
  lVar17 = lVar17 + lVar23 * -0x200000;
  lVar23 = lVar6 >> 0x15;
  lVar8 = lVar5 * -0xf39ad + lVar27 * -0x200000 + lVar23 + lVar8;
  lVar6 = lVar6 + lVar23 * -0x200000;
  lVar23 = lVar8 >> 0x15;
  lVar27 = lVar5 * 0x215d1 + lVar21 * -0x200000 + lVar15 + lVar23;
  lVar8 = lVar8 + lVar23 * -0x200000;
  lVar23 = lVar27 >> 0x15;
  lVar10 = lVar23 + lVar5 * -0xa6f7d + lVar19 * -0x200000 + lVar10;
  lVar27 = lVar27 + lVar23 * -0x200000;
  lVar23 = lVar10 >> 0x15;
  lVar15 = lVar18 + lVar20 * -0x200000 + lVar23;
  lVar10 = lVar10 + lVar23 * -0x200000;
  lVar18 = lVar15 >> 0x15;
  lVar15 = lVar15 + lVar18 * -0x200000;
  lVar24 = lVar18 + lVar7 * -0x200000 + lVar24;
  lVar18 = lVar24 >> 0x15;
  lVar23 = lVar9 + lVar35 * -0x200000 + lVar18;
  lVar24 = lVar24 + lVar18 * -0x200000;
  lVar18 = lVar23 >> 0x15;
  lVar23 = lVar23 + lVar18 * -0x200000;
  lVar1 = lVar18 + lVar2 * -0x200000 + lVar1;
  lVar18 = lVar1 >> 0x15;
  lVar9 = lVar3 + lVar4 * -0x200000 + lVar18;
  lVar1 = lVar1 + lVar18 * -0x200000;
  lVar18 = lVar9 >> 0x15;
  lVar29 = lVar18 + lVar5 * -0x200000 + lVar29;
  lVar9 = lVar9 + lVar18 * -0x200000;
  *(char *)param_1 = (char)lVar36;
  *(char *)((longlong)param_1 + 1) = (char)((ulonglong)lVar36 >> 8);
  *(char *)((longlong)param_1 + 0x15) = (char)lVar23;
  *(byte *)((longlong)param_1 + 2) = (char)lVar17 << 5 | (byte)((ulonglong)lVar36 >> 0x10);
  *(char *)((longlong)param_1 + 3) = (char)(lVar17 >> 3);
  *(char *)(param_1 + 1) = (char)(lVar17 >> 0xb);
  *(byte *)((longlong)param_1 + 5) = (char)lVar6 << 2 | (byte)(lVar17 >> 0x13);
  *(char *)((longlong)param_1 + 6) = (char)(lVar6 >> 6);
  *(byte *)((longlong)param_1 + 7) = (char)lVar8 << 7 | (byte)(lVar6 >> 0xe);
  *(char *)(param_1 + 2) = (char)(lVar8 >> 1);
  *(char *)((longlong)param_1 + 9) = (char)(lVar8 >> 9);
  *(byte *)((longlong)param_1 + 10) = (char)lVar27 << 4 | (byte)(lVar8 >> 0x11);
  *(char *)((longlong)param_1 + 0xb) = (char)(lVar27 >> 4);
  *(char *)(param_1 + 3) = (char)(lVar27 >> 0xc);
  *(byte *)((longlong)param_1 + 0xd) = (char)lVar10 * '\x02' | (byte)(lVar27 >> 0x14);
  *(char *)((longlong)param_1 + 0xe) = (char)(lVar10 >> 7);
  *(byte *)((longlong)param_1 + 0xf) = (char)lVar15 << 6 | (byte)(lVar10 >> 0xf);
  *(char *)(param_1 + 4) = (char)(lVar15 >> 2);
  *(char *)((longlong)param_1 + 0x11) = (char)(lVar15 >> 10);
  *(byte *)((longlong)param_1 + 0x12) = (char)lVar24 << 3 | (byte)(lVar15 >> 0x12);
  *(char *)((longlong)param_1 + 0x13) = (char)(lVar24 >> 5);
  *(char *)(param_1 + 5) = (char)(lVar24 >> 0xd);
  *(char *)((longlong)param_1 + 0x16) = (char)((ulonglong)lVar23 >> 8);
  *(byte *)((longlong)param_1 + 0x17) = (char)lVar1 << 5 | (byte)((ulonglong)lVar23 >> 0x10);
  *(char *)(param_1 + 6) = (char)(lVar1 >> 3);
  *(char *)((longlong)param_1 + 0x19) = (char)(lVar1 >> 0xb);
  *(byte *)((longlong)param_1 + 0x1a) = (char)lVar9 << 2 | (byte)(lVar1 >> 0x13);
  *(char *)((longlong)param_1 + 0x1b) = (char)(lVar9 >> 6);
  *(char *)((longlong)param_1 + 0x1d) = (char)(lVar29 >> 1);
  *(char *)((longlong)param_1 + 0x1f) = (char)(lVar29 >> 0x11);
  *(byte *)(param_1 + 7) = (byte)(lVar9 >> 0xe) | (char)lVar29 << 7;
  *(char *)((longlong)param_1 + 0x1e) = (char)(lVar29 >> 9);
  return;
}


