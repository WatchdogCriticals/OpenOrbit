// FUN_14003d605 @ 14003d605 size=1823

uint FUN_14003d605(longlong param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  uint *puVar2;
  longlong *plVar3;
  uint *puVar4;
  ulonglong *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint local_84 [17];
  
  puVar2 = (uint *)(ulonglong)(param_3 & 0x3fffffff);
  if ((param_3 & 0x3fffffff) == 0) {
    puVar6 = (uint *)0x0;
    goto LAB_14003d8c6;
  }
  if ((param_3 & 0x3fff0000) == 0) {
    param_2 = param_2 - 0xac00;
    if (param_2 < 0x2ba4) {
      uVar10 = param_2 * 0x6f75 >> 0x18;
      puVar2 = (uint *)(ulonglong)(uVar10 * 0x24c);
      iVar12 = param_2 + ((param_2 & 0xffff) / 0x1c) * -0x1c;
      uVar13 = ((param_2 + uVar10 * -0x24c & 0xffff) * 0x925 >> 0x10) + 0x1161;
      puVar11 = (ulonglong *)(param_1 + 0x48);
      uVar1 = *(ulonglong *)(param_1 + 0x48);
      if (uVar1 < 0x12) {
        if (uVar1 == 0x11) {
          FUN_14046d705(param_1);
          puVar5 = (ulonglong *)(param_1 + 8);
          uVar1 = *(ulonglong *)(param_1 + 8);
          puVar2 = *(uint **)(param_1 + 0x10);
        }
        else {
          puVar2 = (uint *)(param_1 + 4);
          puVar5 = puVar11;
        }
        puVar2[uVar1] = uVar13;
        *puVar5 = *puVar5 + 1;
      }
      else {
        uVar7 = *(ulonglong *)(param_1 + 8);
        if (uVar7 == uVar1) {
          FUN_14046d705(param_1);
          uVar7 = *(ulonglong *)(param_1 + 8);
        }
        *(uint *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = uVar13;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
      param_2 = uVar10 | 0x1100;
      if ((short)iVar12 == 0) {
        puVar6 = (uint *)0x1;
      }
      else {
        uVar10 = iVar12 + 0x11a7U & 0xffff;
        uVar1 = *puVar11;
        if (uVar1 < 0x12) {
          if (uVar1 == 0x11) {
            FUN_14046d705(param_1);
            puVar11 = (ulonglong *)(param_1 + 8);
            uVar1 = *(ulonglong *)(param_1 + 8);
            lVar16 = *(longlong *)(param_1 + 0x10);
          }
          else {
            lVar16 = param_1 + 4;
          }
          *(uint *)(lVar16 + uVar1 * 4) = uVar10;
          *puVar11 = *puVar11 + 1;
        }
        else {
          uVar7 = *(ulonglong *)(param_1 + 8);
          if (uVar7 == uVar1) {
            FUN_14046d705(param_1);
            uVar7 = *(ulonglong *)(param_1 + 8);
          }
          *(uint *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = uVar10;
          *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
        }
        puVar6 = (uint *)0x2;
      }
      goto LAB_14003d8c6;
    }
    param_3 = param_3 & 0xffff;
    if (param_3 == 1) {
      lVar16 = 0;
      do {
        *(uint *)((longlong)local_84 + lVar16 * 2) =
             (uint)*(ushort *)((longlong)&DAT_1404d4200 + lVar16);
        lVar16 = lVar16 + 2;
      } while (lVar16 != 0x22);
      puVar2 = local_84;
      FUN_14003c664(param_1);
      param_2 = 0x635;
      puVar6 = (uint *)&DAT_00000011;
      goto LAB_14003d8c6;
    }
    param_2 = 0xfffd;
    if (0xffef07ff < (param_3 ^ 0xffefd800)) {
      param_2 = param_3;
    }
  }
  else {
    if ((param_3 & 0xffe0) == 0) {
      puVar9 = (uint *)((ulonglong)((param_3 & 0x3fffffff) >> 0x10) - 1);
      puVar6 = *(uint **)(param_1 + 0x78);
      if (puVar9 < puVar6) {
        uVar10 = (param_3 & 0x10) >> 4;
        uVar17 = *(undefined8 *)(param_1 + 0x70);
        puVar2 = puVar9;
        puVar18 = puVar6;
LAB_14003d748:
        param_2 = FUN_14003dd24(param_1,puVar2,(param_3 & 0xf) + 2,uVar10,uVar17,puVar18);
      }
      else {
        lVar16 = *(longlong *)(param_1 + 0x88);
        puVar4 = (uint *)((longlong)puVar6 + lVar16);
        puVar2 = (uint *)((longlong)puVar9 - (longlong)puVar4);
        if (puVar9 < puVar4) {
          uVar10 = (param_3 & 0x10) >> 4;
          uVar17 = *(undefined8 *)(param_1 + 0x80);
        }
        else {
          puVar18 = *(uint **)(param_1 + 0x98);
          puVar6 = (uint *)((longlong)puVar4 + (longlong)puVar18);
          uVar10 = (param_3 & 0x10) >> 4;
          if (puVar9 < puVar6) {
            uVar17 = *(undefined8 *)(param_1 + 0x90);
            goto LAB_14003d748;
          }
          uVar17 = *(undefined8 *)(param_1 + 0xa0);
          lVar16 = *(longlong *)(param_1 + 0xa8);
        }
        puVar2 = (uint *)((longlong)puVar9 - (longlong)puVar6);
        param_2 = FUN_14003e011(param_1,puVar2,(param_3 & 0xf) + 1,uVar10,uVar17,lVar16);
      }
      puVar6 = puVar2;
      goto LAB_14003d8c6;
    }
    uVar10 = param_3 >> 0xf & 0x7fff | 0xff000000;
    uVar1 = *(ulonglong *)(param_1 + 0x48);
    param_2 = param_3 & 0x7fff;
    if (uVar1 < 0x12) {
      if (uVar1 == 0x11) {
        FUN_14046d705(param_1);
        plVar3 = (longlong *)(param_1 + 8);
        uVar1 = *(ulonglong *)(param_1 + 8);
        puVar2 = *(uint **)(param_1 + 0x10);
      }
      else {
        plVar3 = (longlong *)(param_1 + 0x48);
        puVar2 = (uint *)(param_1 + 4);
      }
      puVar2[uVar1] = uVar10;
      *plVar3 = *plVar3 + 1;
    }
    else {
      uVar7 = *(ulonglong *)(param_1 + 8);
      if (uVar7 == uVar1) {
        FUN_14046d705(param_1);
        uVar7 = *(ulonglong *)(param_1 + 8);
      }
      *(uint *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = uVar10;
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    }
  }
  puVar6 = (uint *)0x0;
LAB_14003d8c6:
  puVar11 = (ulonglong *)(param_1 + 0x48);
  puVar9 = (uint *)(param_1 + 4);
  puVar5 = (ulonglong *)(param_1 + 8);
  while( true ) {
    uVar10 = *(uint *)(param_1 + 0x50);
    uVar13 = *(uint *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
    if (uVar10 == 0xffffffff) {
      uVar10 = FUN_14003e1ba(param_1);
      if (uVar10 == 0xffffffff) goto LAB_14003dbe1;
      uVar13 = (uint)puVar2;
    }
    if ((uVar13 & 0x3ffffe00) != 0xd800) break;
    if ((~uVar13 & 0xd900) == 0) {
      uVar13 = 0xff00fffd;
      if ((int)uVar10 < 0xf75) {
        switch(uVar10) {
        case 0x340:
          uVar13 = 0xe6000300;
          break;
        case 0x342:
          break;
        case 0x343:
          uVar13 = 0xe6000313;
          break;
        case 0x344:
          uVar1 = *puVar11;
          if (uVar1 < 0x12) {
            puVar8 = puVar11;
            puVar2 = puVar9;
            if (uVar1 == 0x11) {
              FUN_14046d705(param_1);
              uVar1 = *(ulonglong *)(param_1 + 8);
              puVar2 = *(uint **)(param_1 + 0x10);
              puVar8 = puVar5;
            }
            puVar2[uVar1] = 0xe6000308;
            *puVar8 = *puVar8 + 1;
          }
          else {
            uVar7 = *puVar5;
            if (uVar7 == uVar1) {
              FUN_14046d705(param_1);
              uVar7 = *(ulonglong *)(param_1 + 8);
            }
            *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = 0xe6000308;
            *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
          }
        case 0x341:
          uVar13 = 0xe6000301;
          break;
        default:
          if (uVar10 == 0xf73) {
            uVar1 = *puVar11;
            if (uVar1 < 0x12) {
              puVar8 = puVar11;
              puVar2 = puVar9;
              if (uVar1 == 0x11) {
                FUN_14046d705(param_1);
                uVar1 = *(ulonglong *)(param_1 + 8);
                puVar2 = *(uint **)(param_1 + 0x10);
                puVar8 = puVar5;
              }
              puVar2[uVar1] = 0x81000f71;
              *puVar8 = *puVar8 + 1;
            }
            else {
              uVar7 = *puVar5;
              if (uVar7 == uVar1) {
                FUN_14046d705(param_1);
                uVar7 = *(ulonglong *)(param_1 + 8);
              }
              *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = 0x81000f71;
              *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
            }
            uVar13 = 0x82000f72;
          }
        }
      }
      else if ((int)uVar10 < 0xff9e) {
        if (uVar10 == 0xf75) {
          uVar1 = *puVar11;
          if (uVar1 < 0x12) {
            puVar8 = puVar11;
            puVar2 = puVar9;
            if (uVar1 == 0x11) {
              FUN_14046d705(param_1);
              uVar1 = *(ulonglong *)(param_1 + 8);
              puVar2 = *(uint **)(param_1 + 0x10);
              puVar8 = puVar5;
            }
            puVar2[uVar1] = 0x81000f71;
            *puVar8 = *puVar8 + 1;
          }
          else {
            uVar7 = *puVar5;
            if (uVar7 == uVar1) {
              FUN_14046d705(param_1);
              uVar7 = *(ulonglong *)(param_1 + 8);
            }
            *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = 0x81000f71;
            *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
          }
          uVar13 = 0x84000f74;
        }
        else if (uVar10 == 0xf81) {
          uVar1 = *puVar11;
          if (uVar1 < 0x12) {
            puVar8 = puVar11;
            puVar2 = puVar9;
            if (uVar1 == 0x11) {
              FUN_14046d705(param_1);
              uVar1 = *(ulonglong *)(param_1 + 8);
              puVar2 = *(uint **)(param_1 + 0x10);
              puVar8 = puVar5;
            }
            puVar2[uVar1] = 0x81000f71;
            *puVar8 = *puVar8 + 1;
          }
          else {
            uVar7 = *puVar5;
            if (uVar7 == uVar1) {
              FUN_14046d705(param_1);
              uVar7 = *(ulonglong *)(param_1 + 8);
            }
            *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = 0x81000f71;
            *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
          }
          uVar13 = 0x82000f80;
        }
      }
      else if (uVar10 == 0xff9e) {
        uVar13 = 0x8003099;
      }
      else if (uVar10 == 0xff9f) {
        uVar13 = 0x800309a;
      }
    }
    else {
      uVar13 = uVar13 << 0x18 | uVar10;
    }
    uVar1 = *puVar11;
    if (uVar1 < 0x12) {
      puVar8 = puVar11;
      puVar2 = puVar9;
      if (uVar1 == 0x11) {
        FUN_14046d705(param_1);
        uVar1 = *(ulonglong *)(param_1 + 8);
        puVar2 = *(uint **)(param_1 + 0x10);
        puVar8 = puVar5;
      }
      puVar2[uVar1] = uVar13;
      *puVar8 = *puVar8 + 1;
    }
    else {
      uVar7 = *puVar5;
      if (uVar7 == uVar1) {
        FUN_14046d705(param_1);
        uVar7 = *(ulonglong *)(param_1 + 8);
      }
      *(uint *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = uVar13;
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    }
  }
  *(uint *)(param_1 + 0x50) = uVar10;
  *(uint *)(param_1 + 0x54) = uVar13;
LAB_14003dbe1:
  puVar2 = (uint *)FUN_14003b553(param_1);
  if ((uint *)0x1 < puVar6) {
    uVar17 = *(undefined8 *)(param_1 + 0x68);
    lVar16 = 0;
    do {
      FUN_14003b5a3((longlong)puVar2 + lVar16,uVar17);
      lVar16 = lVar16 + 4;
    } while ((longlong)puVar6 * 4 != lVar16);
    if (&DAT_00000014 < puVar6) {
      FUN_14003b62e(puVar2,puVar6);
    }
    else {
      puVar9 = puVar2 + 1;
      lVar16 = 4;
      do {
        uVar10 = puVar9[-1];
        uVar13 = *puVar9;
        uVar14 = uVar13 >> 0x18;
        if (uVar14 < uVar10 >> 0x18) {
          lVar15 = lVar16;
          do {
            *(uint *)((longlong)puVar2 + lVar15) = uVar10;
            if (lVar15 == 4) {
              puVar4 = puVar2;
              goto LAB_14003dc76;
            }
            uVar10 = *(uint *)((longlong)puVar2 + lVar15 + -8);
            lVar15 = lVar15 + -4;
          } while (uVar14 < uVar10 >> 0x18);
          puVar4 = (uint *)(lVar15 + (longlong)puVar2);
LAB_14003dc76:
          *puVar4 = uVar13;
        }
        puVar9 = puVar9 + 1;
        lVar16 = lVar16 + 4;
      } while (puVar9 != puVar2 + (longlong)puVar6);
    }
  }
  return param_2;
}


