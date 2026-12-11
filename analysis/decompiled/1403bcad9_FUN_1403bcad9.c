// FUN_1403bcad9 @ 1403bcad9 size=1879

uint FUN_1403bcad9(longlong *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  char cVar14;
  ulonglong uVar15;
  uint *puVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  undefined **ppuVar20;
  longlong lVar21;
  int iVar22;
  undefined4 uVar23;
  longlong lVar24;
  ulonglong uVar25;
  bool bVar26;
  uint local_74;
  longlong local_70;
  undefined8 local_68;
  longlong *local_60;
  ulonglong local_58;
  undefined8 local_50;
  uint local_44;
  
  local_44 = 0;
  ProcessPrng(&local_44,4);
  uVar19 = local_44;
  lVar11 = *param_1;
  lVar24 = param_1[1];
  uVar18 = local_44;
  while (lVar11 != 0) {
    lVar7 = lVar24;
    lVar10 = lVar11;
    while( true ) {
      uVar9 = (ulonglong)*(ushort *)(lVar10 + 0xe6);
      lVar21 = (ulonglong)*(ushort *)(lVar10 + 0xe6) << 2;
      uVar15 = 0xffffffffffffffff;
      do {
        if (lVar21 == 0) goto LAB_1403bcb7e;
        uVar1 = *(uint *)(lVar10 + 0xbc + uVar15 * 4);
        uVar15 = uVar15 + 1;
        lVar21 = lVar21 + -4;
      } while ((char)((uVar1 < uVar18) - (uVar18 < uVar1)) == '\x01');
      uVar9 = uVar15;
      if (uVar1 < uVar18 == uVar18 < uVar1) break;
LAB_1403bcb7e:
      bVar26 = lVar7 == 0;
      lVar7 = lVar7 + -1;
      if (bVar26) goto LAB_1403bcbaf;
      lVar10 = *(longlong *)(lVar10 + 0xe8 + uVar9 * 8);
    }
    local_74 = 0;
    ProcessPrng(&local_74,4);
    uVar18 = local_74;
  }
LAB_1403bcc2c:
  puVar8 = (undefined8 *)FUN_1403b5935();
  puVar8[0x16] = 0;
  *(undefined2 *)((longlong)puVar8 + 0xe6) = 0;
  *param_1 = (longlong)puVar8;
  param_1[1] = 0;
  *(undefined2 *)((longlong)puVar8 + 0xe6) = 1;
  *(uint *)(puVar8 + 0x17) = uVar19;
  *puVar8 = param_2;
  puVar8[1] = param_3;
LAB_1403bd16c:
  param_1[2] = param_1[2] + 1;
  return uVar19;
LAB_1403bcbaf:
  uVar9 = (ulonglong)*(ushort *)(lVar11 + 0xe6);
  lVar10 = (ulonglong)*(ushort *)(lVar11 + 0xe6) << 2;
  uVar15 = 0xffffffffffffffff;
  do {
    if (lVar10 == 0) goto LAB_1403bcbf2;
    uVar19 = *(uint *)(lVar11 + 0xbc + uVar15 * 4);
    cVar14 = (uVar19 < uVar18) - (uVar18 < uVar19);
    uVar15 = uVar15 + 1;
    lVar10 = lVar10 + -4;
  } while (cVar14 == '\x01');
  uVar9 = uVar15;
  if (cVar14 != -1) {
    *(undefined8 *)(lVar11 + uVar15 * 0x10) = param_2;
    *(longlong *)(lVar11 + 8 + uVar15 * 0x10) = param_3;
    pcVar13 = 
    "assertion failed: removed_resource.is_none()~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\resources\\mod.rs"
    ;
    ppuVar20 = (undefined **)&DAT_140560d40;
    uVar17 = 0x2c;
    goto LAB_1403bd1e8;
  }
LAB_1403bcbf2:
  bVar26 = lVar24 == 0;
  lVar24 = lVar24 + -1;
  if (bVar26) goto code_r0x0001403bcbf8;
  lVar11 = *(longlong *)(lVar11 + 0xe8 + uVar9 * 8);
  goto LAB_1403bcbaf;
code_r0x0001403bcbf8:
  uVar19 = uVar18;
  if (lVar11 != 0) {
    uVar2 = *(ushort *)(lVar11 + 0xe6);
    uVar15 = (ulonglong)uVar2;
    if (10 < uVar15) {
      if (uVar9 < 5) {
        uVar15 = 4;
        bVar26 = false;
      }
      else if (uVar9 == 5) {
        bVar26 = false;
        uVar15 = 5;
      }
      else if (uVar9 == 6) {
        uVar15 = 5;
        bVar26 = true;
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 - 7;
        uVar15 = 6;
        bVar26 = true;
      }
      lVar24 = FUN_1403b5935();
      *(undefined8 *)(lVar24 + 0xb0) = 0;
      *(undefined2 *)(lVar24 + 0xe6) = 0;
      uVar25 = ~uVar15 + (ulonglong)*(ushort *)(lVar11 + 0xe6);
      *(short *)(lVar24 + 0xe6) = (short)uVar25;
      if (0xb < uVar25) {
LAB_1403bd186:
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
        uVar17 = 0xb;
LAB_1403bd1a2:
        FUN_14046c060(0,uVar25,uVar17,ppuVar20);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      local_68 = *(undefined8 *)(lVar11 + uVar15 * 0x10);
      uVar17 = *(undefined8 *)(lVar11 + 8 + uVar15 * 0x10);
      lVar10 = lVar11 + 0xbc + uVar15 * 4;
      uVar23 = *(undefined4 *)(lVar10 + -4);
      local_70 = param_3;
      local_60 = param_1;
      FUN_140469a10(lVar24 + 0xb8,lVar10,uVar25 * 4);
      FUN_140469a10(lVar24,(uVar15 + 1) * 0x10 + lVar11,uVar25 * 0x10);
      *(short *)(lVar11 + 0xe6) = (short)uVar15;
      lVar10 = lVar24;
      if (!bVar26) {
        lVar10 = lVar11;
      }
      uVar2 = *(ushort *)(lVar10 + 0xe6);
      puVar16 = (uint *)(lVar10 + uVar9 * 4 + 0xb8);
      if (uVar9 < uVar2) {
        iVar22 = (uint)uVar2 - (int)uVar9;
        FUN_140469a10(lVar10 + uVar9 * 4 + 0xbc,puVar16,iVar22 * 4);
        *(uint *)(lVar10 + 0xb8 + uVar9 * 4) = uVar18;
        FUN_140469a10((uVar9 + 1) * 0x10 + lVar10,uVar9 * 0x10 + lVar10,iVar22 * 0x10);
      }
      else {
        *puVar16 = uVar18;
      }
      *(undefined8 *)(lVar10 + uVar9 * 0x10) = param_2;
      *(longlong *)(lVar10 + 8 + uVar9 * 0x10) = local_70;
      *(ushort *)(lVar10 + 0xe6) = uVar2 + 1;
      if (*(longlong *)(lVar11 + 0xb0) == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = 0;
        lVar7 = *(longlong *)(lVar11 + 0xb0);
        uVar4 = uVar23;
        do {
          lVar21 = lVar7;
          uVar6 = local_68;
          uVar2 = *(ushort *)(lVar11 + 0xe4);
          uVar9 = (ulonglong)uVar2;
          uVar3 = *(ushort *)(lVar21 + 0xe6);
          if (uVar3 < 0xb) {
            FUN_1403b598b(lVar21,uVar9,uVar4,local_68,uVar17,lVar24);
            param_1 = local_60;
            goto LAB_1403bd16c;
          }
          if (uVar2 < 5) {
            uVar15 = 4;
            bVar26 = false;
          }
          else if (uVar2 == 5) {
            bVar26 = false;
            uVar15 = 5;
          }
          else if (uVar2 == 6) {
            uVar15 = 5;
            bVar26 = true;
            uVar9 = 0;
          }
          else {
            uVar9 = uVar9 - 7;
            uVar15 = 6;
            bVar26 = true;
          }
          local_70 = lVar24;
          local_50 = uVar17;
          lVar24 = FUN_1403b5960();
          *(undefined8 *)(lVar24 + 0xb0) = 0;
          *(undefined2 *)(lVar24 + 0xe6) = 0;
          uVar25 = ~uVar15 + (ulonglong)*(ushort *)(lVar21 + 0xe6);
          *(short *)(lVar24 + 0xe6) = (short)uVar25;
          if (0xb < uVar25) goto LAB_1403bd186;
          iVar22 = (int)uVar15;
          local_68 = *(undefined8 *)(lVar21 + (ulonglong)(uint)(iVar22 << 4));
          uVar17 = *(undefined8 *)(lVar21 + 8 + (ulonglong)(uint)(iVar22 << 4));
          uVar23 = *(undefined4 *)(lVar21 + 0xb8 + uVar15 * 4);
          local_58 = uVar9;
          FUN_140469a10(lVar24 + 0xb8,lVar21 + (ulonglong)(iVar22 + 1U) * 4 + 0xb8,uVar25 * 4);
          FUN_140469a10(lVar24,(ulonglong)((iVar22 + 1U) * 0x10) + lVar21,uVar25 * 0x10);
          *(short *)(lVar21 + 0xe6) = (short)uVar15;
          uVar25 = (ulonglong)*(ushort *)(lVar24 + 0xe6) + 1;
          if (0xb < (ulonglong)*(ushort *)(lVar24 + 0xe6)) {
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
            uVar17 = 0xc;
            goto LAB_1403bd1a2;
          }
          if ((uint)uVar3 - iVar22 != (int)uVar25) {
            pcVar13 = "assertion failed: src.len() == dst.len()";
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
            uVar17 = 0x28;
            goto LAB_1403bd1e8;
          }
          lVar10 = lVar10 + 1;
          FUN_140469a10(lVar24 + 0xe8,lVar21 + uVar15 * 8 + 0xf0,(int)uVar25 * 8);
          uVar9 = 0;
          do {
            lVar11 = *(longlong *)(lVar24 + 0xe8 + uVar9 * 8);
            *(longlong *)(lVar11 + 0xb0) = lVar24;
            *(short *)(lVar11 + 0xe4) = (short)uVar9;
            uVar9 = uVar9 + 1;
          } while (uVar25 != uVar9);
          lVar11 = lVar24;
          if (!bVar26) {
            lVar11 = lVar21;
          }
          FUN_1403b598b(lVar11,local_58,uVar4,uVar6,local_50,local_70);
          lVar7 = *(longlong *)(lVar21 + 0xb0);
          lVar11 = lVar21;
          uVar4 = uVar23;
        } while (*(longlong *)(lVar21 + 0xb0) != 0);
      }
      param_1 = local_60;
      uVar6 = local_68;
      lVar11 = *local_60;
      if (lVar11 == 0) {
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0;
      }
      else {
        lVar7 = local_60[1];
        lVar21 = FUN_1403b5960();
        *(undefined8 *)(lVar21 + 0xb0) = 0;
        *(undefined2 *)(lVar21 + 0xe6) = 0;
        *(longlong *)(lVar21 + 0xe8) = lVar11;
        lVar12 = lVar7 + 1;
        if (lVar12 != 0) {
          *(longlong *)(lVar11 + 0xb0) = lVar21;
          *(undefined2 *)(lVar11 + 0xe4) = 0;
          *param_1 = lVar21;
          param_1[1] = lVar12;
          if (lVar10 == lVar7) {
            uVar2 = *(ushort *)(lVar21 + 0xe6);
            uVar9 = (ulonglong)uVar2;
            if (uVar9 < 0xb) {
              *(ushort *)(lVar21 + 0xe6) = uVar2 + 1;
              *(undefined4 *)(lVar21 + 0xb8 + uVar9 * 4) = uVar23;
              *(undefined8 *)(lVar21 + (ulonglong)uVar2 * 0x10) = uVar6;
              *(undefined8 *)(lVar21 + 8 + (ulonglong)uVar2 * 0x10) = uVar17;
              *(longlong *)(lVar21 + 0xf0 + uVar9 * 8) = lVar24;
              *(longlong *)(lVar24 + 0xb0) = lVar21;
              *(ushort *)(lVar24 + 0xe4) = uVar2 + 1;
              goto LAB_1403bd16c;
            }
            pcVar13 = &DAT_140577398;
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
            uVar17 = 0x20;
          }
          else {
            pcVar13 = &DAT_1405773d0;
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
            uVar17 = 0x30;
          }
LAB_1403bd1e8:
          FUN_14046c120(pcVar13,uVar17,ppuVar20);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        ppuVar20 = (undefined **)&DAT_140576a00;
      }
      FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar25 = uVar9 + 1;
    puVar16 = (uint *)(lVar11 + uVar9 * 4 + 0xb8);
    if (uVar15 < uVar25) {
      *puVar16 = uVar18;
    }
    else {
      FUN_140469a10(lVar11 + 0xb8 + uVar25 * 4,puVar16,(uVar15 - uVar9) * 4);
      *(uint *)(lVar11 + 0xb8 + uVar9 * 4) = uVar18;
      FUN_140469a10(uVar25 * 0x10 + lVar11,uVar9 * 0x10 + lVar11,(uVar15 - uVar9) * 0x10);
    }
    *(undefined8 *)(lVar11 + uVar9 * 0x10) = param_2;
    *(longlong *)(lVar11 + 8 + uVar9 * 0x10) = param_3;
    *(ushort *)(lVar11 + 0xe6) = uVar2 + 1;
    goto LAB_1403bd16c;
  }
  goto LAB_1403bcc2c;
}


