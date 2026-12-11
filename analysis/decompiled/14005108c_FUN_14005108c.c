// FUN_14005108c @ 14005108c size=1933

void FUN_14005108c(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  param_3 = param_3 * 0x80;
  uVar2 = param_2[4];
  uVar4 = param_2[5];
  lVar3 = param_2[7] + *(longlong *)(&DAT_1404e0020 + param_3) + (uVar4 & uVar2) +
          (~uVar2 & param_2[6]) +
          ((uVar2 << 0x17 | uVar2 >> 0x29) ^
          (uVar2 << 0x2e | uVar2 >> 0x12) ^ (uVar2 << 0x32 | uVar2 >> 0xe)) + *param_1;
  uVar1 = param_2[3] + lVar3;
  uVar9 = *param_2;
  uVar7 = param_2[1];
  uVar6 = param_2[2];
  lVar11 = (uVar1 & uVar2) + param_2[6] + (~uVar1 & uVar4) +
           ((uVar1 * 0x800000 | uVar1 >> 0x29) ^
           (uVar1 << 0x2e | uVar1 >> 0x12) ^ (uVar1 << 0x32 | uVar1 >> 0xe)) +
           *(longlong *)(&DAT_1404e0028 + param_3) + param_1[1];
  uVar8 = (uVar6 & uVar7 ^ (uVar6 ^ uVar7) & uVar9) +
          ((uVar9 << 0x19 | uVar9 >> 0x27) ^
          (uVar9 << 0x1e | uVar9 >> 0x22) ^ (uVar9 << 0x24 | uVar9 >> 0x1c)) + lVar3;
  uVar6 = uVar6 + lVar11;
  lVar3 = (uVar6 & uVar1) + uVar4 + (~uVar6 & uVar2) + *(longlong *)(&DAT_1404e0030 + param_3) +
          ((uVar6 * 0x800000 | uVar6 >> 0x29) ^
          (uVar6 << 0x2e | uVar6 >> 0x12) ^ (uVar6 << 0x32 | uVar6 >> 0xe)) + param_1[2];
  uVar4 = (uVar7 & uVar9 ^ (uVar7 ^ uVar9) & uVar8) +
          ((uVar8 * 0x2000000 | uVar8 >> 0x27) ^
          (uVar8 * 0x40000000 | uVar8 >> 0x22) ^ (uVar8 << 0x24 | uVar8 >> 0x1c)) + lVar11;
  uVar7 = uVar7 + lVar3;
  lVar11 = (uVar7 & uVar6) + uVar2 + (~uVar7 & uVar1) + *(longlong *)(&DAT_1404e0038 + param_3) +
           ((uVar7 * 0x800000 | uVar7 >> 0x29) ^
           (uVar7 << 0x2e | uVar7 >> 0x12) ^ (uVar7 << 0x32 | uVar7 >> 0xe)) + param_1[3];
  uVar5 = (uVar8 & uVar9 ^ (uVar8 ^ uVar9) & uVar4) +
          ((uVar4 * 0x2000000 | uVar4 >> 0x27) ^
          (uVar4 * 0x40000000 | uVar4 >> 0x22) ^ (uVar4 << 0x24 | uVar4 >> 0x1c)) + lVar3;
  uVar9 = uVar9 + lVar11;
  lVar3 = uVar1 + *(longlong *)(&DAT_1404e0040 + param_3) + (uVar9 & uVar7) + (~uVar9 & uVar6) +
          ((uVar9 * 0x800000 | uVar9 >> 0x29) ^
          (uVar9 << 0x2e | uVar9 >> 0x12) ^ (uVar9 << 0x32 | uVar9 >> 0xe)) + param_1[4];
  uVar2 = (uVar4 & uVar8 ^ (uVar4 ^ uVar8) & uVar5) +
          ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
          (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar11;
  uVar8 = uVar8 + lVar3;
  uVar12 = (uVar5 & uVar4 ^ (uVar5 ^ uVar4) & uVar2) +
           ((uVar2 * 0x2000000 | uVar2 >> 0x27) ^
           (uVar2 * 0x40000000 | uVar2 >> 0x22) ^ (uVar2 << 0x24 | uVar2 >> 0x1c)) + lVar3;
  lVar3 = uVar6 + *(longlong *)(&DAT_1404e0048 + param_3) + (uVar8 & uVar9) + (~uVar8 & uVar7) +
          param_1[5] +
          ((uVar8 * 0x800000 | uVar8 >> 0x29) ^
          (uVar8 << 0x2e | uVar8 >> 0x12) ^ (uVar8 << 0x32 | uVar8 >> 0xe));
  uVar4 = uVar4 + lVar3;
  uVar13 = (uVar2 & uVar5 ^ (uVar2 ^ uVar5) & uVar12) +
           ((uVar12 * 0x2000000 | uVar12 >> 0x27) ^
           (uVar12 * 0x40000000 | uVar12 >> 0x22) ^ (uVar12 << 0x24 | uVar12 >> 0x1c)) + lVar3;
  lVar3 = uVar7 + *(longlong *)(&DAT_1404e0050 + param_3) + (uVar4 & uVar8) + (~uVar4 & uVar9) +
          param_1[6] +
          ((uVar4 * 0x800000 | uVar4 >> 0x29) ^
          (uVar4 << 0x2e | uVar4 >> 0x12) ^ (uVar4 << 0x32 | uVar4 >> 0xe));
  uVar5 = uVar5 + lVar3;
  uVar6 = (uVar12 & uVar2 ^ (uVar12 ^ uVar2) & uVar13) +
          ((uVar13 * 0x2000000 | uVar13 >> 0x27) ^
          (uVar13 * 0x40000000 | uVar13 >> 0x22) ^ (uVar13 << 0x24 | uVar13 >> 0x1c)) + lVar3;
  lVar3 = uVar9 + *(longlong *)(&DAT_1404e0058 + param_3) + param_1[7] + (uVar5 & uVar4) +
          (~uVar5 & uVar8) +
          ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
          (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
  uVar2 = uVar2 + lVar3;
  uVar1 = (uVar13 & uVar12 ^ (uVar13 ^ uVar12) & uVar6) +
          ((uVar6 * 0x2000000 | uVar6 >> 0x27) ^
          (uVar6 * 0x40000000 | uVar6 >> 0x22) ^ (uVar6 << 0x24 | uVar6 >> 0x1c)) + lVar3;
  lVar3 = uVar8 + *(longlong *)(&DAT_1404e0060 + param_3) + param_1[8] + (uVar2 & uVar5) +
          (~uVar2 & uVar4) +
          ((uVar2 * 0x800000 | uVar2 >> 0x29) ^
          (uVar2 << 0x2e | uVar2 >> 0x12) ^ (uVar2 << 0x32 | uVar2 >> 0xe));
  uVar12 = uVar12 + lVar3;
  uVar10 = (uVar6 & uVar13 ^ (uVar6 ^ uVar13) & uVar1) +
           ((uVar1 * 0x2000000 | uVar1 >> 0x27) ^
           (uVar1 * 0x40000000 | uVar1 >> 0x22) ^ (uVar1 << 0x24 | uVar1 >> 0x1c)) + lVar3;
  lVar3 = uVar4 + *(longlong *)(&DAT_1404e0068 + param_3) + param_1[9] + (uVar12 & uVar2) +
          (~uVar12 & uVar5) +
          ((uVar12 * 0x800000 | uVar12 >> 0x29) ^
          (uVar12 << 0x2e | uVar12 >> 0x12) ^ (uVar12 << 0x32 | uVar12 >> 0xe));
  uVar13 = uVar13 + lVar3;
  uVar8 = (uVar1 & uVar6 ^ (uVar1 ^ uVar6) & uVar10) +
          ((uVar10 * 0x2000000 | uVar10 >> 0x27) ^
          (uVar10 * 0x40000000 | uVar10 >> 0x22) ^ (uVar10 << 0x24 | uVar10 >> 0x1c)) + lVar3;
  lVar3 = uVar5 + *(longlong *)(&DAT_1404e0070 + param_3) + param_1[10] + (uVar13 & uVar12) +
          (~uVar13 & uVar2) +
          ((uVar13 * 0x800000 | uVar13 >> 0x29) ^
          (uVar13 << 0x2e | uVar13 >> 0x12) ^ (uVar13 << 0x32 | uVar13 >> 0xe));
  uVar6 = uVar6 + lVar3;
  uVar9 = (uVar10 & uVar1 ^ (uVar10 ^ uVar1) & uVar8) +
          ((uVar8 * 0x2000000 | uVar8 >> 0x27) ^
          (uVar8 * 0x40000000 | uVar8 >> 0x22) ^ (uVar8 << 0x24 | uVar8 >> 0x1c)) + lVar3;
  lVar3 = uVar2 + *(longlong *)(&DAT_1404e0078 + param_3) + param_1[0xb] + (uVar6 & uVar13) +
          (~uVar6 & uVar12) +
          ((uVar6 * 0x800000 | uVar6 >> 0x29) ^
          (uVar6 << 0x2e | uVar6 >> 0x12) ^ (uVar6 << 0x32 | uVar6 >> 0xe));
  uVar1 = uVar1 + lVar3;
  uVar7 = (uVar8 & uVar10 ^ (uVar8 ^ uVar10) & uVar9) +
          ((uVar9 * 0x2000000 | uVar9 >> 0x27) ^
          (uVar9 * 0x40000000 | uVar9 >> 0x22) ^ (uVar9 << 0x24 | uVar9 >> 0x1c)) + lVar3;
  lVar3 = uVar12 + *(longlong *)(&DAT_1404e0080 + param_3) + param_1[0xc] + (uVar1 & uVar6) +
          (~uVar1 & uVar13) +
          ((uVar1 * 0x800000 | uVar1 >> 0x29) ^
          (uVar1 << 0x2e | uVar1 >> 0x12) ^ (uVar1 << 0x32 | uVar1 >> 0xe));
  uVar10 = uVar10 + lVar3;
  param_2[7] = uVar10;
  uVar2 = (uVar9 & uVar8 ^ (uVar9 ^ uVar8) & uVar7) +
          ((uVar7 * 0x2000000 | uVar7 >> 0x27) ^
          (uVar7 * 0x40000000 | uVar7 >> 0x22) ^ (uVar7 << 0x24 | uVar7 >> 0x1c)) + lVar3;
  param_2[3] = uVar2;
  lVar3 = uVar13 + *(longlong *)(&DAT_1404e0088 + param_3) + param_1[0xd] + (uVar10 & uVar1) +
          (~uVar10 & uVar6) +
          ((uVar10 * 0x800000 | uVar10 >> 0x29) ^
          (uVar10 << 0x2e | uVar10 >> 0x12) ^ (uVar10 << 0x32 | uVar10 >> 0xe));
  uVar8 = uVar8 + lVar3;
  param_2[6] = uVar8;
  uVar5 = (uVar7 & uVar9 ^ (uVar7 ^ uVar9) & uVar2) +
          ((uVar2 * 0x2000000 | uVar2 >> 0x27) ^
          (uVar2 * 0x40000000 | uVar2 >> 0x22) ^ (uVar2 << 0x24 | uVar2 >> 0x1c)) + lVar3;
  param_2[2] = uVar5;
  lVar3 = uVar6 + *(longlong *)(&DAT_1404e0090 + param_3) + param_1[0xe] + (uVar8 & uVar10) +
          (~uVar8 & uVar1) +
          ((uVar8 * 0x800000 | uVar8 >> 0x29) ^
          (uVar8 << 0x2e | uVar8 >> 0x12) ^ (uVar8 << 0x32 | uVar8 >> 0xe));
  uVar9 = uVar9 + lVar3;
  param_2[5] = uVar9;
  uVar4 = (uVar2 & uVar7 ^ (uVar2 ^ uVar7) & uVar5) +
          ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
          (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar3;
  param_2[1] = uVar4;
  lVar3 = uVar1 + *(longlong *)(&DAT_1404e0098 + param_3) + param_1[0xf] + (uVar8 & uVar9) +
          (~uVar9 & uVar10) +
          ((uVar9 * 0x800000 | uVar9 >> 0x29) ^
          (uVar9 << 0x2e | uVar9 >> 0x12) ^ (uVar9 << 0x32 | uVar9 >> 0xe));
  param_2[4] = uVar7 + lVar3;
  *param_2 = (uVar5 & uVar2 ^ (uVar5 ^ uVar2) & uVar4) +
             ((uVar4 * 0x2000000 | uVar4 >> 0x27) ^
             (uVar4 * 0x40000000 | uVar4 >> 0x22) ^ (uVar4 << 0x24 | uVar4 >> 0x1c)) + lVar3;
  return;
}


