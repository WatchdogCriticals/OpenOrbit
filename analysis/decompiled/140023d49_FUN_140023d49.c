// FUN_140023d49 @ 140023d49 size=675

ulonglong FUN_140023d49(longlong param_1,uint param_2,byte *param_3,byte *param_4,ulonglong param_5,
                       undefined4 param_6)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong unaff_R12;
  ulonglong uVar9;
  uint *puVar10;
  byte local_54;
  
  uVar9 = (ulonglong)param_2;
  uVar7 = *(ulonglong *)(param_1 + 0x28);
  if (uVar7 < param_5) {
    FUN_14046c060(param_5,uVar7,uVar7,&PTR_s____cargo_registry_src_index_crat_1404bf390);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (param_5 == uVar7) {
LAB_140023d7c:
    if (param_3 == param_4) {
      unaff_R12 = 0;
    }
    else {
      unaff_R12 = CONCAT71((int7)(unaff_R12 >> 8),1);
    }
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x20);
    puVar10 = (uint *)(param_5 * 0x20 + lVar3);
    lVar8 = 0;
LAB_140023dd8:
    if ((*puVar10 & 0xfffffffe) == 2) {
LAB_140023df2:
      do {
        uVar5 = FUN_140023d49(param_1,uVar9,param_3,param_4,param_5 + 1 + lVar8,param_6);
        if ((char)uVar5 != '\x01') {
          unaff_R12 = (ulonglong)uVar5;
          goto LAB_1400240be;
        }
        while( true ) {
          if (param_3 == param_4) {
            puVar10 = puVar10 + 8;
            lVar8 = lVar8 + 1;
            if (puVar10 == (uint *)(uVar7 * 0x20 + lVar3)) goto LAB_140023d7c;
            goto LAB_140023dd8;
          }
          bVar2 = *param_3;
          uVar5 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            pbVar1 = param_3 + 1;
            if (bVar2 < 0xe0) {
              param_3 = param_3 + 2;
              uVar5 = (uVar5 & 0x1f) << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar6 = param_3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                param_3 = param_3 + 3;
                uVar5 = uVar6 | (uVar5 & 0x1f) << 0xc;
              }
              else {
                pbVar1 = param_3 + 3;
                param_3 = param_3 + 4;
                uVar5 = *pbVar1 & 0x3f | uVar6 << 6 | (uVar5 & 7) << 0x12;
              }
            }
          }
          else {
            param_3 = param_3 + 1;
          }
          local_54 = (byte)((uint)param_6 >> 0x10);
          unaff_R12 = CONCAT71((int7)(unaff_R12 >> 8),1);
          if (((byte)uVar9 & local_54 & uVar5 == 0x2e) != 0) goto LAB_1400240be;
          if (uVar5 < 0x80) {
            uVar9 = CONCAT71((int7)(uVar9 >> 8),uVar5 == 0x2f || uVar5 == 0x5c);
          }
          else {
            uVar9 = 0;
          }
          if (*puVar10 == 2) break;
          if ((*puVar10 != 3) || ((byte)uVar9 != 0)) goto LAB_140023df2;
        }
        if (((byte)uVar9 & (byte)((uint)param_6 >> 8) & 1) != 0) goto LAB_1400240be;
      } while( true );
    }
    if (param_3 != param_4) {
                    /* WARNING: Could not recover jumptable at 0x000140023f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(code *)(&DAT_14057b3a8 + *(int *)(&DAT_14057b3a8 + (ulonglong)*puVar10 * 4)))();
      return uVar7;
    }
    unaff_R12 = CONCAT71((int7)(unaff_R12 >> 8),2);
  }
LAB_1400240be:
  return unaff_R12 & 0xffffffff;
}


