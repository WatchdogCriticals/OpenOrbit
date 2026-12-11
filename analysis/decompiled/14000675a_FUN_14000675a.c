// FUN_14000675a @ 14000675a size=1021

HKEY FUN_14000675a(longlong param_1,HKEY param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  HKEY pHVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  HKEY **pppHVar10;
  longlong lVar11;
  longlong lVar12;
  HKEY pHVar13;
  ulonglong uVar14;
  HKEY pHVar15;
  longlong lVar16;
  bool bVar17;
  HKEY local_b8;
  longlong lStack_b0;
  longlong local_a8;
  HKEY local_a0;
  undefined1 *puStack_98;
  HKEY **pppHStack_90;
  undefined1 *local_88;
  HKEY local_80;
  longlong local_78;
  HKEY local_70;
  longlong local_68;
  HKEY *local_60;
  undefined8 local_58;
  HKEY local_50;
  longlong local_48;
  
  puStack_98 = (undefined1 *)0x0;
  pppHStack_90 = (HKEY **)0x2001f;
  local_88 = (undefined1 *)CONCAT71(local_88._1_7_,1);
  local_a0 = param_2;
  FUN_140005fd2(&local_b8,&local_a0,&DAT_14048f198,0x2d);
  pHVar13 = local_b8;
  if ((int)lStack_b0 != 0) {
    return local_b8;
  }
  local_68 = param_1 + 0x18;
  lVar1 = *(longlong *)(param_1 + 0x40);
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x38);
    pHVar13 = *(HKEY *)(lVar2 + 0x10);
    uVar5 = lVar1 * 0x18 - 0x18;
    uVar14 = (uVar5 >> 3) * -0x5555555555555555;
    pHVar15 = (HKEY)(uVar14 + (longlong)pHVar13);
    local_70 = param_2;
    if (!CARRY8(uVar14,(ulonglong)pHVar13)) {
      uVar8 = *(undefined8 *)(lVar2 + 8);
      lVar11 = lVar2;
      do {
        if (uVar5 == 0) {
          if ((longlong)pHVar15 < 0) {
            uVar8 = 0;
LAB_14000683e:
            FUN_14046a627(uVar8,pHVar15);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          if (pHVar15 == (HKEY)0x0) {
            puVar6 = (undefined1 *)0x1;
            pHVar7 = (HKEY)0x0;
          }
          else {
            puVar6 = (undefined1 *)FUN_140361f10(0,pHVar15);
            pHVar7 = pHVar15;
            if (puVar6 == (undefined1 *)0x0) {
              uVar8 = 1;
              goto LAB_14000683e;
            }
          }
          local_80 = local_b8;
          pppHStack_90 = (HKEY **)0x0;
          local_a0 = pHVar7;
          puStack_98 = puVar6;
          local_78 = lVar1;
          if (pHVar7 < pHVar13) {
            FUN_14046c962(&local_a0,0,pHVar13,1,1);
LAB_1400068c1:
            pppHVar10 = pppHStack_90;
            puVar6 = puStack_98;
            FUN_140469a10((longlong)pppHStack_90 + (longlong)puStack_98,uVar8,pHVar13);
          }
          else {
            pppHVar10 = (HKEY **)0x0;
            if (pHVar13 != (HKEY)0x0) goto LAB_1400068c1;
          }
          lVar11 = (longlong)&pHVar13->unused + (longlong)pppHVar10;
          lVar16 = (longlong)pHVar15 - lVar11;
          if (local_78 == 1) goto LAB_14000692f;
          lVar12 = 0;
          puVar6 = (undefined1 *)((longlong)puVar6 + lVar11);
          goto LAB_1400068ed;
        }
        uVar5 = uVar5 - 0x18;
        bVar17 = CARRY8((ulonglong)pHVar15,*(ulonglong *)(lVar11 + 0x28));
        pHVar15 = (HKEY)((longlong)&pHVar15->unused + *(ulonglong *)(lVar11 + 0x28));
        lVar11 = lVar11 + 0x18;
      } while (!bVar17);
    }
    FUN_14046c280("attempt to join into collection with len > usize::MAX",0x35,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af10);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_b8 = (HKEY)0x0;
  lStack_b0 = 1;
  local_a8 = 0;
  goto LAB_140006950;
  while( true ) {
    uVar8 = *(undefined8 *)(lVar2 + 0x20 + lVar12);
    uVar5 = *(ulonglong *)(lVar2 + 0x28 + lVar12);
    uVar14 = lVar16 - 1;
    *puVar6 = 0x20;
    lVar16 = uVar14 - uVar5;
    if (uVar14 < uVar5) goto LAB_140006b09;
    FUN_140469a10(puVar6 + 1,uVar8);
    lVar12 = lVar12 + 0x18;
    puVar6 = puVar6 + uVar5 + 1;
    if (lVar1 * 0x18 + -0x18 == lVar12) break;
LAB_1400068ed:
    if (lVar16 == 0) {
LAB_140006b09:
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056aec0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
LAB_14000692f:
  local_a8 = (longlong)pHVar15 - lVar16;
  local_b8 = local_a0;
  lStack_b0 = (longlong)puStack_98;
  pHVar13 = local_80;
  param_2 = local_70;
LAB_140006950:
  local_60 = &local_b8;
  pppHStack_90 = &local_60;
  local_a0 = (HKEY)&local_68;
  puStack_98 = &LAB_1403eea69;
  local_88 = &LAB_1403eea69;
  FUN_140004220(&local_58,&DAT_140567c79,&local_a0);
  FUN_1400011d8(local_b8,lStack_b0,1,1);
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  puStack_98 = (undefined1 *)((longlong)&local_50->unused + local_48);
  local_a0 = local_50;
  pppHStack_90 = (HKEY **)((ulonglong)pppHStack_90 & 0xffffffffffff0000);
  local_88 = (undefined1 *)CONCAT44(local_88._4_4_,1);
  FUN_14041f0f3(&local_b8,&local_a0);
  FUN_1400011d8(local_58,local_50,1,1);
  lVar1 = lStack_b0;
  uVar9 = uVar8;
  FUN_1400063a1(pHVar13,uVar8,uVar3,2,lStack_b0,local_a8 * 2);
  FUN_1400011d8(local_b8,lVar1,2,2);
  RegCloseKey(pHVar13);
  if ((int)uVar9 == 0) {
    puStack_98 = (undefined1 *)0x0;
    local_88 = (undefined1 *)((ulonglong)local_88 & 0xffffffffffffff00);
    pppHStack_90 = (HKEY **)0x20006;
    local_a0 = param_2;
    FUN_140005fd2(&local_b8,&local_a0,&DAT_14048f1c5,0x46);
    pHVar13 = local_b8;
    if ((int)lStack_b0 == -0x7ff8fffe) {
      if (local_b8 == (HKEY)0x0) {
        return (HKEY)0x0;
      }
      (**(code **)(*(longlong *)local_b8 + 0x10))(local_b8);
      return pHVar13;
    }
    if ((int)lStack_b0 != 0) {
      return local_b8;
    }
    FUN_1400063a1(local_b8,uVar8,uVar3,5,&DAT_14048f20b,0xc);
    RegCloseKey(pHVar13);
  }
  return (HKEY)0x0;
}


