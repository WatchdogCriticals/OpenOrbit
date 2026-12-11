// FUN_1402f869f @ 1402f869f size=1171

ulonglong FUN_1402f869f(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  char cVar9;
  uint uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  byte *pbVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 unaff_R13;
  undefined8 uVar25;
  ulonglong uVar26;
  bool bVar27;
  uint auStack_294 [129];
  longlong local_90;
  byte *local_88;
  ulonglong local_80;
  byte *local_78;
  longlong local_70;
  undefined8 *local_68;
  byte *local_60;
  ulonglong local_58;
  longlong local_50;
  uint local_44;
  
  FUN_14046a0b0(auStack_294 + 1,0);
  local_70 = param_1[3];
  if (local_70 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001402f87db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar24 = (**(code **)(param_2[1] + 0x18))(*param_2,*param_1,param_1[1]);
    return uVar24;
  }
  local_68 = param_2;
  local_60 = (byte *)param_1[2];
  uVar25 = CONCAT71((int7)((ulonglong)unaff_R13 >> 8),*local_60);
  pbVar13 = (byte *)*param_1;
  local_90 = param_1[1];
  local_88 = pbVar13;
  if (local_90 == 0) {
    uVar24 = 0;
  }
  else {
    pbVar11 = pbVar13 + local_90;
    uVar24 = 0;
    do {
      bVar2 = *pbVar13;
      uVar10 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        pbVar1 = pbVar13 + 1;
        if (bVar2 < 0xe0) {
          pbVar13 = pbVar13 + 2;
          uVar10 = (uVar10 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar14 = pbVar13[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar13 = pbVar13 + 3;
            uVar10 = uVar14 | (uVar10 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar13 + 3;
            pbVar13 = pbVar13 + 4;
            uVar10 = *pbVar1 & 0x3f | uVar14 << 6 | (uVar10 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar13 = pbVar13 + 1;
      }
      if (uVar24 == 0x80) goto LAB_1402f8a01;
      auStack_294[uVar24 + 1] = uVar10;
      uVar24 = uVar24 + 1;
    } while (pbVar13 != pbVar11);
  }
  local_78 = local_60 + local_70;
  local_80 = 0x80;
  if (0x80 < uVar24) {
    local_80 = uVar24;
  }
  uVar19 = 0x80;
  local_50 = uVar24 * 4 + 4;
  local_58 = 700;
  uVar18 = 0x48;
  uVar15 = 0;
  pbVar13 = local_60;
  while( true ) {
    pbVar13 = pbVar13 + 1;
    uVar21 = 1;
    bVar27 = false;
    uVar26 = 0x24;
    uVar20 = 0;
    while( true ) {
      lVar22 = 0;
      if (uVar18 <= uVar26) {
        lVar22 = uVar26 - uVar18;
      }
      uVar16 = lVar22 + (ulonglong)(lVar22 == 0);
      if (0x19 < uVar16) {
        uVar16 = 0x1a;
      }
      if (bVar27) {
        if (pbVar13 == local_78) goto LAB_1402f8a01;
        uVar10 = (uint)*pbVar13;
        pbVar13 = pbVar13 + 1;
      }
      else {
        uVar10 = (uint)uVar25;
      }
      uVar14 = uVar10 - 0x61;
      if (0x19 < (byte)uVar14) {
        if (9 < (byte)((char)uVar10 - 0x30U)) goto LAB_1402f8a01;
        uVar14 = (uint)(byte)((char)uVar10 - 0x16);
      }
      uVar23 = CONCAT44(0,uVar14 & 0xff);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar23;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar21;
      uVar12 = SUB168(auVar4 * auVar6,0);
      if ((SUB168(auVar4 * auVar6,8) != 0) ||
         (bVar27 = CARRY8(uVar20,uVar12), uVar20 = uVar20 + uVar12, bVar27)) goto LAB_1402f8a01;
      if (uVar23 < uVar16) break;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar21;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = 0x24 - uVar16;
      uVar21 = SUB168(auVar5 * auVar7,0);
      if (SUB168(auVar5 * auVar7,8) != 0) goto LAB_1402f8a01;
      uVar26 = uVar26 + 0x24;
      bVar27 = true;
    }
    if (CARRY8(uVar15,uVar20)) goto LAB_1402f8a01;
    uVar21 = uVar24 + 1;
    uVar18 = (uVar15 + uVar20) / uVar21;
    uVar15 = (uVar15 + uVar20) % uVar21;
    bVar27 = CARRY8(uVar19,uVar18);
    uVar19 = uVar19 + uVar18;
    if ((((bVar27) || (uVar19 >> 0x20 != 0)) || (((uint)uVar19 ^ 0xd800) - 0x110000 < 0xffef0800))
       || (uVar24 == local_80)) goto LAB_1402f8a01;
    uVar18 = uVar24;
    if (uVar15 < uVar24) {
      do {
        auStack_294[uVar18 + 1] = auStack_294[uVar18];
        uVar18 = uVar18 - 1;
      } while (uVar15 < uVar18);
    }
    else if (0x7f < uVar15) {
      FUN_14046c139(uVar15,0x80,&PTR_s__cargo_registry_25cdd57fae9f0462_14054f568);
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)invalidInstructionException();
      (*UNRECOVERED_JUMPTABLE)();
    }
    auStack_294[uVar15 + 1] = (uint)uVar19;
    puVar8 = local_68;
    if (pbVar13 == local_78) break;
    uVar25 = CONCAT71((int7)((ulonglong)uVar25 >> 8),*pbVar13);
    uVar24 = (uVar20 / local_58) / uVar21 + uVar20 / local_58;
    if (uVar24 < 0x1c8) {
      lVar22 = 0;
    }
    else {
      lVar22 = 0;
      uVar18 = uVar24;
      do {
        uVar24 = uVar18 / 0x23;
        lVar22 = lVar22 + 0x24;
        bVar27 = 0x3e57 < uVar18;
        uVar18 = uVar24;
      } while (bVar27);
    }
    uVar15 = uVar15 + 1;
    uVar18 = (ulonglong)(ushort)(((int)uVar24 * 0x24 & 0xffffU) / ((int)uVar24 + 0x26U & 0xffff)) +
             lVar22;
    local_50 = local_50 + 4;
    local_58 = 2;
    uVar24 = uVar21;
  }
  if (0x7f < uVar24) {
    FUN_14046c060(0,uVar21,0x80,&PTR_s__cargo_registry_25cdd57fae9f0462_14054f550);
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)invalidInstructionException();
    (*UNRECOVERED_JUMPTABLE)();
  }
  puVar17 = auStack_294;
  lVar22 = local_50;
  do {
    puVar17 = puVar17 + 1;
    local_44 = *puVar17;
    uVar10 = FUN_140021a10(&local_44,puVar8);
    uVar24 = (ulonglong)uVar10;
    if ((char)uVar10 != '\0') break;
    lVar22 = lVar22 + -4;
  } while (lVar22 != 0);
LAB_1402f8a7e:
  return uVar24 & 0xffffffff;
LAB_1402f8a01:
  uVar3 = *local_68;
  UNRECOVERED_JUMPTABLE = *(code **)(local_68[1] + 0x18);
  cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar3,"punycode{",9);
  uVar24 = CONCAT71((int7)((ulonglong)uVar25 >> 8),1);
  if (((cVar9 == '\0') &&
      ((local_90 == 0 ||
       ((cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar3,local_88), cVar9 == '\0' &&
        (cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar3,"-",1), cVar9 == '\0')))))) &&
     (cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar3,local_60,local_70), cVar9 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001402f8abb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar24 = (*UNRECOVERED_JUMPTABLE)(uVar3,"}",1);
    return uVar24;
  }
  goto LAB_1402f8a7e;
}


