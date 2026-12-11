// FUN_140354583 @ 140354583 size=1042

undefined8 FUN_140354583(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  code *pcVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  short *psVar8;
  longlong lVar9;
  bool bVar10;
  sockaddr *addr;
  undefined1 *puVar11;
  ushort uVar13;
  ushort uVar12;
  uint unaff_EBX;
  undefined4 uVar14;
  ulonglong unaff_RBP;
  sockaddr *psVar15;
  sockaddr *psVar16;
  short sVar17;
  undefined1 *puVar18;
  short *psVar19;
  undefined8 unaff_R14;
  bool bVar20;
  bool bVar21;
  undefined8 local_a0;
  undefined1 local_98 [8];
  sockaddr local_90;
  undefined4 local_80;
  short *local_78;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined2 uStack_6e;
  ushort uStack_6c;
  undefined2 uStack_6a;
  short local_68;
  undefined6 uStack_66;
  ulonglong local_60;
  sockaddr local_58;
  
  uVar12 = (ushort)unaff_EBX;
  if (DAT_1405c9274 != 0) {
    local_98 = (undefined1  [8])&local_70;
    local_70 = 1;
    FUN_14047eb60(&DAT_1405c9274);
  }
  local_98 = (undefined1  [8])&DAT_1405593d8;
  local_90._0_8_ = &DAT_0000000f;
  uVar7 = FUN_140014610();
  if (((uVar7 & 1) == 0) || ((undefined1 *)local_90._0_8_ == (undefined1 *)0x0)) {
LAB_1403547e7:
    local_98 = (undefined1  [8])&DAT_1405593d8;
    local_90._0_8_ = &DAT_0000000f;
LAB_1403547f5:
    puVar18 = (undefined1 *)0xf;
    do {
      puVar11 = &DAT_1405593d8;
      lVar9 = FUN_140017c10(0x3a,&DAT_1405593d8,puVar18);
      if (lVar9 != 1) {
        return 1;
      }
      puVar18 = puVar11;
    } while (puVar11 != (undefined1 *)0x9);
    lVar9 = 0;
    sVar17 = 0;
    while (lVar9 != 5) {
      uVar12 = sVar17 * 10;
      pbVar1 = &DAT_1405593e2 + lVar9;
      uVar4 = (ushort)(*pbVar1 - 0x30);
      sVar17 = uVar4 + uVar12;
      lVar9 = lVar9 + 1;
      if (CARRY2(uVar4,uVar12) || 9 < *pbVar1 - 0x30) {
        return 1;
      }
    }
    FUN_14037c140(local_98,&DAT_1405593d8,9);
    if (local_98._0_4_ == 1) {
      return 1;
    }
    addr = &local_58;
    local_58.sa_family = local_90.sa_family;
    local_58.sa_data[0] = local_90.sa_data[0];
    local_58.sa_data[1] = local_90.sa_data[1];
    local_58.sa_data[2] = local_90.sa_data[2];
    local_58.sa_data[3] = local_90.sa_data[3];
    local_58.sa_data[4] = local_90.sa_data[4];
    local_58.sa_data[5] = local_90.sa_data[5];
    local_58.sa_data[6] = local_90.sa_data[6];
    local_58.sa_data[7] = local_90.sa_data[7];
    local_58.sa_data[8] = local_90.sa_data[8];
    local_58.sa_data[9] = local_90.sa_data[9];
    local_58.sa_data[10] = local_90.sa_data[10];
    local_58.sa_data[0xb] = local_90.sa_data[0xb];
    local_58.sa_data[0xc] = local_90.sa_data[0xc];
    local_58.sa_data[0xd] = local_90.sa_data[0xd];
    FUN_14037c390(&local_70);
    local_a0 = CONCAT26(uStack_6a,
                        CONCAT24(uStack_6c,CONCAT22(uStack_6e,CONCAT11(uStack_6f,local_70))));
    psVar8 = (short *)CONCAT62(uStack_66,local_68);
    if ((local_60 & 0x7ffffffffffffff) == 0) goto LAB_140354885;
    psVar19 = psVar8 + local_60 * 0x10;
  }
  else {
    bVar10 = false;
    bVar21 = false;
    if ((undefined1 *)local_90._0_8_ == (undefined1 *)0x1) {
LAB_14035464d:
      uVar12 = (ushort)unaff_EBX;
      bVar10 = false;
      bVar21 = false;
    }
    else if (*(char *)local_98 == ':') {
      unaff_EBX = *(byte *)((longlong)local_98 + 1) - 0x30;
      if (9 < unaff_EBX) goto LAB_14035464d;
      puVar18 = (undefined1 *)0x2;
      do {
        uVar12 = (ushort)unaff_EBX;
        bVar21 = (undefined1 *)local_90._0_8_ == puVar18;
        if ((bVar21) || (9 < *(byte *)((longlong)local_98 + (longlong)puVar18) - 0x30)) {
          bVar10 = true;
          break;
        }
        iVar5 = (unaff_EBX & 0xffff) * 10;
        uVar4 = (ushort)iVar5;
        bVar20 = (short)((uint)iVar5 >> 0x10) != 0;
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),bVar20);
        uVar13 = (ushort)(*(byte *)((longlong)local_98 + (longlong)puVar18) - 0x30);
        uVar12 = uVar13 + uVar4;
        unaff_EBX = (uint)uVar12;
        bVar10 = false;
        bVar21 = false;
        if (bVar20) goto LAB_14035464d;
        puVar18 = puVar18 + 1;
      } while (!CARRY2(uVar13,uVar4));
    }
    if (!bVar10) goto LAB_1403547e7;
    if (!bVar21) goto LAB_1403547f5;
    addr = (sockaddr *)&DAT_00000020;
    psVar8 = (short *)FUN_140361f10(0);
    if (psVar8 == (short *)0x0) {
      FUN_14046a644(4,0x20);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *psVar8 = 0;
    psVar8[3] = uVar12;
    *(int *)(psVar8 + 1) = (int)(uVar7 >> 8);
    psVar19 = psVar8 + 0x10;
    local_a0 = 1;
  }
  psVar15 = (sockaddr *)0x0;
  local_78 = psVar8;
  do {
    if (*psVar8 == 2) break;
    local_68 = psVar8[5];
    uVar2 = *(undefined8 *)(psVar8 + 1);
    local_70 = (undefined1)uVar2;
    uStack_6f = (undefined1)((ulonglong)uVar2 >> 8);
    uStack_6e = (undefined2)((ulonglong)uVar2 >> 0x10);
    uStack_6c = (ushort)((ulonglong)uVar2 >> 0x20);
    uStack_6a = (undefined2)((ulonglong)uVar2 >> 0x30);
    if (*psVar8 == 1) {
      unaff_R14 = *(undefined8 *)(psVar8 + 6);
      uVar14 = *(undefined4 *)(psVar8 + 10);
      unaff_RBP = (ulonglong)*(uint *)(psVar8 + 0xc);
      uVar12 = psVar8[0xe];
      uVar7 = FUN_140364880(0x17);
      psVar16 = addr;
      if ((uVar7 & 1) == 0) {
        local_98._2_2_ = uVar12 << 8 | uVar12 >> 8;
        iVar5 = 0x1c;
        local_98._0_2_ = 0x17;
        local_90._0_8_ = CONCAT26(local_68,CONCAT24(uStack_6a,CONCAT22(uStack_6c,uStack_6e)));
        goto LAB_14035473f;
      }
    }
    else {
      uVar7 = FUN_140364880();
      psVar16 = addr;
      if ((uVar7 & 1) == 0) {
        local_98._2_2_ = uStack_6c << 8 | uStack_6c >> 8;
        iVar5 = 0x10;
        local_98._0_2_ = 2;
        uVar14 = CONCAT22(uStack_6e,CONCAT11(uStack_6f,local_70));
        local_90._0_8_ = (undefined1 *)0x0;
LAB_14035473f:
        local_98._4_4_ = uVar14;
        local_80 = (undefined4)unaff_RBP;
        addr = (sockaddr *)local_98;
        local_90.sa_data._6_8_ = unaff_R14;
        iVar5 = bind((SOCKET)psVar16,addr,iVar5);
        if (iVar5 != -1) {
          FUN_140354995(local_a0,local_78);
          if (psVar15 != (sockaddr *)0x0) {
            if (((uint)psVar15 & 3) - 2 < 2) {
              return 0;
            }
            if (((ulonglong)psVar15 & 3) == 0) {
              return 0;
            }
            (**(code **)(psVar15[1].sa_data + 5))(psVar15[-1].sa_data + 0xd);
          }
          return 0;
        }
        uVar6 = WSAGetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        closesocket((SOCKET)psVar16);
        psVar16 = (sockaddr *)((ulonglong)uVar6 << 0x20 | 2);
      }
    }
    if (((psVar15 != (sockaddr *)0x0) && (1 < ((uint)psVar15 & 3) - 2)) &&
       (((ulonglong)psVar15 & 3) != 0)) {
      (**(code **)(psVar15[1].sa_data + 5))(psVar15[-1].sa_data + 0xd);
    }
    psVar8 = psVar8 + 0x10;
    psVar15 = psVar16;
  } while (psVar8 != psVar19);
  psVar8 = local_78;
LAB_140354885:
  FUN_140354995(local_a0,psVar8);
  return 1;
}


