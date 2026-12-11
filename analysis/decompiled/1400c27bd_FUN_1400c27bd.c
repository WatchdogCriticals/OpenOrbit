// FUN_1400c27bd @ 1400c27bd size=964

void FUN_1400c27bd(longlong *param_1,DWORD param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong lVar4;
  BOOL BVar5;
  ulonglong uVar6;
  HANDLE hProcess;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  LPWSTR *ppWVar11;
  undefined8 unaff_RBX;
  uint uVar12;
  ushort uVar13;
  longlong lVar14;
  byte bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  DWORD local_8c4;
  longlong local_8c0;
  longlong local_8b8;
  longlong local_8b0;
  longlong local_8a8;
  undefined8 local_8a0;
  ulonglong local_898;
  undefined8 local_890;
  LPWSTR local_888;
  WCHAR *local_880;
  ulonglong local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined1 local_850;
  undefined2 local_848;
  WCHAR local_840 [4];
  longlong local_838;
  undefined1 local_830;
  
  if (param_2 == 0) {
LAB_1400c2ab7:
    *param_1 = -1;
    return;
  }
  FUN_1400c2b81(local_840);
  lVar4 = local_838;
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_830);
  lVar7 = *(longlong *)(local_838 + 8);
  if ((lVar7 != 0) && (*(longlong *)(local_838 + 0x20) != 0)) {
    uVar6 = FUN_140058e8c(*(undefined8 *)(local_838 + 0x28),*(undefined8 *)(local_838 + 0x30),
                          param_2);
    bVar15 = (byte)(uVar6 >> 0x39);
    auVar16 = ZEXT216(CONCAT11(bVar15,bVar15));
    auVar16 = pshuflw(auVar16,auVar16,0);
    lVar10 = 0;
    while( true ) {
      uVar6 = uVar6 & *(ulonglong *)(lVar4 + 0x10);
      auVar2 = *(undefined1 (*) [16])(lVar7 + uVar6);
      auVar18[0] = -(auVar2[0] == auVar16[0]);
      auVar18[1] = -(auVar2[1] == auVar16[1]);
      auVar18[2] = -(auVar2[2] == auVar16[2]);
      auVar18[3] = -(auVar2[3] == auVar16[3]);
      auVar18[4] = -(auVar2[4] == auVar16[4]);
      auVar18[5] = -(auVar2[5] == auVar16[5]);
      auVar18[6] = -(auVar2[6] == auVar16[6]);
      auVar18[7] = -(auVar2[7] == auVar16[7]);
      auVar18[8] = -(auVar2[8] == auVar16[0]);
      auVar18[9] = -(auVar2[9] == auVar16[1]);
      auVar18[10] = -(auVar2[10] == auVar16[2]);
      auVar18[0xb] = -(auVar2[0xb] == auVar16[3]);
      auVar18[0xc] = -(auVar2[0xc] == auVar16[4]);
      auVar18[0xd] = -(auVar2[0xd] == auVar16[5]);
      auVar18[0xe] = -(auVar2[0xe] == auVar16[6]);
      auVar18[0xf] = -(auVar2[0xf] == auVar16[7]);
      uVar13 = (ushort)(SUB161(auVar18 >> 7,0) & 1) | (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe | (ushort)(auVar18[0xf] >> 7) << 0xf;
      uVar12 = (uint)uVar13;
      while (uVar13 != 0) {
        uVar3 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        lVar14 = lVar7 + (uVar3 + uVar6 & *(ulonglong *)(lVar4 + 0x10)) * -0x20;
        if (param_2 == *(DWORD *)(lVar14 + -0x20)) {
          FUN_140004610(param_1,*(undefined8 *)(lVar14 + -0x10),*(undefined8 *)(lVar14 + -8));
          if (*param_1 != -1) {
            FUN_1400246e3(lVar4,uVar9 & 0xffffffff);
            return;
          }
          goto LAB_1400c28a8;
        }
        uVar13 = (ushort)(uVar12 - 1) & (ushort)uVar12;
        uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar13);
      }
      auVar17[0] = -(auVar2[0] == -1);
      auVar17[1] = -(auVar2[1] == -1);
      auVar17[2] = -(auVar2[2] == -1);
      auVar17[3] = -(auVar2[3] == -1);
      auVar17[4] = -(auVar2[4] == -1);
      auVar17[5] = -(auVar2[5] == -1);
      auVar17[6] = -(auVar2[6] == -1);
      auVar17[7] = -(auVar2[7] == -1);
      auVar17[8] = -(auVar2[8] == -1);
      auVar17[9] = -(auVar2[9] == -1);
      auVar17[10] = -(auVar2[10] == -1);
      auVar17[0xb] = -(auVar2[0xb] == -1);
      auVar17[0xc] = -(auVar2[0xc] == -1);
      auVar17[0xd] = -(auVar2[0xd] == -1);
      auVar17[0xe] = -(auVar2[0xe] == -1);
      auVar17[0xf] = -(auVar2[0xf] == -1);
      if ((((((((((((((((SUB161(auVar17 >> 7,0) & 1) != 0 || (SUB161(auVar17 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar17 >> 0x17,0) & 1) != 0) || (SUB161(auVar17 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar17 >> 0x27,0) & 1) != 0) || (SUB161(auVar17 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar17 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar17 >> 0x3f,0) & 1) != 0) || (SUB161(auVar17 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar17 >> 0x4f,0) & 1) != 0) || (SUB161(auVar17 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar17 >> 0x5f,0) & 1) != 0) || (SUB161(auVar17 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar17 >> 0x6f,0) & 1) != 0) || (SUB161(auVar17 >> 0x77,0) & 1) != 0) ||
          auVar17[0xf] < '\0') break;
      uVar6 = uVar6 + lVar10 + 0x10;
      lVar10 = lVar10 + 0x10;
    }
  }
  *param_1 = -1;
LAB_1400c28a8:
  FUN_1400246e3(lVar4,uVar9 & 0xffffffff);
  hProcess = OpenProcess(0x1000,0,param_2);
  if (hProcess == (HANDLE)0x0) goto LAB_1400c2ab7;
  FUN_14046a0b0(local_840,0,0x800);
  local_8c4 = 0x400;
  BVar5 = QueryFullProcessImageNameW(hProcess,0,local_840,&local_8c4);
  CloseHandle(hProcess);
  if (BVar5 == 0) goto LAB_1400c2ab7;
  uVar9 = 0x400;
  if (local_8c4 < 0x400) {
    uVar9 = (ulonglong)local_8c4;
  }
  local_880 = local_840 + uVar9;
  ppWVar11 = &local_888;
  local_878 = local_878 & 0xffffffffffff0000;
  local_888 = local_840;
  FUN_140420119(&local_8a0,ppWVar11);
  local_888 = (LPWSTR)0x0;
  local_880 = (WCHAR *)local_890;
  local_878 = local_898;
  local_870 = local_890;
  local_868 = 0;
  local_860 = local_890;
  local_858 = 0x5c0000005c;
  local_850 = 1;
  local_848 = 1;
  lVar7 = FUN_14002e124(&local_888);
  if (lVar7 == 0) {
    FUN_1400011d8(local_8a0,local_898,1,1);
    goto LAB_1400c2ab7;
  }
  FUN_14004c7a7(&local_8b8,lVar7,(longlong)ppWVar11 + lVar7);
  FUN_1400011d8(local_8a0,local_898,1,1);
  if (local_8b8 == -1) goto LAB_1400c2ab7;
  local_8c0 = local_8a8;
  FUN_1400c2b81(local_840);
  puVar1 = (undefined8 *)(local_838 + 8);
  if (*(longlong *)(local_838 + 8) == 0) {
    uVar8 = FUN_1400490af();
    *puVar1 = &DAT_140576b30;
    *(undefined8 *)(local_838 + 0x10) = 0;
    *(undefined8 *)(local_838 + 0x18) = 0;
    *(undefined8 *)(local_838 + 0x20) = 0;
    *(undefined8 *)(local_838 + 0x28) = uVar8;
    lVar7 = 0x30;
  }
  else {
    if (*(ulonglong *)(local_838 + 0x20) < 0x100) goto LAB_1400c2b0f;
    FUN_14008228d();
    uVar9 = *(ulonglong *)(local_838 + 0x10);
    if (uVar9 == 0) {
      local_898 = 0;
    }
    else {
      FUN_14046a0b0(*puVar1,0xff,uVar9 + 0x11);
      local_898 = (uVar9 + 1 & 0xfffffffffffffff8) - (uVar9 + 1 >> 3);
      if (uVar9 < 8) {
        local_898 = uVar9;
      }
    }
    *(undefined8 *)(local_838 + 0x20) = 0;
    lVar7 = 0x18;
  }
  *(ulonglong *)(local_838 + lVar7) = local_898;
LAB_1400c2b0f:
  FUN_140004610(local_840,local_8b0,local_8c0);
  FUN_1400820d5(&local_888,puVar1,param_2,local_840);
  if (local_888 != (LPWSTR)0xffffffffffffffff) {
    FUN_1400011d8(local_888,local_880,1,1);
  }
  *param_1 = local_8b8;
  param_1[1] = local_8b0;
  param_1[2] = local_8c0;
  FUN_1400246e3(local_838,local_830);
  return;
}


