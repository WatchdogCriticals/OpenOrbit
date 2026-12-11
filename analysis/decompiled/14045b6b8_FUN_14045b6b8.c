// FUN_14045b6b8 @ 14045b6b8 size=628

void FUN_14045b6b8(ulonglong *param_1)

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
  
  uVar4 = (*param_1 << 0xc ^ *param_1 >> 4) & 0xf000f000f000f000 ^ *param_1 >> 4;
  uVar8 = uVar4 ^ *param_1;
  uVar9 = (param_1[1] << 0xc ^ param_1[1] >> 4) & 0xf000f000f000f000 ^ param_1[1] >> 4;
  uVar6 = uVar9 ^ param_1[1];
  uVar10 = (param_1[2] << 0xc ^ param_1[2] >> 4) & 0xf000f000f000f000 ^ param_1[2] >> 4;
  uVar13 = uVar10 ^ param_1[2];
  uVar11 = (param_1[3] << 0xc ^ param_1[3] >> 4) & 0xf000f000f000f000 ^ param_1[3] >> 4;
  uVar14 = uVar11 ^ param_1[3];
  uVar5 = (param_1[4] << 0xc ^ param_1[4] >> 4) & 0xf000f000f000f000 ^ param_1[4] >> 4;
  uVar1 = uVar5 ^ param_1[4];
  uVar7 = (param_1[5] << 0xc ^ param_1[5] >> 4) & 0xf000f000f000f000 ^ param_1[5] >> 4;
  uVar2 = uVar7 ^ param_1[5];
  uVar15 = (param_1[6] << 0xc ^ param_1[6] >> 4) & 0xf000f000f000f000 ^ param_1[6] >> 4;
  uVar3 = uVar15 ^ param_1[6];
  uVar16 = (param_1[7] << 0xc ^ param_1[7] >> 4) & 0xf000f000f000f000 ^ param_1[7] >> 4;
  uVar12 = uVar16 ^ param_1[7];
  *param_1 = (uVar8 << 8 ^ uVar8 >> 8) & 0xff00ff00ff00ff00 ^ uVar12 ^ uVar4 ^ uVar8 >> 8;
  param_1[1] = (uVar6 << 8 ^ uVar6 >> 8) & 0xff00ff00ff00ff00 ^ uVar12 ^ uVar9 ^ uVar8 ^ uVar6 >> 8;
  param_1[2] = (uVar13 << 8 ^ uVar13 >> 8) & 0xff00ff00ff00ff00 ^ uVar10 ^ uVar6 ^ uVar13 >> 8;
  param_1[3] = (uVar14 << 8 ^ uVar14 >> 8) & 0xff00ff00ff00ff00 ^ uVar12 ^ uVar11 ^ uVar13 ^
               uVar14 >> 8;
  param_1[4] = (uVar1 << 8 ^ uVar1 >> 8) & 0xff00ff00ff00ff00 ^ uVar12 ^ uVar5 ^ uVar14 ^ uVar1 >> 8
  ;
  param_1[5] = (uVar2 << 8 ^ uVar2 >> 8) & 0xff00ff00ff00ff00 ^ uVar7 ^ uVar1 ^ uVar2 >> 8;
  param_1[6] = (uVar3 << 8 ^ uVar3 >> 8) & 0xff00ff00ff00ff00 ^ uVar15 ^ uVar2 ^ uVar3 >> 8;
  param_1[7] = (uVar12 << 8 ^ uVar12 >> 8) & 0xff00ff00ff00ff00 ^ uVar16 ^ uVar3 ^ uVar12 >> 8;
  return;
}


