// FUN_1403ff2aa @ 1403ff2aa size=3289

byte * FUN_1403ff2aa(ulonglong *param_1,undefined4 param_2,byte *param_3,ulonglong param_4,
                    byte *param_5,byte *param_6)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  byte bVar5;
  longlong lVar6;
  byte bVar7;
  byte bVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  char cVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined **ppuVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  byte *pbVar27;
  byte *in_stack_ffffffffffffff88;
  uint7 uVar28;
  
  bVar1 = *param_3;
  uVar24 = param_4 + 1;
  uVar19 = param_1[2];
  do {
    cVar16 = (char)param_2;
    pbVar10 = param_5;
    if (param_5 != param_6) {
      lVar17 = (longlong)param_6 - (longlong)param_5;
LAB_1403ff2ff:
      bVar5 = *pbVar10;
      uVar13 = (uint)bVar5;
      if ((char)bVar5 < '\0') {
        uVar20 = bVar5 & 0x1f;
        if (bVar5 < 0xe0) {
          pbVar27 = pbVar10 + 2;
          uVar13 = uVar20 << 6 | pbVar10[1] & 0x3f;
        }
        else {
          uVar13 = pbVar10[2] & 0x3f | (pbVar10[1] & 0x3f) << 6;
          if (bVar5 < 0xf0) {
            pbVar27 = pbVar10 + 3;
            uVar13 = uVar13 | uVar20 << 0xc;
          }
          else {
            pbVar27 = pbVar10 + 4;
            uVar13 = pbVar10[3] & 0x3f | uVar13 << 6 | (bVar5 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar27 = pbVar10 + 1;
      }
      uVar28 = (uint7)((ulonglong)in_stack_ffffffffffffff88 >> 8);
      if (uVar13 < 0x2f) {
        if ((uVar13 - 9 < 2) || (uVar13 == 0xd)) {
          in_stack_ffffffffffffff88 = (byte *)CONCAT71(uVar28,(char)param_1[8]);
          FUN_1403fff83(param_1,param_5,lVar17,(longlong)param_6 - (longlong)pbVar10,
                        in_stack_ffffffffffffff88,cVar16);
          lVar17 = (longlong)param_6 - (longlong)pbVar27;
          param_5 = pbVar27;
          goto LAB_1403ff4c5;
        }
        if (uVar13 == 0x23) {
LAB_1403ff3f0:
          if ((char)param_1[8] != '\0') goto LAB_1403ff406;
          in_stack_ffffffffffffff88 = (byte *)((ulonglong)uVar28 << 8);
          FUN_1403fff83(param_1,param_5,lVar17,(longlong)param_6 - (longlong)pbVar10,
                        in_stack_ffffffffffffff88,cVar16);
          goto LAB_1403ff51d;
        }
      }
      else if (uVar13 == 0x2f) {
        if ((char)param_1[8] != '\x02') {
          in_stack_ffffffffffffff88 = (byte *)CONCAT71(uVar28,(char)param_1[8]);
          FUN_1403fff83(param_1,param_5,lVar17,(longlong)param_6 - (longlong)pbVar10,
                        in_stack_ffffffffffffff88,cVar16);
LAB_1403ff83a:
          uVar21 = param_1[2];
          if (*param_1 == uVar21) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar21,1,1,1);
          }
          uVar12 = param_1[1];
          *(undefined1 *)(uVar12 + uVar21) = 0x2f;
          uVar18 = uVar21 + 1;
          param_1[2] = uVar18;
          if (uVar19 <= uVar21) {
            bVar3 = true;
            if (uVar19 == 0) {
              uVar19 = 0;
              goto LAB_1403ff560;
            }
            if (-0x41 < *(char *)(uVar12 + uVar19)) goto LAB_1403ff560;
          }
          ppuVar23 = &PTR_s____cargo_registry_src_index_crat_1405715a0;
          goto LAB_1403fff37;
        }
      }
      else {
        if (uVar13 == 0x3f) goto LAB_1403ff3f0;
        if (((uVar13 == 0x5c) && (cVar16 != '\x02')) && ((char)param_1[8] != '\x02')) {
          in_stack_ffffffffffffff88 = (byte *)CONCAT71(uVar28,(char)param_1[8]);
          FUN_1403fff83(param_1,param_5,lVar17,(longlong)param_6 - (longlong)pbVar10,
                        in_stack_ffffffffffffff88,cVar16);
          if (param_1[6] != 0) {
            (**(code **)(param_1[7] + 0x28))(param_1[6],0);
          }
          goto LAB_1403ff83a;
        }
      }
LAB_1403ff406:
      if (param_1[6] != 0) {
        in_stack_ffffffffffffff88 = param_6;
        FUN_140400015(param_1[6],*(undefined8 *)(param_1[7] + 0x28),uVar13,pbVar27,param_6);
      }
      if ((cVar16 == '\0') && (uVar18 = param_1[2], param_4 < uVar18)) {
        uVar12 = param_1[1];
        uVar21 = param_4 + 1;
        if ((uVar21 < uVar18) && (*(char *)(uVar12 + uVar21) < -0x40)) {
          ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140571570;
          goto LAB_1403fff34;
        }
        if (((uVar18 - uVar21 == 2) && ((byte)((*(byte *)(uVar12 + uVar21) & 0xdf) + 0xbf) < 0x1a))
           && (*(char *)(uVar12 + 1 + uVar21) == ':')) {
          in_stack_ffffffffffffff88 =
               (byte *)CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff88 >> 8),(char)param_1[8]);
          FUN_1403fff83(param_1,param_5,lVar17,(longlong)param_6 - (longlong)pbVar10,
                        in_stack_ffffffffffffff88,0);
          uVar21 = param_1[2];
          if (*param_1 == uVar21) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar21,1,1,1);
          }
          *(undefined1 *)(param_1[1] + uVar21) = 0x2f;
          param_1[2] = uVar21 + 1;
          uVar19 = uVar19 + 1;
          lVar17 = (longlong)param_6 - (longlong)pbVar10;
          param_5 = pbVar10;
          goto LAB_1403ff4c5;
        }
      }
