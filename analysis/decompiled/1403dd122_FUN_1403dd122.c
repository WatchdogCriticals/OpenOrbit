// FUN_1403dd122 @ 1403dd122 size=1022

void FUN_1403dd122(ulonglong *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong local_c0;
  undefined2 *local_b8;
  longlong local_b0;
  longlong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  undefined8 local_80;
  ulonglong *local_78;
  ulonglong local_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar11 = param_3 - param_2;
  if (uVar11 < 0x7ffffffffffffff9) {
    local_78 = param_1;
    if (param_3 == param_2) {
      uVar11 = 0;
      local_90 = 0;
      local_88 = 8;
LAB_1403dd4e3:
      local_78[2] = uVar11;
      *local_78 = local_90;
      local_78[1] = local_88;
      return;
    }
    local_88 = FUN_140361f10(0,uVar11);
    if (local_88 != 0) {
      local_a0 = uVar11 >> 5;
      local_80 = 0;
      uVar11 = 0;
      local_a8 = param_2;
      local_90 = local_a0;
      local_70 = local_88;
LAB_1403dd1ad:
      local_68 = uVar11 * 0x20;
      pbVar14 = *(byte **)(param_2 + 8 + local_68);
      lVar15 = *(longlong *)(param_2 + 0x10 + local_68);
      local_c0 = 0;
      local_b8 = (undefined2 *)0x2;
      local_b0 = 0;
      pbVar1 = pbVar14 + lVar15;
      lVar9 = 0;
      do {
        if (lVar15 == lVar9) {
          if (lVar15 != 0) {
            lVar15 = 0;
            local_98 = 0;
            goto LAB_1403dd23f;
          }
          break;
        }
        pbVar2 = pbVar14 + lVar9;
        lVar9 = lVar9 + 1;
      } while ((0x2f < (ulonglong)*pbVar2) ||
              ((0x800100000200U >> ((ulonglong)*pbVar2 & 0x3f) & 1) == 0));
      uVar8 = FUN_14047e6a0(&local_c0);
      *local_b8 = 0x22;
      local_b0 = 1;
      local_98 = CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
      lVar15 = 1;
LAB_1403dd23f:
      uVar13 = 0;
      uVar12 = 0;
      do {
        param_2 = local_a8;
        if ((short)uVar13 == 0) {
          if (pbVar14 == pbVar1) goto LAB_1403dd39e;
          bVar5 = *pbVar14;
          uVar13 = (uint)bVar5;
          if (-1 < (char)bVar5) {
            pbVar14 = pbVar14 + 1;
            goto LAB_1403dd2cd;
          }
          uVar7 = bVar5 & 0x1f;
          pbVar2 = pbVar14 + 1;
          if (bVar5 < 0xe0) {
            pbVar14 = pbVar14 + 2;
            uVar13 = uVar7 << 6 | *pbVar2 & 0x3f;
            goto LAB_1403dd2cd;
          }
          uVar13 = pbVar14[2] & 0x3f | (*pbVar2 & 0x3f) << 6;
          if (bVar5 < 0xf0) {
            pbVar14 = pbVar14 + 3;
            uVar13 = uVar13 | uVar7 << 0xc;
          }
          else {
            pbVar2 = pbVar14 + 3;
            pbVar14 = pbVar14 + 4;
            uVar13 = *pbVar2 & 0x3f | uVar13 << 6 | (bVar5 & 7) << 0x12;
          }
          if (uVar13 < 0x10000) goto LAB_1403dd2cd;
          uVar7 = (uVar13 >> 10) + 0x3fc0 | 0xd800;
          uVar13 = uVar13 & 0x3ff | 0xdc00;
        }
        else {
LAB_1403dd2cd:
          uVar7 = uVar13;
          uVar13 = 0;
        }
        if ((short)uVar7 == 0x22) {
          if (uVar12 + 1 == 0) {
            FUN_14046bfb0("capacity overflow",0x23,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405640a8
                         );
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if ((ulonglong)(local_c0 - lVar15) <= uVar12) {
            FUN_14046c962(&local_c0,lVar15,uVar12 + 1,2,2);
            lVar15 = local_b0;
          }
          for (; uVar12 != 0; uVar12 = uVar12 - 1) {
            local_b8[lVar15] = 0x5c;
            lVar15 = lVar15 + 1;
          }
          local_b8[lVar15] = 0x5c;
          lVar15 = lVar15 + 1;
          local_b0 = lVar15;
LAB_1403dd320:
          uVar12 = 0;
        }
        else {
          if ((uVar7 & 0xffff) != 0x5c) goto LAB_1403dd320;
          uVar12 = uVar12 + 1;
        }
        if (lVar15 == local_c0) {
          FUN_14047e6a0(&local_c0);
        }
        local_b8[lVar15] = (short)uVar7;
        lVar15 = lVar15 + 1;
        local_b0 = lVar15;
      } while( true );
    }
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  FUN_14046a627(uVar8,uVar11);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
LAB_1403dd39e:
  if ((char)local_98 != '\0') {
    puVar10 = local_b8;
    if ((ulonglong)(local_c0 - lVar15) < uVar12) {
      FUN_14046c962(&local_c0,lVar15,uVar12,2,2);
      puVar10 = local_b8;
      goto LAB_1403dd3c0;
    }
    while( true ) {
      local_b0 = lVar15;
      if (uVar12 == 0) break;
LAB_1403dd3c0:
      puVar10[local_b0] = 0x5c;
      lVar15 = local_b0 + 1;
      uVar12 = uVar12 - 1;
    }
    if (lVar15 == local_c0) {
      FUN_14047e6a0(&local_c0);
    }
    local_b8[lVar15] = 0x22;
    lVar15 = lVar15 + 1;
    local_b0 = lVar15;
  }
  uVar12 = local_a0;
  puVar10 = local_b8;
  lVar9 = local_c0;
  FUN_140001b40(&local_60,local_b8,lVar15);
  FUN_1400011d8(lVar9,puVar10,2,2);
  puVar4 = (undefined8 *)(local_70 + 0x10 + local_68);
  *puVar4 = local_50;
  puVar4[1] = uStack_48;
  puVar3 = (undefined4 *)(local_70 + local_68);
  *puVar3 = local_60;
  puVar3[1] = uStack_5c;
  puVar3[2] = uStack_58;
  puVar3[3] = uStack_54;
  uVar11 = uVar11 + 1;
  if (uVar11 == uVar12) goto LAB_1403dd4e3;
  goto LAB_1403dd1ad;
}


