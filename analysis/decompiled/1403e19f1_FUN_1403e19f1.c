// FUN_1403e19f1 @ 1403e19f1 size=992

void FUN_1403e19f1(undefined4 *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  undefined8 uVar19;
  code *pcVar20;
  int iVar21;
  longlong lVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 uVar25;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined1 local_1f0 [432];
  
  FUN_1403e1dd1();
  iVar21 = param_2[0x9c];
  iVar14 = param_2[0x9d];
  iVar15 = param_2[0x9e];
  iVar16 = param_2[0x9f];
  param_1[0x56] = 1;
  param_1[0x58] = iVar21;
  param_1[0x59] = iVar14;
  param_1[0x5a] = iVar15;
  param_1[0x5b] = iVar16;
  lVar18 = *(longlong *)(param_2 + 0x4c);
  if (lVar18 < 0) {
    uVar23 = 0;
LAB_1403e1a35:
    FUN_14046a627(uVar23,lVar18);
                    /* WARNING: Does not return */
    pcVar20 = (code *)invalidInstructionException();
    (*pcVar20)();
  }
  if (lVar18 == 0) {
    lVar22 = 1;
    lVar24 = 0;
  }
  else {
    uVar23 = *(undefined8 *)(param_2 + 0x4a);
    lVar22 = FUN_140361f10(0,lVar18);
    if (lVar22 == 0) {
      uVar23 = 1;
      goto LAB_1403e1a35;
    }
    FUN_140469a10(lVar22,uVar23,lVar18);
    lVar24 = lVar18;
  }
  FUN_140469a10(local_1f0,param_1,0x140);
  uVar23 = *(undefined8 *)(param_1 + 0x50);
  uVar19 = *(undefined8 *)(param_1 + 0x52);
  FUN_140469a10(&local_298,param_1 + 0x56,0x90);
  FUN_1400011d8(uVar23,uVar19,1,1);
  FUN_140469a10(param_1,local_1f0,0x140);
  *(longlong *)(param_1 + 0x50) = lVar24;
  *(longlong *)(param_1 + 0x52) = lVar22;
  *(longlong *)(param_1 + 0x54) = lVar18;
  FUN_140469a10(param_1 + 0x56,&local_298,0x90);
  iVar21 = param_2[0xa5];
  uVar12 = *(ushort *)((longlong)param_2 + 0x297);
  bVar3 = *(byte *)((longlong)param_2 + 0x293);
  uVar4 = *(undefined1 *)((longlong)param_2 + 0x299);
  uVar5 = *(undefined1 *)((longlong)param_2 + 0x29b);
  uVar13 = *(ushort *)(param_2 + 0xa7);
  uVar25 = *(char *)((longlong)param_2 + 0x2c3) != '\0';
  if (*(char *)((longlong)param_2 + 0x2c3) == '\x02') {
    uVar25 = 2;
  }
  bVar6 = *(byte *)((longlong)param_2 + 0x292);
  bVar7 = *(byte *)(param_2 + 0xa4);
  uVar8 = *(undefined1 *)((longlong)param_2 + 0x28f);
  uVar9 = *(undefined1 *)((longlong)param_2 + 0x291);
  uVar10 = *(undefined1 *)((longlong)param_2 + 0x2a2);
  uVar11 = *(undefined1 *)((longlong)param_2 + 0x296);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)((longlong)param_2 + 0x29e);
  *(undefined1 *)((longlong)param_1 + 0x43) = uVar10;
  *(ulonglong *)(param_1 + 0x12) = 2 - (ulonglong)bVar3;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x74) = uVar8;
  *(undefined1 *)((longlong)param_1 + 0x1d1) = uVar9;
  *(uint *)((longlong)param_1 + 0x1d2) = (uint)bVar6 << 8 | (uint)uVar12 << 0x10 | (uint)bVar7;
  *(undefined1 *)((longlong)param_1 + 0x1d6) = uVar11;
  *(undefined1 *)((longlong)param_1 + 0x1d7) = uVar4;
  *(undefined1 *)(param_1 + 0x76) = uVar5;
  *(undefined1 *)((longlong)param_1 + 0x1d9) = 0;
  *(short *)((longlong)param_1 + 0x1da) = (short)iVar21;
  *(ushort *)(param_1 + 0x77) = uVar13 << 8 | uVar13 >> 8;
  *(undefined1 *)((longlong)param_1 + 0x1e3) = uVar25;
  uVar23 = *(undefined8 *)(param_2 + 10);
  uVar19 = *(undefined8 *)(param_2 + 0xe);
  iVar21 = param_2[8];
  iVar14 = param_2[0xc];
  uVar1 = *(undefined8 *)(param_2 + 0x12);
  iVar15 = param_2[0x10];
  uVar2 = *(undefined8 *)(param_2 + 0x16);
  iVar16 = param_2[0x14];
  if (*(char *)((longlong)param_2 + 0x2a7) == '\x01') {
    iVar17 = param_2[0xaa];
    *(undefined1 *)((longlong)param_1 + 0x1de) = 1;
    *(int *)((longlong)param_1 + 0x1df) = iVar17;
  }
  param_1[0x5c] = 2 - iVar21;
  *(undefined8 *)(param_1 + 0x5e) = uVar23;
  param_1[0x60] = 2 - iVar14;
  *(undefined8 *)(param_1 + 0x62) = uVar19;
  param_1[100] = 2 - iVar15;
  *(undefined8 *)(param_1 + 0x66) = uVar1;
  param_1[0x68] = 2 - iVar16;
  *(undefined8 *)(param_1 + 0x6a) = uVar2;
  if ((*param_2 == 1) && ((char)param_2[4] != '\0')) {
    uVar23 = *(undefined8 *)(param_2 + 2);
    uVar19 = *(undefined8 *)(param_2 + 6);
    param_1[0x6c] = 1;
    *(undefined8 *)(param_1 + 0x6e) = uVar23;
    *(undefined8 *)(param_1 + 0x70) = uVar19;
  }
  if (*(char *)((longlong)param_2 + 0x28e) != '\0') {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  if (*(longlong *)(param_2 + 0x54) != -1) {
    uVar23 = *(undefined8 *)(param_2 + 0x56);
    uVar19 = *(undefined8 *)(param_2 + 0x58);
    local_298 = *param_1;
    uStack_294 = param_1[1];
    uStack_290 = param_1[2];
    uStack_28c = param_1[3];
    local_288 = param_1[4];
    uStack_284 = param_1[5];
    uStack_280 = param_1[6];
    uStack_27c = param_1[7];
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar2 = *(undefined8 *)(param_1 + 10);
    FUN_140469a10(local_1f0,param_1 + 0xe,0x1b0);
    FUN_140004610(&local_208,uVar23,uVar19);
    FUN_1400011d8(uVar1,uVar2,1,1);
    param_1[4] = local_288;
    param_1[5] = uStack_284;
    param_1[6] = uStack_280;
    param_1[7] = uStack_27c;
    *param_1 = local_298;
    param_1[1] = uStack_294;
    param_1[2] = uStack_290;
    param_1[3] = uStack_28c;
    param_1[8] = local_208;
    param_1[9] = uStack_204;
    param_1[10] = uStack_200;
    param_1[0xb] = uStack_1fc;
    *(undefined8 *)(param_1 + 0xc) = local_1f8;
    FUN_140469a10(param_1 + 0xe,local_1f0,0x1b0);
  }
  if ((char)param_2[0xa0] == '\0') {
    if (*(char *)((longlong)param_2 + 0x281) == '\x01') {
      *(undefined8 *)(param_1 + 0x7a) = 0;
      param_1[0x7c] = 0;
    }
  }
  else if ((char)param_2[0xa0] != '\x02') {
    uVar23 = *(undefined8 *)(param_2 + 0xa1);
    param_1[0x7a] = 0;
    *(undefined8 *)(param_1 + 0x7b) = uVar23;
  }
  return;
}