LAB_1403ff4c5:
      pbVar10 = pbVar27;
      if (pbVar27 == param_6) goto LAB_1403ff4fd;
      goto LAB_1403ff2ff;
    }
    lVar17 = 0;
LAB_1403ff4fd:
    in_stack_ffffffffffffff88 =
         (byte *)CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff88 >> 8),(char)param_1[8]);
    FUN_1403fff83(param_1,param_5,lVar17,0,in_stack_ffffffffffffff88,cVar16);
LAB_1403ff51d:
    uVar12 = param_1[1];
    uVar18 = param_1[2];
    uVar21 = uVar18;
    if ((uVar18 < uVar19) ||
       (((uVar19 != 0 && (uVar19 != uVar18)) && (*(char *)(uVar12 + uVar19) < -0x40)))) {
      ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140571588;
LAB_1403fff37:
      FUN_14046c1c0(uVar12,uVar18,uVar19,uVar21,ppuVar23);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    bVar3 = false;
    pbVar27 = pbVar10;
LAB_1403ff560:
    uVar22 = param_4 + 1;
    switch(uVar21 + ~uVar19) {
    case 0:
      if (*(char *)(uVar12 + uVar19) == '.') {
LAB_1403ff5c3:
        if (uVar18 < uVar19) {
          uVar19 = uVar18;
        }
        else {
          if ((uVar19 != 0 && uVar19 < uVar18) && (*(char *)(uVar12 + uVar19) < -0x40)) {
            ppuVar23 = &PTR_s____cargo_registry_src_index_crat_1405715d0;
LAB_1403ffe92:
            pcVar9 = "assertion failed: self.is_char_boundary(new_len)";
            uVar15 = 0x30;
            goto LAB_1403ffe97;
          }
          param_1[2] = uVar19;
        }
        if ((uVar19 == 0) || (*(char *)((uVar12 - 1) + uVar19) != '/')) {
          if (*param_1 == uVar19) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar19,1,1,1);
            uVar12 = param_1[1];
          }
          *(undefined1 *)(uVar12 + uVar19) = 0x2f;
          uVar19 = uVar19 + 1;
          param_1[2] = uVar19;
        }
        uVar18 = uVar19;
      }
      break;
    case 1:
      if (*(short *)(uVar12 + uVar19) == 0x2e2e) {
LAB_1403ff70b:
        if (uVar18 < uVar19) {
        }
        else {
          if ((uVar19 != 0 && uVar19 < uVar18) && (*(char *)(uVar12 + uVar19) < -0x40)) {
            ppuVar23 = &PTR_s____cargo_registry_src_index_crat_1405715e8;
            goto LAB_1403ffe92;
          }
          param_1[2] = uVar19;
          uVar18 = uVar19;
        }
        if ((uVar18 != 0) && (*(char *)((uVar12 - 1) + uVar18) == '/')) {
          uVar21 = uVar18 - 1;
          while (uVar19 = uVar12, lVar17 = FUN_140017c10(0x2f,uVar12,uVar21), lVar17 == 1) {
            if (*(char *)(uVar12 + uVar19) == '/') {
              if (uVar19 < param_4) break;
              uVar22 = uVar12 + uVar19;
              uVar14 = uVar18 - uVar19;
              if (uVar18 < uVar19) {
                ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140571890;
                uVar21 = uVar18;
                goto LAB_1403fff37;
              }
              if ((uVar14 != 0) && (uVar14 != 1)) {
                if ((char)*(byte *)(uVar22 + 1) < -0x40) {
                  ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140571b90;
                  uVar21 = 1;
                  uVar12 = uVar22;
                  uVar18 = uVar14;
LAB_1403fff34:
                  uVar19 = uVar21;
                  uVar21 = uVar18;
                  goto LAB_1403fff37;
                }
                if ((((1 < uVar14 - 1) && ((byte)((*(byte *)(uVar22 + 1) & 0xdf) + 0xbf) < 0x1a)) &&
                    ((*(char *)(uVar22 + 2) == '|' || (*(char *)(uVar22 + 2) == ':')))) &&
                   ((uVar14 - 1 == 2 ||
                    ((uVar13 = *(byte *)(uVar22 + 3) - 0x23, uVar13 < 0x3a &&
                     ((0x200000010001001U >> ((ulonglong)uVar13 & 0x3f) & 1) != 0)))))) break;
              }
              uVar19 = 0xffffffffffffffff;
              if (*(char *)((uVar12 - 1) + uVar18) < '\0') {
                bVar5 = *(byte *)((uVar12 - 2) + uVar18);
                if ((char)bVar5 < -0x40) {
                  bVar7 = *(byte *)((uVar12 - 3) + uVar18);
                  if ((char)bVar7 < -0x40) {
                    uVar13 = bVar7 & 0x3f | (*(byte *)((uVar12 - 4) + uVar18) & 7) << 6;
                  }
                  else {
                    uVar13 = bVar7 & 0xf;
                  }
                  uVar13 = bVar5 & 0x3f | uVar13 << 6;
                }
                else {
                  uVar13 = bVar5 & 0x1f;
                }
                if ((1 < uVar13) && (uVar19 = 0xfffffffffffffffe, 0x1f < uVar13)) {
                  uVar19 = (ulonglong)(uVar13 < 0x400) | 0xfffffffffffffffc;
                }
              }
              param_1[2] = uVar18 + uVar19;
              break;
            }
            uVar21 = uVar19;
            if (uVar18 - 1 < uVar19) break;
          }
        }
        FUN_140400257(param_1,param_2,param_4);
        if (!bVar3) goto LAB_1403ffcad;
        uVar18 = param_1[2];
        if ((uVar18 == 0) || (*(char *)(uVar18 + (param_1[1] - 1)) != '/')) {
          if (*param_1 == uVar18) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar18,1,1,1);
          }
          *(undefined1 *)(uVar18 + param_1[1]) = 0x2f;
          param_1[2] = uVar18 + 1;
          uVar18 = uVar18 + 1;
        }
      }
      else {
        if (((cVar16 != '\0') || (uVar19 != uVar22)) ||
           ((bVar5 = *(byte *)(uVar12 + uVar19), 0x19 < (byte)((bVar5 & 0xdf) + 0xbf) ||
            ((bVar7 = *(byte *)(uVar12 + 1 + uVar19), bVar7 != 0x7c && (bVar7 != 0x3a)))))) break;
        uVar13 = (uint)bVar5;
        if ((char)bVar5 < '\0') {
          uVar20 = bVar5 & 0x1f;
          if (bVar5 < 0xe0) {
            uVar13 = uVar20 << 6 | bVar7 & 0x3f;
          }
          else {
            uVar13 = *(byte *)(uVar12 + 2 + uVar19) & 0x3f | (bVar7 & 0x3f) << 6;
            if (bVar5 < 0xf0) {
              uVar13 = uVar20 << 0xc | uVar13;
            }
            else {
              uVar13 = (bVar5 & 7) << 0x12 | *(byte *)(uVar12 + 3 + uVar19) & 0x3f | uVar13 << 6;
            }
          }
        }
        if (param_4 < uVar18) {
          if ((uVar22 < uVar18) && (*(char *)(uVar12 + uVar22) < -0x40)) {
            ppuVar23 = &PTR_s____cargo_registry_src_index_crat_1405715b8;
            goto LAB_1403ffe92;
          }
          param_1[2] = uVar22;
          uVar18 = uVar22;
        }
        if (uVar13 < 0x80) {
          if (*param_1 == uVar18) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar18,1,1,1);
            uVar12 = param_1[1];
          }
          *(byte *)(uVar12 + uVar18) = (byte)uVar13;
          lVar17 = 1;
        }
        else {
          uVar19 = 4 - (ulonglong)(uVar13 < 0x10000);
          if (uVar13 < 0x800) {
            uVar19 = 2;
          }
          if (*param_1 - uVar18 < uVar19) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar18,uVar19,1,1);
            uVar12 = param_1[1];
          }
          bVar5 = (byte)uVar13 & 0x3f | 0x80;
          bVar7 = (byte)(uVar13 >> 6);
          if (uVar13 < 0x800) {
            *(byte *)(uVar12 + uVar18) = bVar7 | 0xc0;
            *(byte *)(uVar12 + 1 + uVar18) = bVar5;
            lVar17 = 2;
          }
          else {
            bVar8 = bVar7 & 0x3f | 0x80;
            bVar7 = (byte)(uVar13 >> 0xc);
            if (uVar13 < 0x10000) {
              *(byte *)(uVar12 + uVar18) = bVar7 | 0xe0;
              *(byte *)(uVar12 + 1 + uVar18) = bVar8;
              *(byte *)(uVar12 + 2 + uVar18) = bVar5;
              lVar17 = 3;
            }
            else {
              *(byte *)(uVar12 + uVar18) = (byte)(uVar13 >> 0x12) | 0xf0;
              *(byte *)(uVar12 + 1 + uVar18) = bVar7 & 0x3f | 0x80;
              *(byte *)(uVar12 + 2 + uVar18) = bVar8;
              *(byte *)(uVar12 + 3 + uVar18) = bVar5;
              lVar17 = 4;
            }
          }
        }
        uVar19 = uVar18 + lVar17;
        param_1[2] = uVar19;
        if (*param_1 == uVar19) {
          in_stack_ffffffffffffff88 = (byte *)0x0;
          FUN_14046c962(param_1,uVar19,1,1,1);
        }
        uVar21 = param_1[1];
        *(undefined1 *)(uVar19 + uVar21) = 0x3a;
        uVar18 = uVar19 + 1;
        param_1[2] = uVar18;
        if (bVar3) {
          if (*param_1 == uVar18) {
            in_stack_ffffffffffffff88 = (byte *)0x0;
            FUN_14046c962(param_1,uVar18,1,1,1);
            bVar3 = true;
            uVar21 = param_1[1];
          }
          *(undefined1 *)(uVar19 + uVar21 + 1) = 0x2f;
          uVar18 = uVar19 + 2;
          param_1[2] = uVar18;
        }
        if ((bVar1 & 1) != 0) {
          if (param_1[6] != 0) {
            (**(code **)(param_1[7] + 0x28))(param_1[6],5);
          }
          *param_3 = 0;
        }
        bVar1 = 0;
      }
      break;
    case 2:
      if ((*(char *)(uVar12 + 2 + uVar19) == 'e' && *(short *)(uVar12 + uVar19) == 0x3225) ||
         (*(char *)(uVar12 + 2 + uVar19) == 'E' && *(short *)(uVar12 + uVar19) == 0x3225))
      goto LAB_1403ff5c3;
      break;
    case 3:
      if ((((*(int *)(uVar12 + uVar19) == 0x2e653225) || (*(int *)(uVar12 + uVar19) == 0x2e453225))
          || (*(int *)(uVar12 + uVar19) == 0x6532252e)) || (*(int *)(uVar12 + uVar19) == 0x4532252e)
         ) goto LAB_1403ff70b;
      break;
    case 5:
      if (((*(short *)(uVar12 + 4 + uVar19) == 0x6532 && *(int *)(uVar12 + uVar19) == 0x25653225) ||
          (*(short *)(uVar12 + 4 + uVar19) == 0x4532 && *(int *)(uVar12 + uVar19) == 0x25653225)) ||
         ((*(short *)(uVar12 + 4 + uVar19) == 0x6532 && *(int *)(uVar12 + uVar19) == 0x25453225 ||
          (*(short *)(uVar12 + 4 + uVar19) == 0x4532 && *(int *)(uVar12 + uVar19) == 0x25453225))))
      goto LAB_1403ff70b;
    }
    uVar19 = uVar18;
    param_5 = pbVar27;
  } while (bVar3);
