// FUN_14000c9ed @ 14000c9ed size=1050

int FUN_14000c9ed(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4,
                 longlong param_5)

{
  ushort uVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  byte bVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  uint local_78;
  int local_74;
  
  uVar7 = param_4 - 1;
  if (uVar7 < 0x2cf) {
    uVar18 = 0x10;
    do {
      if (*(short *)(param_3 + uVar7 * 2) != -1) {
        uVar5 = uVar18 - 1;
        if (uVar18 - 0x11 < 0xfffffff0) {
          return 0;
        }
        uVar7 = 0x100;
        if ((int)uVar5 < 8) {
          uVar7 = (ulonglong)(uint)(1 << ((byte)uVar5 & 0x1f));
        }
        uVar4 = 8;
        if ((int)uVar5 < 8) {
          uVar4 = (ulonglong)uVar5;
        }
        iVar9 = 2;
        uVar13 = 0x80;
        iVar20 = 0;
        uVar8 = 1;
        while( true ) {
          uVar1 = *(ushort *)(param_5 + uVar8 * 2);
          uVar15 = (uint)uVar1;
          if (uVar1 != 0) {
            uVar21 = uVar7 - (longlong)iVar9;
            uVar3 = (int)uVar8 - 0x10;
            do {
              if (0x2cf < (ulonglong)((int)uVar3 + param_4)) {
                return 0;
              }
              bVar10 = (byte)iVar20 << 4 | (byte)iVar20 >> 4;
              bVar10 = bVar10 >> 2 & 0x33 | (bVar10 & 0x33) << 2;
              uVar11 = (ulonglong)(byte)(bVar10 >> 1 & 0x55 | (bVar10 & 0x55) * '\x02');
              if (param_2 < uVar11) {
                return 0;
              }
              if (param_2 - uVar11 <= uVar21) {
                return 0;
              }
              uVar3 = (uint)*(ushort *)(param_3 + ((int)uVar3 + param_4) * 2);
              uVar12 = 0;
              do {
                *(uint *)(uVar11 * 4 + param_1 + uVar12 * 4) = (int)uVar8 * 0x10000 + uVar3;
                uVar12 = uVar12 + (longlong)iVar9;
              } while (uVar12 <= uVar21);
              iVar20 = iVar20 + uVar13;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          if (uVar4 <= uVar8) break;
          uVar8 = uVar8 + 1;
          uVar13 = uVar13 >> 1;
          iVar9 = iVar9 * 2;
        }
        uVar13 = (uint)uVar7;
        while (uVar13 != 0x100) {
          uVar4 = (ulonglong)(int)uVar7;
          if (param_2 < uVar4 * 2) {
            return 0;
          }
          if (param_2 < uVar4) {
            FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_1404b2320);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          if (param_2 - uVar4 < uVar4) {
            FUN_14046c060(0,uVar4,param_2 - uVar4,&PTR_s____cargo_registry_src_index_crat_1404b2338)
            ;
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          FUN_140469a10(param_1 + uVar4 * 4,param_1,uVar4 * 4);
          uVar13 = (int)uVar7 * 2;
          uVar7 = (ulonglong)uVar13;
        }
        if ((int)uVar5 < 9) {
          return 0x100;
        }
        local_78 = 0x80;
        iVar6 = 8;
        local_74 = 2;
        uVar5 = 0;
        iVar19 = 0x100;
        uVar7 = 9;
        iVar16 = 0x100;
        iVar9 = 0x100;
        do {
          if (uVar7 == 0x10) {
            FUN_14046c139(0x10,0x10,&PTR_s____cargo_registry_src_index_crat_1404b2308);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar13 = iVar6 - 0xf;
          sVar14 = *(short *)(param_5 + uVar7 * 2);
          while (sVar14 != 0) {
            if (iVar19 == 0x100) {
              cVar17 = '\x0f';
              if (uVar7 != 0xf) {
                uVar4 = uVar7;
                iVar6 = 1 << ((byte)(uVar7 - 8) & 0x1f);
                do {
                  iVar6 = iVar6 - (uint)*(ushort *)(param_5 + uVar4 * 2);
                  if (iVar6 < 1) {
                    cVar17 = (char)uVar4;
                    break;
                  }
                  uVar4 = uVar4 + 1;
                  iVar6 = iVar6 * 2;
                } while (uVar4 != 0xf);
              }
              uVar5 = uVar5 + iVar16;
              bVar10 = (byte)iVar20 << 4 | (byte)iVar20 >> 4;
              bVar10 = bVar10 >> 2 & 0x33 | (bVar10 & 0x33) << 2;
              uVar4 = (ulonglong)(byte)(bVar10 >> 1 & 0x55 | (bVar10 & 0x55) * '\x02');
              uVar8 = uVar5 - uVar4;
              if (uVar5 < uVar4) {
                return 0;
              }
              if (0xffff < uVar8) {
                return 0;
              }
              if (param_2 <= uVar4) {
                return 0;
              }
              iVar20 = iVar20 + 1;
              iVar16 = 1 << (cVar17 + 0x18U & 0x1f);
              iVar9 = iVar9 + iVar16;
              *(char *)(param_1 + 2 + uVar4 * 4) = cVar17;
              *(short *)(param_1 + uVar4 * 4) = (short)uVar8;
              iVar19 = 0;
            }
            if (0x2cf < (ulonglong)((int)uVar13 + param_4)) {
              return 0;
            }
            bVar10 = (byte)iVar19 << 4 | (byte)iVar19 >> 4;
            bVar10 = bVar10 >> 2 & 0x33 | (bVar10 & 0x33) << 2;
            uVar4 = (ulonglong)((byte)(bVar10 >> 1 & 0x55 | (bVar10 & 0x55) * '\x02') + uVar5);
            if (param_2 < uVar4) {
              return 0;
            }
            uVar8 = (longlong)iVar16 - (longlong)local_74;
            if (param_2 - uVar4 <= uVar8) {
              return 0;
            }
            uVar13 = (uint)*(ushort *)(param_3 + ((int)uVar13 + param_4) * 2);
            uVar21 = 0;
            do {
              *(uint *)(param_1 + uVar4 * 4 + uVar21 * 4) = (int)(uVar7 - 8) * 0x10000 + uVar13;
              uVar21 = uVar21 + (longlong)local_74;
            } while (uVar21 <= uVar8);
            iVar19 = iVar19 + local_78;
            sVar14 = sVar14 + -1;
            *(short *)(param_5 + uVar7 * 2) = sVar14;
          }
          local_74 = local_74 * 2;
          local_78 = local_78 >> 1;
          iVar6 = (int)uVar7;
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar18) {
            return iVar9;
          }
        } while( true );
      }
      uVar7 = (int)(uVar18 - 0x12) + param_4;
      uVar18 = uVar18 - 1;
    } while (uVar7 < 0x2d0);
  }
  return 0;
}


