// FUN_140434064 @ 140434064 size=370

void FUN_140434064(undefined4 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  short sVar11;
  longlong lVar12;
  byte bVar13;
  longlong lVar14;
  ushort uVar15;
  char *pcVar16;
  bool bVar17;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar3 = *(ushort *)(param_2 + 0x78);
  lVar12 = *(longlong *)(param_2 + 0x48) * -0x28;
  lVar9 = *(longlong *)(param_2 + 0x40) + *(longlong *)(param_2 + 0x48) * 0x28 + 0x28;
  do {
    lVar14 = lVar9;
    if (lVar12 == 0) {
      local_50 = 0;
      uVar10 = 0;
      goto LAB_1404340e3;
    }
    lVar12 = lVar12 + 0x28;
    lVar9 = lVar14 + -0x28;
  } while (*(int *)(lVar14 + -0x50) != 6);
  local_50 = *(undefined8 *)(lVar14 + -0x48);
  local_48 = *(undefined8 *)(lVar14 + -0x40);
  local_54 = *(undefined4 *)(lVar14 + -0x38);
  uVar10 = 1;
LAB_1404340e3:
  sVar11 = *(short *)(param_2 + 0x82);
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  if (param_4 == 0) {
    bVar17 = false;
  }
  else {
    pcVar16 = (char *)(param_3 + param_4 + -1);
    bVar17 = false;
    if (pcVar16 != (char *)0x0) {
      cVar1 = *pcVar16;
      bVar17 = cVar1 == '\\' || cVar1 == '/';
    }
  }
  uVar15 = uVar3 & 6;
  if (sVar11 != 6) {
    uVar15 = 0;
  }
  if (*(short *)(param_2 + 0x80) == 0) {
    sVar11 = 0;
    uVar15 = 0;
  }
  uVar2 = *(undefined1 *)(param_2 + 0x87);
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0x7e);
  param_1[0x14] = *(undefined4 *)(param_2 + 0x7a);
  uVar7 = *(undefined8 *)(param_2 + 0x50);
  uVar8 = *(undefined8 *)(param_2 + 0x58);
  uVar4 = *(undefined4 *)(param_2 + 0x70);
  *(longlong *)(param_1 + 8) = param_3;
  *(longlong *)(param_1 + 10) = param_4;
  *(undefined8 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0xe) = uVar6;
  *(bool *)((longlong)param_1 + 0x5a) = bVar17;
  *(undefined1 *)((longlong)param_1 + 0x5b) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = local_50;
  *(undefined8 *)(param_1 + 0x12) = local_48;
  *param_1 = uVar10;
  param_1[1] = local_54;
  *(short *)((longlong)param_1 + 0x56) = sVar11;
  bVar13 = (byte)uVar3;
  *(byte *)(param_1 + 0x17) = bVar13 & 1;
  bVar13 = bVar13 >> 3;
  *(byte *)((longlong)param_1 + 0x5d) = bVar13 & 1;
  *(ushort *)(param_1 + 0x16) = uVar15;
  *(undefined8 *)(param_1 + 2) = uVar7;
  *(undefined8 *)(param_1 + 4) = uVar8;
  param_1[6] = uVar4;
  *(byte *)(param_1 + 7) = param_5 & bVar13;
  return;
}