LAB_1403ffcad:
  if (cVar16 == '\0') {
    uVar19 = param_1[1];
    uVar21 = param_1[2];
    if (param_4 != 0) {
      if (param_4 < uVar21) {
        if (*(char *)(param_4 + uVar19) < -0x40) {
LAB_1403ffcd3:
          pcVar9 = 
          "assertion failed: self.is_char_boundary(at)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\url-2.5.8\\src\\host.rs"
          ;
          ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140571600;
          uVar15 = 0x2b;
LAB_1403ffe97:
          FUN_14046c120(pcVar9,uVar15,ppuVar23);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      else if (uVar21 != param_4) goto LAB_1403ffcd3;
    }
    if (uVar21 < param_4) {
      FUN_14046a8f7(param_4,uVar21);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar17 = uVar21 - param_4;
    if (lVar17 == 0) {
      lVar25 = 0;
      lVar6 = 1;
    }
    else {
      lVar6 = FUN_140361f10(0,lVar17);
      lVar25 = lVar17;
      if (lVar6 == 0) {
        FUN_14046a627(1,lVar17);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    param_1[2] = param_4;
    FUN_140469a10(lVar6,param_4 + uVar19,lVar17);
    if (*param_1 == param_4) {
      FUN_14046c962(param_1,param_4,1,1,1);
      uVar19 = param_1[1];
    }
    *(undefined1 *)(param_4 + uVar19) = 0x2f;
    param_1[2] = uVar24;
    lVar4 = 0;
    do {
      lVar26 = lVar4;
      if (lVar26 == lVar17) {
        lVar26 = lVar17;
        break;
      }
      pbVar10 = (byte *)(lVar26 + lVar6);
      bVar1 = *pbVar10;
      uVar13 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar20 = bVar1 & 0x1f;
        if (bVar1 < 0xe0) {
          pbVar11 = pbVar10 + 2;
          uVar13 = uVar20 << 6 | pbVar10[1] & 0x3f;
        }
        else {
          uVar13 = pbVar10[2] & 0x3f | (pbVar10[1] & 0x3f) << 6;
          if (bVar1 < 0xf0) {
            pbVar11 = pbVar10 + 3;
            uVar13 = uVar13 | uVar20 << 0xc;
          }
          else {
            pbVar11 = pbVar10 + 4;
            uVar13 = pbVar10[3] & 0x3f | uVar13 << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar11 = pbVar10 + 1;
      }
      lVar4 = (longlong)pbVar11 - lVar6;
    } while (uVar13 == 0x2f);
    uVar19 = lVar17 - lVar26;
    if (*param_1 - uVar24 < uVar19) {
      FUN_14046c962(param_1,uVar24,uVar19,1,1);
      uVar24 = param_1[2];
    }
    if (lVar17 != lVar26) {
      FUN_140469a10(uVar24 + param_1[1],lVar26 + lVar6,uVar19);
    }
    param_1[2] = uVar24 + uVar19;
    FUN_1400011d8(lVar25,lVar6,1,1);
  }
  return pbVar27;
}


