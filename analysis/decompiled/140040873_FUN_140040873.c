// FUN_140040873 @ 140040873 size=623

ulonglong FUN_140040873(longlong *param_1,uint *param_2,ulonglong param_3,byte param_4,byte param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong unaff_RBP;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint *puVar11;
  
  if ((param_3 != 0 & param_4) != 0) {
    uVar1 = *param_2;
    plVar2 = (longlong *)param_1[5];
    uVar6 = 0xffff;
    if ((char)plVar2[6] != '\0') {
      uVar6 = 0xfff;
    }
    if (uVar6 < uVar1) {
      bVar4 = FUN_1400425e5();
    }
    else {
      bVar4 = *(byte *)(plVar2[2] +
                       (ulonglong)(uVar1 & 0x3f) +
                       (ulonglong)*(ushort *)(*plVar2 + (ulonglong)(uVar1 >> 6) * 2));
    }
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
    if ((0x1c0U >> (bVar4 & 0x1f) & 1) != 0) goto LAB_140040acf;
  }
  if ((param_5 & param_3 != 0) != 0) {
    plVar2 = (longlong *)*param_1;
    plVar3 = (longlong *)param_1[7];
    lVar9 = param_3 * 4;
    lVar10 = 0;
    uVar7 = 0;
    puVar11 = param_2;
    do {
      puVar11 = puVar11 + 1;
      lVar9 = lVar9 + -4;
      uVar1 = param_2[uVar7];
      if ((uVar1 & 0xfffffffe) == 0x200c) {
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
        if ((uVar7 == 0) || (param_2 + (uVar7 - 1) == (uint *)0x0)) goto LAB_140040acf;
        uVar6 = param_2[uVar7 - 1];
        uVar5 = 0xffff;
        if ((char)plVar2[7] != '\0') {
          uVar5 = 0xfff;
        }
        if (uVar5 < uVar6) {
          uVar6 = FUN_14003b478();
        }
        else {
          uVar6 = *(uint *)(plVar2[2] +
                           (ulonglong)
                           ((uVar6 & 0x3f) +
                           (uint)*(ushort *)(*plVar2 + (ulonglong)(uVar6 >> 6) * 2)) * 4);
        }
        if ((uVar6 & 0x3ffffeff) != 0xd809) {
          if (uVar1 == 0x200d) goto LAB_140040acf;
          lVar8 = lVar10;
          while( true ) {
            if (lVar8 == 0) goto LAB_140040acf;
            uVar1 = *(uint *)((longlong)param_2 + lVar8 + -4);
            uVar6 = 0xffff;
            if ((char)plVar3[6] != '\0') {
              uVar6 = 0xfff;
            }
            if (uVar6 < uVar1) {
              bVar4 = FUN_1400426c7(plVar3);
            }
            else {
              bVar4 = *(byte *)(plVar3[2] +
                               (ulonglong)(uVar1 & 0x3f) +
                               (ulonglong)*(ushort *)(*plVar3 + (ulonglong)(uVar1 >> 6) * 2));
            }
            if ((0xcU >> (bVar4 & 0x1f) & 1) != 0) break;
            lVar8 = lVar8 + -4;
            if (bVar4 != 5) goto LAB_140040acf;
          }
          lVar8 = 0;
          while( true ) {
            if (lVar9 == lVar8) goto LAB_140040acf;
            uVar1 = *(uint *)((longlong)puVar11 + lVar8);
            uVar6 = 0xffff;
            if ((char)plVar3[6] != '\0') {
              uVar6 = 0xfff;
            }
            if (uVar6 < uVar1) {
              bVar4 = FUN_1400426c7(plVar3);
            }
            else {
              bVar4 = *(byte *)(plVar3[2] +
                               (ulonglong)(uVar1 & 0x3f) +
                               (ulonglong)*(ushort *)(*plVar3 + (ulonglong)(uVar1 >> 6) * 2));
            }
            if ((0x14U >> (bVar4 & 0x1f) & 1) != 0) break;
            lVar8 = lVar8 + 4;
            if (bVar4 != 5) goto LAB_140040acf;
          }
        }
      }
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 4;
    } while (uVar7 != param_3);
  }
  lVar9 = 0;
  do {
    if (param_3 * 4 == lVar9) {
      unaff_RBP = 0;
      goto LAB_140040acf;
    }
    puVar11 = (uint *)((longlong)param_2 + lVar9);
    lVar9 = lVar9 + 4;
  } while (*puVar11 < 0x80);
  unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1000 < param_3);
LAB_140040acf:
  return unaff_RBP & 0xffffffff;
}


