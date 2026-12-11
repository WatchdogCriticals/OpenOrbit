// FUN_140360d90 @ 140360d90 size=636

undefined ** FUN_140360d90(longlong param_1,uint *param_2,ulonglong param_3)

{
  code *pcVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  longlong lVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  
  uVar14 = 0xfffffffffffffffe;
  if (param_3 == 0) {
    uVar13 = 0;
  }
  else {
    uVar7 = 0;
    lVar10 = 0;
    do {
      if (*(int *)((longlong)param_2 + lVar10) != 0) goto LAB_140360de6;
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 0x10;
    } while (param_3 * 0x10 != lVar10);
    uVar7 = (param_3 * 0x10 - 0x10 >> 4) + 1;
LAB_140360de6:
    uVar13 = param_3 - uVar7;
    if (param_3 < uVar7) {
      FUN_14046c060(uVar7,param_3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a988);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_2 = param_2 + uVar7 * 4;
  }
  do {
joined_r0x000140360e17:
    if (uVar13 == 0) {
      return (undefined **)0x0;
    }
    puVar2 = param_2 + -4;
    lVar10 = uVar13 << 4;
    do {
      puVar4 = puVar2;
      if (lVar10 == 0) {
        ppuVar8 = (undefined **)0x1;
        uVar9 = 0;
        goto LAB_140360e78;
      }
      uVar9 = puVar4[4];
      lVar10 = lVar10 + -0x10;
      puVar2 = puVar4 + 4;
    } while (uVar9 == 0);
    ppuVar8 = *(undefined ***)(puVar4 + 6);
LAB_140360e78:
    lVar10 = param_1;
    lVar5 = FUN_1403610a0(0xfffffff4,ppuVar8,uVar9,param_1 + 0x10,param_1);
    if (lVar5 == 1) {
      switch((uint)ppuVar8 & 3) {
      case 0:
        cVar3 = *(char *)(ppuVar8 + 2);
        break;
      case 1:
        if (*(char *)((longlong)ppuVar8 + 0x1f) != '#') {
          return ppuVar8;
        }
        (**(code **)((longlong)ppuVar8 + 0x17))((longlong)ppuVar8 - 1);
        goto joined_r0x000140360e17;
      case 2:
        goto switchD_140360ea0_caseD_2;
      case 3:
        cVar3 = (char)((ulonglong)ppuVar8 >> 0x20);
        if (10 < (uint)((ulonglong)ppuVar8 >> 0x22)) {
          cVar3 = -1;
        }
      }
      if (cVar3 != '#') {
        return ppuVar8;
      }
      goto joined_r0x000140360e17;
    }
    if (ppuVar8 == (undefined **)0x0) {
      return &PTR_s_failed_to_write_whole_buffer_1405780e8;
    }
    lVar11 = 0;
    uVar7 = 0;
    ppuVar6 = ppuVar8;
    do {
      ppuVar12 = (undefined **)
                 ((longlong)ppuVar6 - (longlong)(ulonglong)*(uint *)((longlong)param_2 + lVar11));
      if (ppuVar6 < (undefined **)(ulonglong)*(uint *)((longlong)param_2 + lVar11))
      goto LAB_140360f6e;
      uVar7 = uVar7 + 1;
      lVar11 = lVar11 + 0x10;
      ppuVar6 = ppuVar12;
    } while (uVar13 * 0x10 != lVar11);
    uVar7 = (uVar13 * 0x10 - 0x10 >> 4) + 1;
LAB_140360f6e:
    if (uVar13 < uVar7) {
      FUN_14046c060(uVar7,uVar13,uVar13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a988,lVar10,
                    lVar5,ppuVar8,ppuVar8,uVar14);
      goto LAB_140361030;
    }
    param_2 = param_2 + uVar7 * 4;
    uVar13 = uVar13 - uVar7;
    if (uVar13 == 0) {
      uVar13 = 0;
      if (ppuVar6 != (undefined **)0x0) {
        FUN_14046bfb0("advancing io slices beyond their length",0x4f,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a970);
LAB_140361030:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    else {
      if ((undefined **)(ulonglong)*param_2 < ppuVar6) {
        FUN_14046bfb0("advancing IoSlice beyond its length",0x47,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a930);
        goto LAB_140361030;
      }
      *param_2 = *param_2 - (int)ppuVar6;
      *(longlong *)(param_2 + 2) = *(longlong *)(param_2 + 2) + (longlong)ppuVar6;
    }
  } while( true );
switchD_140360ea0_caseD_2:
  cVar3 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)ppuVar8 >> 0x20);
  if (cVar3 == '\0') {
    return ppuVar8;
  }
  goto joined_r0x000140360e17;
}


