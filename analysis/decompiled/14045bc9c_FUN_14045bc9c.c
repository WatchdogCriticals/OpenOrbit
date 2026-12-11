// FUN_14045bc9c @ 14045bc9c size=869

void FUN_14045bc9c(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  
  uVar3 = param_1[7];
  uVar4 = param_1[2] ^ param_1[4];
  uVar2 = param_1[6] ^ param_1[5];
  uVar13 = uVar2 ^ *param_1;
  uVar15 = param_1[1] ^ uVar3;
  uVar19 = param_1[2] ^ uVar3;
  uVar22 = uVar15 ^ uVar4;
  uVar18 = param_1[4] ^ uVar3;
  uVar25 = uVar13 ^ param_1[1];
  uVar1 = param_1[4];
  uVar20 = uVar22 ^ param_1[3] ^ param_1[6];
  uVar5 = uVar22 ^ param_1[3] ^ param_1[2];
  uVar26 = uVar5 ^ uVar2;
  uVar6 = uVar20 ^ uVar18;
  uVar2 = uVar6 ^ uVar2;
  uVar7 = (uVar6 ^ uVar26) & uVar4 ^ uVar6 & uVar18;
  uVar16 = uVar26 & uVar19 ^ uVar6 & uVar18;
  uVar20 = (uVar5 ^ *param_1) & (uVar25 ^ uVar19) ^ uVar7 ^ uVar5 & uVar22 ^ uVar20;
  uVar21 = (uVar13 ^ uVar1) & *param_1 ^ uVar16 ^ uVar5 & uVar22 ^ uVar26 ^ uVar19;
  uVar11 = uVar25 & uVar13 ^ uVar7 ^ uVar2 & uVar15 ^ uVar2 ^ uVar15;
  uVar7 = uVar11 & uVar20;
  uVar8 = (uVar6 ^ *param_1) & (uVar13 ^ uVar3) ^ uVar16 ^ uVar2 & uVar15 ^ uVar2 ^ uVar3;
  uVar16 = uVar7 ^ uVar8;
  uVar20 = uVar21 ^ uVar20;
  uVar23 = (uVar8 ^ uVar11) & (uVar7 ^ uVar21) ^ uVar8;
  uVar21 = uVar16 & uVar20 ^ uVar21;
  uVar8 = (uVar23 ^ uVar16) & uVar8;
  uVar9 = uVar21 ^ uVar23;
  uVar20 = (uVar8 ^ uVar16) & uVar21 ^ uVar20;
  uVar11 = uVar8 ^ uVar23 ^ uVar11;
  uVar12 = uVar11 & (uVar25 ^ uVar19);
  uVar16 = uVar20 ^ uVar11;
  uVar15 = (uVar20 ^ uVar21) & uVar15;
  uVar2 = (uVar20 ^ uVar21) & uVar2;
  uVar7 = *param_1;
  uVar10 = (uVar9 ^ uVar16) & (uVar6 ^ uVar26);
  uVar4 = (uVar9 ^ uVar16) & uVar4;
  uVar14 = uVar21 & (uVar6 ^ *param_1);
  uVar17 = (uVar11 ^ uVar23) & uVar5 ^ uVar2;
  uVar24 = uVar9 & uVar18 ^ uVar4;
  uVar25 = uVar20 & uVar25 ^ uVar14;
  uVar18 = uVar17 ^ uVar15 ^ uVar23 & uVar7;
  uVar8 = uVar24 ^ uVar20 & uVar13;
  uVar2 = uVar9 & uVar6 ^ uVar10 ^ uVar2;
  uVar6 = (uVar11 ^ uVar23) & uVar22 ^ uVar8 ^ uVar12;
  uVar10 = uVar16 & uVar26 ^ uVar8 ^ uVar10;
  uVar3 = uVar21 & (uVar13 ^ uVar3) ^ uVar10 ^ uVar18;
  uVar8 = uVar2 ^ uVar20 & uVar13;
  uVar5 = uVar11 & (uVar5 ^ *param_1) ^ uVar6;
  uVar17 = uVar5 ^ uVar17;
  param_1[1] = ~uVar10 ^ uVar25 ^ uVar15;
  param_1[4] = uVar17;
  *param_1 = ~(uVar18 ^ uVar24) ^ uVar25;
  param_1[3] = uVar5 ^ uVar14 ^ uVar23 & uVar7;
  param_1[2] = uVar23 & (uVar13 ^ uVar1) ^ uVar3 ^ uVar12;
  param_1[5] = ~(uVar3 ^ uVar8) ^ uVar16 & uVar19 ^ uVar4;
  param_1[7] = uVar6 ^ uVar2;
  param_1[6] = ~uVar17 ^ uVar8;
  return;
}


