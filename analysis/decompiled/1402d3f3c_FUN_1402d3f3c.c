// FUN_1402d3f3c @ 1402d3f3c size=954

void FUN_1402d3f3c(undefined8 *param_1,int *param_2,longlong *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  ulonglong uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 ****_Buf2;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 ****local_90;
  undefined8 ****local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  uVar4 = *(ulonglong *)(param_2 + 10);
  if (uVar4 != 0) {
    if (*param_2 == 2) {
      local_68 = *(ulonglong *)(param_2 + 2);
      local_60 = *(ulonglong *)(param_2 + 4);
      local_88 = (undefined8 ****)(local_68 ^ 0x736f6d6570736575);
      local_78 = local_60 ^ 0x646f72616e646f6d;
      local_80 = local_68 ^ 0x6c7967656e657261;
      local_70 = local_60 ^ 0x7465646279746573;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      lVar12 = *param_3;
      local_90 = (undefined8 ****)(ulonglong)(lVar12 != 0);
      FUN_140030418(&local_88,&local_90,8);
      if (lVar12 == 0) {
        _Buf2 = (undefined8 ****)(ulonglong)*(byte *)(param_3 + 1);
        ppppuVar13 = &local_90;
        lVar15 = 8;
        local_90 = _Buf2;
      }
      else {
        ppppuVar13 = (undefined8 ****)param_3[1];
        lVar15 = param_3[2];
        _Buf2 = ppppuVar13;
      }
      FUN_140030418(&local_88,ppppuVar13,lVar15);
      uVar18 = local_58 << 0x38 | uStack_50;
      uVar7 = local_70 ^ uVar18;
      uVar17 = (longlong)local_88 + local_78;
      uVar11 = (local_78 << 0xd | local_78 >> 0x33) ^ uVar17;
      uVar8 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ local_80 + uVar7;
      uVar14 = local_80 + uVar7 + uVar11;
      uVar17 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar8;
      uVar11 = (uVar11 << 0x11 | uVar11 >> 0x2f) ^ uVar14;
      uVar7 = (uVar8 << 0x15 | uVar8 >> 0x2b) ^ uVar17;
      uVar17 = (uVar17 ^ uVar18) + uVar11;
      uVar14 = ((uVar14 << 0x20 | uVar14 >> 0x20) ^ 0xff) + uVar7;
      uVar8 = (uVar11 << 0xd | uVar11 >> 0x33) ^ uVar17;
      uVar7 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar14;
      uVar14 = uVar14 + uVar8;
      uVar17 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar7;
      uVar8 = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar14;
      uVar7 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar17;
      uVar17 = uVar17 + uVar8;
      uVar11 = (uVar14 << 0x20 | uVar14 >> 0x20) + uVar7;
      uVar8 = (uVar8 << 0xd | uVar8 >> 0x33) ^ uVar17;
      uVar7 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar11;
      uVar11 = uVar11 + uVar8;
      uVar14 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar7;
      uVar8 = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar11;
      uVar7 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar14;
      lVar15 = (uVar11 << 0x20 | uVar11 >> 0x20) + uVar7;
      uVar8 = (uVar8 << 0xd | uVar8 >> 0x33) ^ uVar14 + uVar8;
      lVar16 = lVar15 + uVar8;
      uVar19 = (uint)((ulonglong)lVar16 >> 0x20) ^ (uint)lVar16 ^
               ((uint)(uVar7 >> 0x10) ^ (uint)((ulonglong)lVar15 >> 0x20)) >> 0xb ^
               (uint)(uVar8 >> 0x2f);
      bVar20 = lVar12 == 0;
    }
    else {
      local_88 = (undefined8 ****)(ulonglong)(*param_3 != 0);
      uVar19 = 0x84222325;
      lVar12 = 0;
      do {
        pbVar1 = (byte *)((longlong)&local_88 + lVar12);
        lVar12 = lVar12 + 1;
        uVar19 = (uVar19 ^ *pbVar1) * 0x1b3;
      } while (lVar12 != 8);
      if (*param_3 == 0) {
        _Buf2 = (undefined8 ****)(ulonglong)*(byte *)(param_3 + 1);
        local_88 = _Buf2;
        lVar12 = 0;
        do {
          pbVar1 = (byte *)((longlong)&local_88 + lVar12);
          lVar12 = lVar12 + 1;
          uVar19 = (uVar19 ^ *pbVar1) * 0x1b3;
        } while (lVar12 != 8);
        bVar20 = true;
      }
      else {
        _Buf2 = (undefined8 ****)param_3[1];
        if (param_3[2] != 0) {
          lVar12 = 0;
          do {
            uVar19 = (uVar19 ^ *(byte *)((longlong)_Buf2 + lVar12)) * 0x1b3;
            lVar12 = lVar12 + 1;
          } while (param_3[2] != lVar12);
        }
        bVar20 = false;
      }
    }
    uVar2 = *(ushort *)(param_2 + 0x16);
    uVar8 = (ulonglong)(uVar19 & 0x7fff & (uint)uVar2);
    uVar7 = *(ulonglong *)(param_2 + 0x14);
    lVar12 = *(longlong *)(param_2 + 8);
    lVar15 = *(longlong *)(param_2 + 0x12);
    uVar11 = 0;
    do {
      do {
        uVar14 = uVar8;
        uVar8 = 0;
      } while (uVar7 <= uVar14);
      uVar8 = (ulonglong)*(ushort *)(lVar15 + uVar14 * 4);
      if ((uVar8 == 0xffff) ||
         (uVar3 = *(ushort *)(lVar15 + 2 + uVar14 * 4),
         ((int)uVar14 - (uint)(uVar3 & uVar2) & (uint)uVar2) < uVar11)) break;
      if (uVar3 == (ushort)(uVar19 & 0x7fff)) {
        if (uVar4 <= uVar8) {
          FUN_14046c139(uVar8,uVar4,&PTR_s____cargo_registry_src_index_crat_14056b1e0);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        lVar16 = *(longlong *)(lVar12 + 0x40 + uVar8 * 0x68);
        if ((lVar16 != 0) != bVar20) {
          lVar9 = uVar8 * 0x68 + lVar12;
          if (lVar16 == 0) {
            if (*(char *)(lVar9 + 0x48) == (char)_Buf2) goto LAB_1402d42ce;
          }
          else if (*(size_t *)(lVar9 + 0x50) == param_3[2]) {
            _Buf2 = (undefined8 ****)param_3[1];
            iVar6 = memcmp(*(void **)(lVar9 + 0x48),_Buf2,*(size_t *)(lVar9 + 0x50));
            if (iVar6 == 0) goto LAB_1402d42ce;
          }
        }
      }
      uVar11 = uVar11 + 1;
      uVar8 = uVar14 + 1;
    } while( true );
  }
  uVar10 = 0;
LAB_1402d42b7:
  *param_1 = uVar10;
  return;
LAB_1402d42ce:
  param_1[1] = uVar14;
  param_1[2] = uVar8;
  uVar10 = 1;
  goto LAB_1402d42b7;
}


