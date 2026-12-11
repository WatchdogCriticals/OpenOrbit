// FUN_1403faf84 @ 1403faf84 size=1271

void FUN_1403faf84(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  longlong lVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  code *pcVar6;
  ulonglong *_Buf2;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong unaff_R12;
  undefined *puVar20;
  size_t local_f0;
  ulonglong local_d0;
  ulonglong *local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  
  puVar20 = &DAT_14056b210;
  FUN_14002dedd();
  uVar10 = local_b8;
  uVar16 = local_c0;
  _Buf2 = local_c8;
  cVar7 = (char)local_b8;
  if ((char)local_b8 == -1) {
    *param_1 = 2;
    return;
  }
  piVar5 = *(int **)(param_4 + 10);
  if (piVar5 == (int *)0x0) {
    uVar9 = 0;
    goto LAB_1403fb397;
  }
  local_f0 = local_c0;
  if (*param_4 == 2) {
    local_a8 = *(ulonglong *)(param_4 + 2);
    local_a0 = *(ulonglong *)(param_4 + 4);
    local_c8 = (ulonglong *)(local_a8 ^ 0x736f6d6570736575);
    local_c0 = local_a8 ^ 0x6c7967656e657261;
    local_b0 = local_a0 ^ 0x7465646279746573;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    local_d0 = (ulonglong)((char)local_b8 != '\x02');
    local_b8 = local_a0 ^ 0x646f72616e646f6d;
    FUN_140030418(&local_c8,&local_d0,8,local_a0 ^ 0x646f72616e646f6d,puVar20);
    if (cVar7 == '\x02') {
      local_d0 = (ulonglong)_Buf2 & 0xff;
      uVar16 = 8;
      puVar12 = &local_d0;
LAB_1403fb14d:
      FUN_140030418(&local_c8,puVar12,uVar16);
    }
    else {
      if ((uVar10 & 1) != 0) {
        puVar12 = _Buf2;
        goto LAB_1403fb14d;
      }
      if (uVar16 != 0) {
        uVar10 = 0;
        do {
          local_d0 = CONCAT71(local_d0._1_7_,(&DAT_14056b210)[*(byte *)((longlong)_Buf2 + uVar10)]);
          FUN_140030418(&local_c8,&local_d0,1);
          uVar10 = uVar10 + 1;
        } while (uVar16 != uVar10);
      }
    }
    uVar18 = local_98 << 0x38 | uStack_90;
    uVar10 = local_b0 ^ uVar18;
    uVar17 = (longlong)local_c8 + local_b8;
    uVar16 = (local_b8 << 0xd | local_b8 >> 0x33) ^ uVar17;
    uVar11 = (uVar10 << 0x10 | uVar10 >> 0x30) ^ local_c0 + uVar10;
    uVar13 = local_c0 + uVar10 + uVar16;
    uVar17 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar11;
    uVar16 = (uVar16 << 0x11 | uVar16 >> 0x2f) ^ uVar13;
    uVar10 = (uVar11 << 0x15 | uVar11 >> 0x2b) ^ uVar17;
    uVar17 = (uVar17 ^ uVar18) + uVar16;
    uVar11 = ((uVar13 << 0x20 | uVar13 >> 0x20) ^ 0xff) + uVar10;
    uVar16 = (uVar16 << 0xd | uVar16 >> 0x33) ^ uVar17;
    uVar10 = (uVar10 << 0x10 | uVar10 >> 0x30) ^ uVar11;
    uVar11 = uVar11 + uVar16;
    uVar13 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar10;
    uVar16 = (uVar16 << 0x11 | uVar16 >> 0x2f) ^ uVar11;
    uVar10 = (uVar10 << 0x15 | uVar10 >> 0x2b) ^ uVar13;
    uVar13 = uVar13 + uVar16;
    uVar11 = (uVar11 << 0x20 | uVar11 >> 0x20) + uVar10;
    uVar16 = (uVar16 << 0xd | uVar16 >> 0x33) ^ uVar13;
    uVar10 = (uVar10 << 0x10 | uVar10 >> 0x30) ^ uVar11;
    uVar11 = uVar11 + uVar16;
    uVar13 = (uVar13 << 0x20 | uVar13 >> 0x20) + uVar10;
    uVar16 = (uVar16 << 0x11 | uVar16 >> 0x2f) ^ uVar11;
    uVar10 = (uVar10 << 0x15 | uVar10 >> 0x2b) ^ uVar13;
    lVar14 = (uVar11 << 0x20 | uVar11 >> 0x20) + uVar10;
    uVar16 = (uVar16 << 0xd | uVar16 >> 0x33) ^ uVar13 + uVar16;
    lVar15 = lVar14 + uVar16;
    uVar19 = (uint)((ulonglong)lVar15 >> 0x20) ^ (uint)lVar15 ^
             ((uint)(uVar10 >> 0x10) ^ (uint)((ulonglong)lVar14 >> 0x20)) >> 0xb ^
             (uint)(uVar16 >> 0x2f);
  }
  else {
    local_c8 = (ulonglong *)(ulonglong)((char)local_b8 != '\x02');
    uVar19 = 0x84222325;
    lVar14 = 0;
    do {
      pbVar2 = (byte *)((longlong)&local_c8 + lVar14);
      lVar14 = lVar14 + 1;
      uVar19 = (uVar19 ^ *pbVar2) * 0x1b3;
    } while (lVar14 != 8);
    if ((char)local_b8 == '\x02') {
      local_c8 = (ulonglong *)((ulonglong)_Buf2 & 0xff);
      lVar14 = 0;
      do {
        pbVar2 = (byte *)((longlong)&local_c8 + lVar14);
        lVar14 = lVar14 + 1;
        uVar19 = (uVar19 ^ *pbVar2) * 0x1b3;
      } while (lVar14 != 8);
    }
    else if ((local_b8 & 1) == 0) {
      if (local_c0 == 0) goto LAB_1403fb452;
      uVar16 = 0;
      do {
        uVar19 = (uVar19 ^ (byte)(&DAT_14056b210)[*(byte *)((longlong)_Buf2 + uVar16)]) * 0x1b3;
        uVar16 = uVar16 + 1;
      } while (local_c0 != uVar16);
    }
    else if (local_c0 == 0) {
LAB_1403fb452:
      local_f0 = 0;
    }
    else {
      uVar16 = 0;
      do {
        uVar19 = (uVar19 ^ *(byte *)((longlong)_Buf2 + uVar16)) * 0x1b3;
        uVar16 = uVar16 + 1;
      } while (local_c0 != uVar16);
    }
  }
  uVar3 = *(ushort *)(param_4 + 0x16);
  uVar10 = (ulonglong)(uVar19 & 0x7fff & (uint)uVar3);
  uVar16 = *(ulonglong *)(param_4 + 0x14);
  lVar14 = *(longlong *)(param_4 + 8);
  lVar15 = *(longlong *)(param_4 + 0x12);
  uVar11 = 0;
  while( true ) {
    do {
      unaff_R12 = uVar10;
      uVar10 = 0;
    } while (uVar16 <= unaff_R12);
    param_4 = (int *)(ulonglong)*(ushort *)(lVar15 + unaff_R12 * 4);
    if ((param_4 == (int *)0xffff) ||
       (uVar4 = *(ushort *)(lVar15 + 2 + unaff_R12 * 4),
       ((int)unaff_R12 - (uint)(uVar4 & uVar3) & (uint)uVar3) < uVar11)) break;
    if (uVar4 == (ushort)(uVar19 & 0x7fff)) {
      if (piVar5 <= param_4) {
        FUN_14046c139(param_4,piVar5,&PTR_s____cargo_registry_src_index_crat_14056b1e0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      lVar1 = lVar14 + (longlong)param_4 * 0x68;
      if (*(longlong *)(lVar14 + 0x40 + (longlong)param_4 * 0x68) == 0) {
        if ((cVar7 == '\x02') && (*(char *)(lVar1 + 0x48) == (char)_Buf2)) {
LAB_1403fb460:
          uVar9 = 1;
          goto LAB_1403fb397;
        }
      }
      else if (cVar7 == '\0') {
        if (*(size_t *)(lVar1 + 0x50) == local_f0) {
          uVar9 = 1;
          if (local_f0 == 0) goto LAB_1403fb397;
          uVar10 = 0;
          while (*(char *)(*(longlong *)(lVar1 + 0x48) + uVar10) ==
                 (&DAT_14056b210)[*(byte *)((longlong)_Buf2 + uVar10)]) {
            uVar10 = uVar10 + 1;
            if (local_f0 == uVar10) goto LAB_1403fb397;
          }
          if (local_f0 <= uVar10) goto LAB_1403fb397;
        }
      }
      else if (((cVar7 != '\x02') && (*(size_t *)(lVar1 + 0x50) == local_f0)) &&
              (iVar8 = memcmp(*(void **)(lVar1 + 0x48),_Buf2,local_f0), iVar8 == 0))
      goto LAB_1403fb460;
    }
    uVar11 = uVar11 + 1;
    uVar10 = unaff_R12 + 1;
  }
  uVar9 = 0;
LAB_1403fb397:
  *param_1 = uVar9;
  param_1[1] = unaff_R12;
  param_1[2] = param_4;
  return;
}


