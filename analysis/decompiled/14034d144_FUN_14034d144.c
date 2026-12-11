// FUN_14034d144 @ 14034d144 size=945

ulonglong FUN_14034d144(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  bool bVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  void *_Buf1;
  void *pvVar6;
  ulonglong uVar7;
  longlong *plVar8;
  bool bVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  byte bVar18;
  undefined7 uVar20;
  undefined8 uVar19;
  longlong *plVar21;
  ulonglong uVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong *local_70;
  longlong *local_50;
  
  if (*param_1 == *param_2) {
    param_3 = 0;
  }
  else {
    plVar10 = param_2;
    lVar4 = FUN_14034bf4b();
    plVar11 = plVar10;
    lVar5 = FUN_14034bf4b(param_2);
    local_70 = (longlong *)0x0;
    bVar1 = false;
    local_50 = (longlong *)0x0;
    plVar15 = (longlong *)0x0;
    bVar9 = false;
    plVar23 = (longlong *)0x0;
    do {
      if (bVar9) {
        if (bVar1) {
          lVar5 = 0;
          goto LAB_14034d482;
        }
        if (plVar11 < local_70) goto LAB_14034d47f;
        goto LAB_14034d48d;
      }
      if (plVar10 < plVar15) {
LAB_14034d1cb:
        bVar9 = true;
        plVar8 = local_50;
        plVar24 = plVar10;
        if (lVar4 == 0) {
          plVar23 = (longlong *)0x0;
          local_70 = (longlong *)0x0;
          goto LAB_14034d48d;
        }
      }
      else {
        do {
          param_3 = (longlong)plVar10 - (longlong)plVar15;
          uVar22 = lVar4 + (longlong)plVar15;
          if (param_3 < 0x10) {
            if (plVar10 == plVar15) {
              plVar15 = plVar10;
              goto LAB_14034d1cb;
            }
            uVar14 = 0;
            while (*(char *)(uVar22 + uVar14) != '.') {
              uVar14 = uVar14 + 1;
              if (param_3 == uVar14) {
                plVar15 = plVar10;
                goto LAB_14034d263;
              }
            }
          }
          else {
            uVar14 = FUN_140017b30(0x2e);
            if ((uVar14 & 1) == 0) {
              plVar15 = plVar10;
              break;
            }
            uVar14 = uVar22;
          }
          plVar8 = (longlong *)((longlong)plVar15 + uVar14 + 1);
          plVar24 = (longlong *)(uVar14 + (longlong)plVar15);
          plVar15 = plVar8;
          if ((plVar24 < plVar10) && (*(char *)(lVar4 + (longlong)plVar24) == '.')) {
            bVar9 = false;
            goto LAB_14034d266;
          }
        } while (plVar8 <= plVar10);
LAB_14034d263:
        bVar9 = true;
        plVar8 = local_50;
        plVar24 = plVar10;
      }
LAB_14034d266:
      param_3 = CONCAT71((int7)(param_3 >> 8),1);
      if (bVar1) break;
      plVar12 = local_70;
      plVar21 = plVar23;
      if (plVar11 < local_70) {
LAB_14034d282:
        param_3 = CONCAT71((int7)(param_3 >> 8),1);
        bVar1 = true;
        plVar12 = plVar11;
        if (lVar5 == 0) break;
      }
      else {
        do {
          param_3 = (longlong)plVar11 - (longlong)plVar12;
          uVar22 = lVar5 + (longlong)plVar12;
          local_70 = plVar11;
          if (param_3 < 0x10) {
            if (plVar11 == plVar12) goto LAB_14034d282;
            uVar14 = 0;
            while (*(char *)(uVar22 + uVar14) != '.') {
              uVar14 = uVar14 + 1;
              if (param_3 == uVar14) goto LAB_14034d314;
            }
          }
          else {
            uVar7 = FUN_140017b30(0x2e);
            uVar14 = uVar22;
            if ((uVar7 & 1) == 0) break;
          }
          local_70 = (longlong *)((longlong)plVar12 + uVar14 + 1);
          plVar12 = (longlong *)(uVar14 + (longlong)plVar12);
          if ((plVar12 < plVar11) && (*(char *)(lVar5 + (longlong)plVar12) == '.')) {
            bVar1 = false;
            plVar21 = local_70;
            goto LAB_14034d317;
          }
          plVar12 = local_70;
        } while (local_70 <= plVar11);
LAB_14034d314:
        bVar1 = true;
        plVar12 = plVar11;
      }
LAB_14034d317:
      uVar14 = (longlong)plVar24 - (longlong)local_50;
      uVar22 = (longlong)plVar12 - (longlong)plVar23;
      pvVar6 = (void *)(lVar5 + (longlong)plVar23);
      plVar2 = local_50;
      do {
        plVar16 = plVar2;
        if (plVar24 == plVar16) break;
        bVar18 = *(char *)(lVar4 + (longlong)plVar16) - 0x3a;
        param_3 = CONCAT71((int7)(param_3 >> 8),bVar18);
        plVar2 = (longlong *)((longlong)plVar16 + 1);
      } while (0xf5 < bVar18);
      do {
        uVar20 = (undefined7)(param_3 >> 8);
        if (plVar12 == plVar23) {
          param_3 = CONCAT71(uVar20,1);
          if (plVar24 != plVar16) goto LAB_14034d4e1;
          uVar7 = uVar14;
          _Buf1 = (void *)FUN_14034be9e((void *)(lVar4 + (longlong)local_50),uVar14,0x30);
          uVar19 = 0;
          uVar13 = uVar22;
          pvVar6 = (void *)FUN_14034be9e(pvVar6,uVar22,0x30);
          param_3 = CONCAT71((int7)((ulonglong)uVar19 >> 8),(uVar13 < uVar7) - (uVar7 < uVar13));
          if (uVar7 == uVar13) {
            iVar3 = memcmp(_Buf1,pvVar6,uVar7);
            param_3 = CONCAT71((int7)(uVar7 >> 8),(0 < iVar3) - (iVar3 < 0));
          }
          if ((char)param_3 == '\0') {
            param_3 = CONCAT71((int7)(param_3 >> 8),(uVar22 < uVar14) - (uVar14 < uVar22));
          }
          goto LAB_14034d40b;
        }
        bVar18 = *(char *)(lVar5 + (longlong)plVar23) - 0x3a;
        param_3 = CONCAT71(uVar20,bVar18);
        plVar23 = (longlong *)((longlong)plVar23 + 1);
      } while (0xf5 < bVar18);
      if (plVar24 == plVar16) {
        param_3 = CONCAT71(uVar20,0xff);
        break;
      }
      uVar7 = uVar22;
      if (uVar14 < uVar22) {
        uVar7 = uVar14;
      }
      iVar3 = memcmp((void *)(lVar4 + (longlong)local_50),pvVar6,uVar7);
      lVar17 = uVar14 - uVar22;
      if (iVar3 != 0) {
        lVar17 = (longlong)iVar3;
      }
      param_3 = CONCAT71((int7)(uVar7 >> 8),(0 < lVar17) - (lVar17 < 0));
LAB_14034d40b:
      plVar23 = plVar21;
      local_50 = plVar8;
    } while ((char)param_3 == '\0');
  }
LAB_14034d4e1:
  return param_3 & 0xffffffff;
LAB_14034d48d:
  uVar22 = lVar5 + (longlong)local_70;
  if ((ulonglong)((longlong)plVar11 - (longlong)local_70) < 0x10) {
    if (plVar11 == local_70) goto LAB_14034d47f;
    uVar14 = 0;
    while (*(char *)(uVar22 + uVar14) != '.') {
      uVar14 = uVar14 + 1;
      if ((longlong)plVar11 - (longlong)local_70 == uVar14) goto LAB_14034d47f;
    }
  }
  else {
    uVar14 = uVar22;
    uVar7 = FUN_140017b30(0x2e);
    if ((uVar7 & 1) == 0) goto LAB_14034d47f;
  }
  if ((((longlong *)(uVar14 + (longlong)local_70) < plVar11) && (*(char *)(uVar22 + uVar14) == '.'))
     || (local_70 = (longlong *)((longlong)local_70 + uVar14 + 1), plVar11 < local_70))
  goto LAB_14034d47f;
  goto LAB_14034d48d;
LAB_14034d47f:
  lVar5 = lVar5 + (longlong)plVar23;
LAB_14034d482:
  param_3 = (ulonglong)-(uint)(lVar5 != 0);
  goto LAB_14034d4e1;
}


