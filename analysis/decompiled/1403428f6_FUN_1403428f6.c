// FUN_1403428f6 @ 1403428f6 size=432

longlong FUN_1403428f6(LPVOID param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  HANDLE hHeap;
  undefined1 local_130 [24];
  undefined1 local_118 [144];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar3 = *(undefined8 *)((longlong)param_1 + 0x100);
  FUN_140469a10(local_118,(longlong)param_1 + 0x18,0x90);
  local_50 = *(undefined8 *)((longlong)param_1 + 0xe0);
  uStack_48 = *(undefined8 *)((longlong)param_1 + 0xe8);
  local_40 = *(undefined8 *)((longlong)param_1 + 0xf0);
  uStack_38 = *(undefined8 *)((longlong)param_1 + 0xf8);
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x178);
  local_88 = *(undefined4 *)((longlong)param_1 + 0xa8);
  uStack_84 = *(undefined4 *)((longlong)param_1 + 0xac);
  uStack_80 = *(undefined4 *)((longlong)param_1 + 0xb0);
  uStack_7c = *(undefined4 *)((longlong)param_1 + 0xb4);
  local_78 = *(undefined4 *)((longlong)param_1 + 0xb8);
  uStack_74 = *(undefined4 *)((longlong)param_1 + 0xbc);
  uStack_70 = *(undefined4 *)((longlong)param_1 + 0xc0);
  uStack_6c = *(undefined4 *)((longlong)param_1 + 0xc4);
  local_68 = *(undefined4 *)((longlong)param_1 + 200);
  uStack_64 = *(undefined4 *)((longlong)param_1 + 0xcc);
  uStack_60 = *(undefined4 *)((longlong)param_1 + 0xd0);
  uStack_5c = *(undefined4 *)((longlong)param_1 + 0xd4);
  local_58 = *(undefined8 *)((longlong)param_1 + 0xd8);
  uVar4 = *(undefined8 *)((longlong)param_1 + 0x108);
  FUN_14030c834(local_130);
  uVar2 = *(undefined1 *)((longlong)param_1 + 0x179);
  lVar22 = FUN_140361f10(0,0x180);
  if (lVar22 == 0) {
    FUN_14046a644(8,0x180);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140469a10(lVar22,local_130,0x100);
  *(undefined8 *)(lVar22 + 0x100) = uVar3;
  *(undefined8 *)(lVar22 + 0x108) = uVar4;
  uVar3 = *(undefined8 *)((longlong)param_1 + 0x118);
  uVar4 = *(undefined8 *)((longlong)param_1 + 0x120);
  uVar21 = *(undefined8 *)((longlong)param_1 + 0x128);
  *(undefined8 *)(lVar22 + 0x110) = *(undefined8 *)((longlong)param_1 + 0x110);
  *(undefined8 *)(lVar22 + 0x118) = uVar3;
  *(undefined8 *)(lVar22 + 0x120) = uVar4;
  *(undefined8 *)(lVar22 + 0x128) = uVar21;
  *(undefined8 *)(lVar22 + 0x130) = *(undefined8 *)((longlong)param_1 + 0x130);
  uVar6 = *(undefined4 *)((longlong)param_1 + 0x138);
  uVar7 = *(undefined4 *)((longlong)param_1 + 0x13c);
  uVar8 = *(undefined4 *)((longlong)param_1 + 0x140);
  uVar9 = *(undefined4 *)((longlong)param_1 + 0x144);
  uVar10 = *(undefined4 *)((longlong)param_1 + 0x14c);
  uVar11 = *(undefined4 *)((longlong)param_1 + 0x150);
  uVar12 = *(undefined4 *)((longlong)param_1 + 0x154);
  uVar13 = *(undefined4 *)((longlong)param_1 + 0x158);
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x15c);
  uVar15 = *(undefined4 *)((longlong)param_1 + 0x160);
  uVar16 = *(undefined4 *)((longlong)param_1 + 0x164);
  uVar17 = *(undefined4 *)((longlong)param_1 + 0x168);
  uVar18 = *(undefined4 *)((longlong)param_1 + 0x16c);
  uVar19 = *(undefined4 *)((longlong)param_1 + 0x170);
  uVar20 = *(undefined4 *)((longlong)param_1 + 0x174);
  *(undefined4 *)(lVar22 + 0x148) = *(undefined4 *)((longlong)param_1 + 0x148);
  *(undefined4 *)(lVar22 + 0x14c) = uVar10;
  *(undefined4 *)(lVar22 + 0x150) = uVar11;
  *(undefined4 *)(lVar22 + 0x154) = uVar12;
  *(undefined4 *)(lVar22 + 0x158) = uVar13;
  *(undefined4 *)(lVar22 + 0x15c) = uVar14;
  *(undefined4 *)(lVar22 + 0x160) = uVar15;
  *(undefined4 *)(lVar22 + 0x164) = uVar16;
  *(undefined4 *)(lVar22 + 0x138) = uVar6;
  *(undefined4 *)(lVar22 + 0x13c) = uVar7;
  *(undefined4 *)(lVar22 + 0x140) = uVar8;
  *(undefined4 *)(lVar22 + 0x144) = uVar9;
  *(undefined4 *)(lVar22 + 0x168) = uVar17;
  *(undefined4 *)(lVar22 + 0x16c) = uVar18;
  *(undefined4 *)(lVar22 + 0x170) = uVar19;
  *(undefined4 *)(lVar22 + 0x174) = uVar20;
  *(undefined1 *)(lVar22 + 0x178) = uVar1;
  *(undefined1 *)(lVar22 + 0x179) = uVar2;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return lVar22;
}


