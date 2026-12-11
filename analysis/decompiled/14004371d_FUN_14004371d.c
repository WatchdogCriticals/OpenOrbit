// FUN_14004371d @ 14004371d size=542

undefined ** FUN_14004371d(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined **ppuVar7;
  char cVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong *local_58;
  undefined **local_50;
  undefined **local_48;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar3 = *(ulonglong *)(param_1 + 0x10);
  uVar15 = *(ulonglong *)(param_1 + 0x20);
  uVar16 = 4;
  do {
    cVar8 = *(char *)(lVar1 + 0x7c);
    bVar10 = cVar8 * '\x03' + 9;
    uVar9 = uVar3 << (bVar10 & 0x3f);
    uVar12 = uVar9 - uVar15;
    if (uVar16 < uVar12) {
      uVar12 = uVar16;
    }
    if (uVar9 == uVar15) {
LAB_1400438f5:
      return &PTR_s_failed_to_fill_whole_buffer_140577e98;
    }
    uVar9 = uVar15 >> (bVar10 & 0x3f);
    if (uVar3 <= uVar9) {
      FUN_14046c139(uVar9,uVar3,&PTR_s____cargo_registry_src_index_crat_1404df4d0);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar14 = 0x1ff;
    if (cVar8 != '\0') {
      uVar14 = 0xfff;
    }
    FUN_140043ec6(&local_58,lVar1 + 0x60,*(undefined4 *)(lVar2 + uVar9 * 4),uVar14 & (uint)uVar15);
    ppuVar7 = local_50;
    plVar6 = local_58;
    if (local_58 != (longlong *)0x0) {
      if (local_48 == local_50) {
        *(ulonglong *)(param_1 + 0x20) = uVar15;
        goto LAB_1400438f5;
      }
      uVar9 = (longlong)local_50 - (longlong)local_48;
      if (uVar12 < (ulonglong)((longlong)local_50 - (longlong)local_48)) {
        uVar9 = uVar12;
      }
      uVar12 = local_58[1];
      uVar4 = local_58[2];
      uVar11 = uVar12;
      if (uVar4 < uVar12) {
        uVar11 = uVar4;
      }
      uVar13 = uVar12 - uVar11;
      if (uVar9 < uVar12 - uVar11) {
        uVar13 = uVar9;
      }
      if (uVar13 == 1) {
        *param_2 = *(undefined1 *)(uVar11 + *local_58);
        local_58[2] = uVar4 + 1;
        uVar15 = uVar15 + 1;
        *(ulonglong *)(param_1 + 0x20) = uVar15;
        uVar13 = 1;
      }
      else {
        FUN_140469a10(param_2,(undefined1 *)(uVar11 + *local_58),uVar13);
        plVar6[2] = uVar4 + uVar13;
        uVar15 = uVar15 + uVar13;
        *(ulonglong *)(param_1 + 0x20) = uVar15;
        if (uVar12 <= uVar4) goto LAB_1400438f5;
      }
      if (uVar16 < uVar13) {
        FUN_14046c060(uVar13,uVar16,uVar16,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140568018);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      param_2 = param_2 + uVar13;
      uVar16 = uVar16 - uVar13;
      goto LAB_140043895;
    }
    switch((uint)local_50 & 3) {
    case 0:
      cVar8 = *(char *)(local_50 + 2);
      goto joined_r0x0001400438d2;
    case 1:
      if (*(char *)((longlong)local_50 + 0x1f) != '#') {
        return local_50;
      }
      (**(code **)((longlong)local_50 + 0x17))((longlong)local_50 - 1);
      break;
    case 2:
      cVar8 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)local_50 >> 0x20);
      if (cVar8 == '\0') {
        return ppuVar7;
      }
      break;
    case 3:
      cVar8 = (char)((ulonglong)local_50 >> 0x20);
      if (10 < (uint)((ulonglong)local_50 >> 0x22)) {
        cVar8 = -1;
      }
joined_r0x0001400438d2:
      if (cVar8 != '#') {
        return local_50;
      }
    }
LAB_140043895:
    if (uVar16 == 0) {
      return (undefined **)0x0;
    }
  } while( true );
}


