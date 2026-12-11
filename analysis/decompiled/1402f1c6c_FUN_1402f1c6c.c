// FUN_1402f1c6c @ 1402f1c6c size=1038

void FUN_1402f1c6c(undefined8 *param_1,char *param_2,longlong param_3,char *param_4,
                  ulonglong param_5,ulonglong param_6,ulonglong param_7,ulonglong param_8)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  undefined8 *lpMem;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  HANDLE hHeap;
  ulonglong *puVar7;
  byte bVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined1 local_a1;
  undefined8 *local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  longlong lStack_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58 [3];
  
  uVar11 = param_3 + 7;
  uVar15 = 0xf;
  if (uVar11 < 0x20) {
    puVar14 = &DAT_14054dbf9;
  }
  else if (uVar11 < 0x408) {
    if (*param_2 == '\0') {
      puVar14 = &DAT_14054dbea;
    }
    else {
      uVar11 = uVar11 >> 3;
      FUN_1402f2292(&local_a0);
      lpMem = (undefined8 *)FUN_1402f230c(&local_a0);
      cVar3 = FUN_1402ee8c4(param_2,param_3,lpMem,uVar11);
      if (cVar3 == '\0') {
        if (uVar11 == 0) {
          puVar14 = &DAT_14054dc08;
          uVar15 = 0x10;
          goto LAB_1402f1dd6;
        }
        lVar4 = FUN_140462d78((uint)*lpMem & 1);
        if (lVar4 == 0) {
          uVar5 = FUN_1402f234f(lpMem,uVar11);
          if (param_6 < 0x400) {
            FUN_14046c120("assertion failed: min_bits >= MIN_BITS~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\ring-0.17.14\\src\\rsa\\public_modulus.rs"
                          ,0x26,&DAT_14054dfb8);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar6 = ((uVar5 >> 3) + 1) - (ulonglong)((uVar5 & 7) == 0);
          if (uVar6 >> 0x3d != 0) {
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_a1,
                          &DAT_14054da40,&DAT_14054dfd0);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar15 = 8;
          if (uVar6 * 8 < param_6) {
            puVar14 = &DAT_14054dc80;
          }
          else {
            if (uVar5 <= param_7) {
              local_90 = FUN_1404638f4(*lpMem);
              uStack_88 = 0;
              uVar6 = uVar11;
              local_a0 = lpMem;
              uStack_98 = uVar11;
              local_80 = uVar5;
              local_68 = local_90;
              FUN_1402f2292(local_58);
              lVar4 = FUN_1402f230c(local_58);
              local_60 = uVar11;
              local_58[0] = uVar6;
              if (uVar11 != uVar6) {
                FUN_14046bfdf(0,&local_60,local_58,0);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              FUN_1402f2f2c(lVar4,uVar11,lpMem,uVar11);
              lVar9 = uVar11 * 0x40 - uVar5;
              if (lVar9 != 0) {
                puVar7 = (ulonglong *)(uVar11 * 8 + lVar4 + -8);
                if (puVar7 == (ulonglong *)0x0) {
                  FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054ddd8);
                    /* WARNING: Does not return */
                  pcVar2 = (code *)invalidInstructionException();
                  (*pcVar2)();
                }
                bVar8 = (byte)lVar9;
                *puVar7 = (*puVar7 << (bVar8 & 0x3f)) >> (bVar8 & 0x3f);
                lVar9 = uVar5 + uVar11 * -0x40;
                do {
                  FUN_140462bb0(lVar4,lVar4,lpMem,uVar11);
                  lVar9 = lVar9 + 1;
                } while (lVar9 != 0);
              }
              uVar6 = 0;
              do {
                uVar6 = uVar6 + 1;
                FUN_140462bb0(lVar4,lVar4,lpMem,uVar11);
              } while (uVar11 != uVar6);
              iVar13 = 6;
              do {
                lVar9 = FUN_1402f246d(lVar4,uVar11,lpMem,uVar11,&local_90);
                if (lVar9 != -1) {
                  FUN_14047c97c(lVar9);
                    /* WARNING: Does not return */
                  pcVar2 = (code *)invalidInstructionException();
                  (*pcVar2)();
                }
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
              uStack_88 = local_68;
              local_80 = 0;
              uVar15 = 8;
              if (param_5 < 6) {
                uVar15 = 0xf;
                puVar14 = &DAT_14054dbea;
                if ((param_5 != 0) && (*param_4 != '\0')) {
                  uVar12 = 0;
                  uVar6 = 0;
                  do {
                    uVar10 = uVar6;
                    pbVar1 = (byte *)(param_4 + uVar12);
                    uVar12 = uVar12 + 1;
                    uVar6 = uVar10 * 0x100 + (ulonglong)*pbVar1;
                  } while (param_5 != uVar12);
                  if (uVar6 < param_8) {
                    puVar14 = &DAT_14054dc80;
                    uVar15 = 8;
                  }
                  else {
                    puVar14 = &DAT_14054dc78;
                    uVar15 = 8;
                    if ((uVar10 & 0xffffffffffffff) >> 0x19 == 0) {
                      if ((*pbVar1 & 1) != 0) {
                        param_1[6] = uVar11;
                        param_1[4] = 0;
                        param_1[5] = lVar4;
                        param_1[2] = uVar5;
                        param_1[3] = local_68;
                        *param_1 = lpMem;
                        param_1[1] = uVar11;
                        param_1[7] = uVar6;
                        return;
                      }
                      uVar15 = 0x10;
                      puVar14 = &DAT_14054dc08;
                    }
                  }
                }
              }
              else {
                puVar14 = &DAT_14054dc78;
              }
              param_1[1] = puVar14;
              param_1[2] = uVar15;
              *param_1 = 0;
              local_a0 = lpMem;
              uStack_98 = uVar11;
              local_90 = uVar5;
              lStack_78 = lVar4;
              local_70 = uVar11;
              FUN_1402f2d59(&local_a0);
              return;
            }
            puVar14 = &DAT_14054dc78;
          }
        }
        else {
          puVar14 = &DAT_14054dc08;
          uVar15 = 0x10;
        }
      }
      else {
        puVar14 = &DAT_14054dbf9;
        uVar15 = 0xf;
        if (uVar11 == 0) goto LAB_1402f1dd6;
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  else {
    puVar14 = &DAT_14054dc78;
    uVar15 = 8;
  }
LAB_1402f1dd6:
  param_1[1] = puVar14;
  param_1[2] = uVar15;
  *param_1 = 0;
  return;
}


