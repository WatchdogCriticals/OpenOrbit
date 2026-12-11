// FUN_1403eba4e @ 1403eba4e size=2205

void FUN_1403eba4e(undefined8 *param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  void *_Buf1;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong _Size;
  undefined **ppuVar16;
  longlong *plVar17;
  ulonglong uVar18;
  bool bVar19;
  ulonglong local_488;
  longlong local_468;
  longlong local_460;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  longlong local_448;
  longlong *local_440;
  longlong local_438;
  undefined8 local_430;
  longlong *local_428;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  longlong local_408;
  undefined8 local_400;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined8 local_3f0;
  undefined1 local_3e8 [176];
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined1 local_328 [184];
  undefined1 local_270 [192];
  undefined1 local_1b0 [192];
  longlong local_f0;
  undefined8 local_e8;
  longlong *local_e0;
  
  lVar15 = *param_2;
  if (lVar15 != 0) {
    lVar12 = param_2[1];
    _Buf1 = (void *)param_3[1];
    uVar11 = param_3[2];
    do {
      plVar6 = (longlong *)(ulonglong)*(ushort *)(lVar15 + 0x8a2);
      lVar14 = (ulonglong)((uint)*(ushort *)(lVar15 + 0x8a2) * 8) * 3;
      plVar17 = (longlong *)0xffffffffffffffff;
      lVar13 = lVar15 + 0x798;
      do {
        if (lVar14 == 0) goto LAB_1403ebb0e;
        uVar18 = *(ulonglong *)(lVar13 + 0x10);
        _Size = uVar18;
        if (uVar11 < uVar18) {
          _Size = uVar11;
        }
        iVar5 = memcmp(_Buf1,*(void **)(lVar13 + 8),_Size);
        lVar7 = uVar11 - uVar18;
        if (iVar5 != 0) {
          lVar7 = (longlong)iVar5;
        }
        plVar17 = (longlong *)((longlong)plVar17 + 1);
        lVar14 = lVar14 + -0x18;
        lVar13 = lVar13 + 0x18;
      } while ((char)((0 < lVar7) - (lVar7 < 0)) == '\x01');
      plVar6 = plVar17;
      if (0 < lVar7 == lVar7 < 0) {
        FUN_1400011d8(*param_3,_Buf1,1,1);
        param_2 = plVar17;
        goto LAB_1403ebc9a;
      }
LAB_1403ebb0e:
      bVar19 = lVar12 == 0;
      lVar12 = lVar12 + -1;
      if (bVar19) goto LAB_1403ebc17;
      lVar15 = *(longlong *)(lVar15 + 0x8a8 + (longlong)plVar6 * 8);
    } while( true );
  }
  local_458 = (undefined4)*param_3;
  uStack_454 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_450 = (undefined4)param_3[1];
  uStack_44c = *(undefined4 *)((longlong)param_3 + 0xc);
  local_448 = param_3[2];
  local_438 = 0;
  if (*param_3 == -1) goto LAB_1403ebc92;
  local_440 = param_2;
  lVar15 = FUN_1403e5080();
  *(undefined8 *)(lVar15 + 0x790) = 0;
  *(undefined2 *)(lVar15 + 0x8a2) = 0;
  *param_2 = lVar15;
  param_2[1] = 0;
  uVar11 = (ulonglong)*(ushort *)(lVar15 + 0x8a2);
  if (uVar11 < 0xb) {
    *(ushort *)(lVar15 + 0x8a2) = *(ushort *)(lVar15 + 0x8a2) + 1;
    *(longlong *)(lVar15 + 0x7a8 + uVar11 * 0x18) = local_448;
    puVar1 = (undefined4 *)(lVar15 + 0x798 + uVar11 * 0x18);
    *puVar1 = local_458;
    puVar1[1] = uStack_454;
    puVar1[2] = uStack_450;
    puVar1[3] = uStack_44c;
    FUN_140469a10(uVar11 * 0xb0 + lVar15,param_4,0xb0);
    goto LAB_1403ebbf8;
  }
  ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
LAB_1403ec24c:
  pcVar9 = &DAT_140577398;
  uVar10 = 0x20;
LAB_1403ec251:
  FUN_14046c120(pcVar9,uVar10,ppuVar16);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
LAB_1403ebc17:
  local_458 = (undefined4)*param_3;
  uStack_454 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_450 = (undefined4)param_3[1];
  uStack_44c = *(undefined4 *)((longlong)param_3 + 0xc);
  local_448 = param_3[2];
  local_430 = 0;
  local_438 = lVar15;
  local_428 = plVar6;
  if (*param_3 == -1) {
LAB_1403ebc92:
    lVar15 = CONCAT44(uStack_44c,uStack_450);
    local_440 = param_2;
LAB_1403ebc9a:
    lVar15 = (longlong)param_2 * 0xb0 + lVar15;
    FUN_140469a10(param_1,lVar15,0xb0);
    FUN_140469a10(lVar15,param_4,0xb0);
    return;
  }
  if (*(ushort *)(lVar15 + 0x8a2) < 0xb) {
    local_440 = param_2;
    FUN_1403e520e(local_270,&local_438,&local_458,param_4);
LAB_1403ebbf8:
    param_2[2] = param_2[2] + 1;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (&DAT_00000004 < plVar6) {
    if (plVar6 == (longlong *)&DAT_00000005) {
      bVar19 = false;
      uVar11 = 5;
    }
    else if (plVar6 == (longlong *)&DAT_00000006) {
      uVar11 = 5;
      bVar19 = true;
      plVar6 = (longlong *)0x0;
    }
    else {
      uVar11 = 6;
      bVar19 = true;
      plVar6 = (longlong *)((longlong)plVar6 + -7);
    }
  }
  else {
    uVar11 = 4;
    bVar19 = false;
  }
  local_440 = param_2;
  lVar14 = FUN_1403e5080();
  *(undefined8 *)(lVar14 + 0x790) = 0;
  *(undefined2 *)(lVar14 + 0x8a2) = 0;
  uVar18 = ~uVar11 + (ulonglong)*(ushort *)(lVar15 + 0x8a2);
  *(short *)(lVar14 + 0x8a2) = (short)uVar18;
  lVar12 = *(longlong *)(lVar15 + 0x798 + uVar11 * 0x18);
  puVar1 = (undefined4 *)(lVar15 + 0x7a0 + uVar11 * 0x18);
  local_418 = *puVar1;
  uStack_414 = puVar1[1];
  uStack_410 = puVar1[2];
  uStack_40c = puVar1[3];
  FUN_140469a10(local_270,uVar11 * 0xb0 + lVar15,0xb0);
  if (0xb < uVar18) {
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
    uVar10 = 0xb;
LAB_1403ec279:
    FUN_14046c060(0,uVar18,uVar10,ppuVar16);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140469a10(lVar14 + 0x798,lVar15 + 0x798 + (uVar11 + 1) * 0x18,uVar18 * 0x18);
  FUN_140469a10(lVar14,(uVar11 + 1) * 0xb0 + lVar15,uVar18 * 0xb0);
  *(short *)(lVar15 + 0x8a2) = (short)uVar11;
  local_338 = local_418;
  uStack_334 = uStack_414;
  uStack_330 = uStack_410;
  uStack_32c = uStack_40c;
  FUN_140469a10(local_328,local_270,0xb0);
  local_f0 = lVar14;
  if (!bVar19) {
    local_f0 = lVar15;
  }
  local_e8 = 0;
  local_e0 = plVar6;
  FUN_1403e520e(local_270,&local_f0,&local_458,param_4);
  FUN_140469a10(local_1b0,&local_338,0xc0);
  if (lVar12 == -1) goto LAB_1403ebbf8;
  local_400 = lVar12;
  FUN_140469a10(&uStack_3f8,local_1b0,0xc0);
  lVar13 = 0;
  lVar12 = *(longlong *)(lVar15 + 0x790);
  while (lVar12 != 0) {
    uVar2 = *(ushort *)(lVar15 + 0x8a0);
    local_488 = (ulonglong)uVar2;
    uVar3 = *(ushort *)(lVar12 + 0x8a2);
    if (uVar3 < 0xb) {
      FUN_1403e546a(lVar12,local_488,&local_400,local_3e8,lVar14);
      goto LAB_1403ebbf8;
    }
    uVar11 = 4;
    if (uVar2 < 5) {
LAB_1403ebeec:
      plVar6 = &local_460;
    }
    else {
      if (uVar2 == 5) {
        uVar11 = 5;
        goto LAB_1403ebeec;
      }
      if (uVar2 == 6) {
        uVar11 = 5;
        local_488 = 0;
      }
      else {
        local_488 = local_488 - 7;
        uVar11 = 6;
      }
      plVar6 = &local_468;
    }
    lVar15 = FUN_1403e50d6();
    *(undefined8 *)(lVar15 + 0x790) = 0;
    *(undefined2 *)(lVar15 + 0x8a2) = 0;
    uVar18 = ~uVar11 + (ulonglong)*(ushort *)(lVar12 + 0x8a2);
    *(short *)(lVar15 + 0x8a2) = (short)uVar18;
    local_408 = *(longlong *)(lVar12 + 0x798 + uVar11 * 0x18);
    puVar1 = (undefined4 *)(lVar12 + 0x7a0 + uVar11 * 0x18);
    local_418 = *puVar1;
    uStack_414 = puVar1[1];
    uStack_410 = puVar1[2];
    uStack_40c = puVar1[3];
    FUN_140469a10(&local_f0,uVar11 * 0xb0 + lVar12,0xb0);
    if (0xb < uVar18) {
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
      uVar10 = 0xb;
      goto LAB_1403ec279;
    }
    FUN_140469a10(lVar15 + 0x798,lVar12 + 0x798 + (uVar11 + 1) * 0x18,uVar18 * 0x18);
    FUN_140469a10(lVar15,(uVar11 + 1) * 0xb0 + lVar12,uVar18 * 0xb0);
    *(short *)(lVar12 + 0x8a2) = (short)uVar11;
    local_338 = local_418;
    uStack_334 = uStack_414;
    uStack_330 = uStack_410;
    uStack_32c = uStack_40c;
    FUN_140469a10(local_328,&local_f0,0xb0);
    uVar18 = (ulonglong)*(ushort *)(lVar15 + 0x8a2) + 1;
    if (0xb < (ulonglong)*(ushort *)(lVar15 + 0x8a2)) {
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
      uVar10 = 0xc;
      goto LAB_1403ec279;
    }
    if ((uint)uVar3 - (int)uVar11 != (int)uVar18) {
      pcVar9 = "assertion failed: src.len() == dst.len()";
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
      uVar10 = 0x28;
      goto LAB_1403ec251;
    }
    lVar13 = lVar13 + 1;
    FUN_140469a10(lVar15 + 0x8a8,lVar12 + uVar11 * 8 + 0x8b0,(int)uVar18 * 8);
    uVar11 = 0;
    do {
      lVar7 = *(longlong *)(lVar15 + 0x8a8 + uVar11 * 8);
      *(longlong *)(lVar7 + 0x790) = lVar15;
      *(short *)(lVar7 + 0x8a0) = (short)uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar18 != uVar11);
    FUN_140469a10(local_1b0,&local_338,0xc0);
    local_468 = lVar15;
    local_460 = lVar12;
    FUN_1403e546a(*plVar6,local_488,&local_400,local_3e8,lVar14);
    FUN_140469a10(local_270,local_1b0,0xc0);
    lVar15 = local_460;
    lVar14 = local_468;
    if (local_408 == -1) goto LAB_1403ebbf8;
    local_400 = local_408;
    FUN_140469a10(&uStack_3f8,local_270,0xc0);
    lVar12 = *(longlong *)(lVar15 + 0x790);
  }
  lVar15 = *param_2;
  if (lVar15 == 0) {
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0;
LAB_1403ec2b9:
    FUN_14046c1e0(ppuVar16);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar12 = param_2[1];
  lVar7 = FUN_1403e50d6();
  *(undefined8 *)(lVar7 + 0x790) = 0;
  *(undefined2 *)(lVar7 + 0x8a2) = 0;
  *(longlong *)(lVar7 + 0x8a8) = lVar15;
  lVar8 = lVar12 + 1;
  if (lVar8 == 0) {
    ppuVar16 = (undefined **)&DAT_140576a00;
    goto LAB_1403ec2b9;
  }
  *(longlong *)(lVar15 + 0x790) = lVar7;
  *(undefined2 *)(lVar15 + 0x8a0) = 0;
  *param_2 = lVar7;
  param_2[1] = lVar8;
  if (lVar13 != lVar12) {
    pcVar9 = &DAT_1405773d0;
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
    uVar10 = 0x30;
    goto LAB_1403ec251;
  }
  uVar2 = *(ushort *)(lVar7 + 0x8a2);
  uVar11 = (ulonglong)uVar2;
  if (uVar11 < 0xb) {
    *(ushort *)(lVar7 + 0x8a2) = uVar2 + 1;
    *(undefined8 *)(lVar7 + 0x7a8 + uVar11 * 0x18) = local_3f0;
    puVar1 = (undefined4 *)(lVar7 + 0x798 + uVar11 * 0x18);
    *puVar1 = (undefined4)local_400;
    puVar1[1] = local_400._4_4_;
    puVar1[2] = uStack_3f8;
    puVar1[3] = uStack_3f4;
    FUN_140469a10(lVar7 + uVar11 * 0xb0,local_3e8,0xb0);
    *(longlong *)(lVar7 + 0x8b0 + uVar11 * 8) = lVar14;
    *(longlong *)(lVar14 + 0x790) = lVar7;
    *(ushort *)(lVar14 + 0x8a0) = uVar2 + 1;
    goto LAB_1403ebbf8;
  }
  ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
  goto LAB_1403ec24c;
}


