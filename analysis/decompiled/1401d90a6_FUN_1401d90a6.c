// FUN_1401d90a6 @ 1401d90a6 size=2197

void FUN_1401d90a6(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  ushort uVar1;
  ushort uVar2;
  void *_Buf1;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong _Size;
  undefined **ppuVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  bool bVar18;
  ulonglong local_420;
  undefined8 *local_3f8;
  undefined8 *local_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  longlong local_3d8;
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 local_3c0;
  undefined8 *local_3b8;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  longlong local_390;
  undefined8 local_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 local_378;
  undefined1 local_370 [152];
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 local_2c8 [160];
  undefined1 local_228 [168];
  undefined1 local_180 [168];
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  
  puVar5 = (undefined8 *)*param_2;
  if (puVar5 != (undefined8 *)0x0) {
    lVar13 = param_2[1];
    _Buf1 = (void *)param_3[1];
    uVar12 = param_3[2];
    do {
      puVar7 = (undefined8 *)(ulonglong)*(ushort *)((longlong)puVar5 + 0x79a);
      lVar14 = (ulonglong)((uint)*(ushort *)((longlong)puVar5 + 0x79a) * 8) * 3;
      puVar16 = (undefined8 *)0xffffffffffffffff;
      puVar8 = puVar5 + 1;
      do {
        if (lVar14 == 0) goto LAB_1401d9163;
        uVar17 = puVar8[2];
        _Size = uVar17;
        if (uVar12 < uVar17) {
          _Size = uVar12;
        }
        iVar4 = memcmp(_Buf1,(void *)puVar8[1],_Size);
        lVar9 = uVar12 - uVar17;
        if (iVar4 != 0) {
          lVar9 = (longlong)iVar4;
        }
        puVar16 = (undefined8 *)((longlong)puVar16 + 1);
        lVar14 = lVar14 + -0x18;
        puVar8 = puVar8 + 3;
      } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
      puVar7 = puVar16;
      if (0 < lVar9 == lVar9 < 0) {
        FUN_1400011d8(*param_3,_Buf1,1,1);
        param_2 = puVar16;
        goto LAB_1401d92ec;
      }
LAB_1401d9163:
      bVar18 = lVar13 == 0;
      lVar13 = lVar13 + -1;
      if (bVar18) goto LAB_1401d9269;
      puVar5 = (undefined8 *)puVar5[(longlong)puVar7 + 0xf4];
    } while( true );
  }
  local_3e8 = (undefined4)*param_3;
  uStack_3e4 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_3e0 = (undefined4)param_3[1];
  uStack_3dc = *(undefined4 *)((longlong)param_3 + 0xc);
  local_3d8 = param_3[2];
  local_3c8 = (undefined8 *)0x0;
  if (*param_3 == -1) goto LAB_1401d92e4;
  local_3d0 = param_2;
  puVar5 = (undefined8 *)FUN_1401dc437();
  *puVar5 = 0;
  *(undefined2 *)((longlong)puVar5 + 0x79a) = 0;
  *param_2 = puVar5;
  param_2[1] = 0;
  uVar12 = (ulonglong)*(ushort *)((longlong)puVar5 + 0x79a);
  if (uVar12 < 0xb) {
    *(ushort *)((longlong)puVar5 + 0x79a) = *(ushort *)((longlong)puVar5 + 0x79a) + 1;
    puVar5[uVar12 * 3 + 3] = local_3d8;
    puVar8 = puVar5 + uVar12 * 3 + 1;
    *(undefined4 *)puVar8 = local_3e8;
    *(undefined4 *)((longlong)puVar8 + 4) = uStack_3e4;
    *(undefined4 *)(puVar8 + 1) = uStack_3e0;
    *(undefined4 *)((longlong)puVar8 + 0xc) = uStack_3dc;
    FUN_140469a10(puVar5 + uVar12 * 0x13 + 0x22,param_4,0x98);
    goto LAB_1401d924a;
  }
  ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
LAB_1401d989c:
  pcVar10 = &DAT_140577398;
  uVar11 = 0x20;
LAB_1401d98a1:
  FUN_14046c120(pcVar10,uVar11,ppuVar15);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
LAB_1401d9269:
  local_3e8 = (undefined4)*param_3;
  uStack_3e4 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_3e0 = (undefined4)param_3[1];
  uStack_3dc = *(undefined4 *)((longlong)param_3 + 0xc);
  local_3d8 = param_3[2];
  local_3c0 = 0;
  local_3c8 = puVar5;
  local_3b8 = puVar7;
  if (*param_3 == -1) {
LAB_1401d92e4:
    puVar5 = (undefined8 *)CONCAT44(uStack_3dc,uStack_3e0);
    local_3d0 = param_2;
LAB_1401d92ec:
    FUN_140469a10(param_1,puVar5 + (longlong)param_2 * 0x13 + 0x22,0x98);
    FUN_140469a10(puVar5 + (longlong)param_2 * 0x13 + 0x22,param_4,0x98);
    return;
  }
  if (*(ushort *)((longlong)puVar5 + 0x79a) < 0xb) {
    local_3d0 = param_2;
    FUN_1401dc5fc(local_228,&local_3c8,&local_3e8,param_4);
LAB_1401d924a:
    param_2[2] = param_2[2] + 1;
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  if (&DAT_00000004 < puVar7) {
    if (puVar7 == (undefined8 *)&DAT_00000005) {
      bVar18 = false;
      uVar12 = 5;
    }
    else if (puVar7 == (undefined8 *)&DAT_00000006) {
      uVar12 = 5;
      bVar18 = true;
      puVar7 = (undefined8 *)0x0;
    }
    else {
      uVar12 = 6;
      bVar18 = true;
      puVar7 = (undefined8 *)((longlong)puVar7 + -7);
    }
  }
  else {
    uVar12 = 4;
    bVar18 = false;
  }
  local_3d0 = param_2;
  puVar16 = (undefined8 *)FUN_1401dc437();
  *puVar16 = 0;
  *(undefined2 *)((longlong)puVar16 + 0x79a) = 0;
  uVar17 = ~uVar12 + (ulonglong)*(ushort *)((longlong)puVar5 + 0x79a);
  *(short *)((longlong)puVar16 + 0x79a) = (short)uVar17;
  lVar13 = puVar5[uVar12 * 3 + 1];
  puVar8 = puVar5 + uVar12 * 3 + 2;
  local_3a8 = *(undefined4 *)puVar8;
  uStack_3a4 = *(undefined4 *)((longlong)puVar8 + 4);
  uStack_3a0 = *(undefined4 *)(puVar8 + 1);
  uStack_39c = *(undefined4 *)((longlong)puVar8 + 0xc);
  FUN_140469a10(local_228,puVar5 + uVar12 * 0x13 + 0x22,0x98);
  if (0xb < uVar17) {
    ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
    uVar11 = 0xb;
LAB_1401d98c9:
    FUN_14046c060(0,uVar17,uVar11,ppuVar15);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(puVar16 + 1,puVar5 + (uVar12 + 1) * 3 + 1,uVar17 * 0x18);
  FUN_140469a10(puVar16 + 0x22,puVar5 + (uVar12 + 1) * 0x13 + 0x22,uVar17 * 0x98);
  *(short *)((longlong)puVar5 + 0x79a) = (short)uVar12;
  local_2d8 = local_3a8;
  uStack_2d4 = uStack_3a4;
  uStack_2d0 = uStack_3a0;
  uStack_2cc = uStack_39c;
  FUN_140469a10(local_2c8,local_228,0x98);
  local_d8 = puVar5;
  if (bVar18) {
    local_d8 = puVar16;
  }
  local_d0 = 0;
  local_c8 = puVar7;
  FUN_1401dc5fc(local_228,&local_d8,&local_3e8,param_4);
  FUN_140469a10(local_180,&local_2d8,0xa8);
  if (lVar13 == -1) goto LAB_1401d924a;
  local_388 = lVar13;
  FUN_140469a10(&uStack_380,local_180,0xa8);
  puVar8 = (undefined8 *)*puVar5;
  lVar13 = 0;
  if (puVar8 != (undefined8 *)0x0) {
    do {
      uVar1 = *(ushort *)(puVar5 + 0xf3);
      local_420 = (ulonglong)uVar1;
      uVar2 = *(ushort *)((longlong)puVar8 + 0x79a);
      if (uVar2 < 0xb) {
        FUN_1401dc462(puVar8,local_420,&local_388,local_370,puVar16);
        goto LAB_1401d924a;
      }
      uVar12 = 4;
      if (uVar1 < 5) {
LAB_1401d955f:
        ppuVar6 = &local_3f0;
      }
      else {
        if (uVar1 == 5) {
          uVar12 = 5;
          goto LAB_1401d955f;
        }
        if (uVar1 == 6) {
          uVar12 = 5;
          local_420 = 0;
        }
        else {
          local_420 = local_420 - 7;
          uVar12 = 6;
        }
        ppuVar6 = &local_3f8;
      }
      puVar7 = (undefined8 *)FUN_1401dc5d1();
      *puVar7 = 0;
      *(undefined2 *)((longlong)puVar7 + 0x79a) = 0;
      uVar17 = ~uVar12 + (ulonglong)*(ushort *)((longlong)puVar8 + 0x79a);
      *(short *)((longlong)puVar7 + 0x79a) = (short)uVar17;
      local_390 = puVar8[uVar12 * 3 + 1];
      puVar5 = puVar8 + uVar12 * 3 + 2;
      local_3a8 = *(undefined4 *)puVar5;
      uStack_3a4 = *(undefined4 *)((longlong)puVar5 + 4);
      uStack_3a0 = *(undefined4 *)(puVar5 + 1);
      uStack_39c = *(undefined4 *)((longlong)puVar5 + 0xc);
      FUN_140469a10(&local_d8,puVar8 + uVar12 * 0x13 + 0x22,0x98);
      if (0xb < uVar17) {
        ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
        uVar11 = 0xb;
        goto LAB_1401d98c9;
      }
      FUN_140469a10(puVar7 + 1,puVar8 + (uVar12 + 1) * 3 + 1,uVar17 * 0x18);
      FUN_140469a10(puVar7 + 0x22,puVar8 + (uVar12 + 1) * 0x13 + 0x22,uVar17 * 0x98);
      *(short *)((longlong)puVar8 + 0x79a) = (short)uVar12;
      local_2d8 = local_3a8;
      uStack_2d4 = uStack_3a4;
      uStack_2d0 = uStack_3a0;
      uStack_2cc = uStack_39c;
      FUN_140469a10(local_2c8,&local_d8,0x98);
      uVar17 = (ulonglong)*(ushort *)((longlong)puVar7 + 0x79a) + 1;
      if (0xb < (ulonglong)*(ushort *)((longlong)puVar7 + 0x79a)) {
        ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
        uVar11 = 0xc;
        goto LAB_1401d98c9;
      }
      if ((uint)uVar2 - (int)uVar12 != (int)uVar17) {
        pcVar10 = "assertion failed: src.len() == dst.len()";
        ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
        uVar11 = 0x28;
        goto LAB_1401d98a1;
      }
      lVar13 = lVar13 + 1;
      FUN_140469a10(puVar7 + 0xf4,puVar8 + uVar12 + 0xf5,(int)uVar17 * 8);
      uVar12 = 0;
      do {
        puVar5 = (undefined8 *)puVar7[uVar12 + 0xf4];
        *puVar5 = puVar7;
        *(short *)(puVar5 + 0xf3) = (short)uVar12;
        uVar12 = uVar12 + 1;
      } while (uVar17 != uVar12);
      FUN_140469a10(local_180,&local_2d8,0xa8);
      local_3f8 = puVar7;
      local_3f0 = puVar8;
      FUN_1401dc462(*ppuVar6,local_420,&local_388,local_370,puVar16);
      FUN_140469a10(local_228,local_180,0xa8);
      puVar5 = local_3f0;
      puVar16 = local_3f8;
      if (local_390 == -1) goto LAB_1401d924a;
      local_388 = local_390;
      FUN_140469a10(&uStack_380,local_228,0xa8);
      puVar8 = (undefined8 *)*puVar5;
    } while (puVar8 != (undefined8 *)0x0);
  }
  puVar5 = (undefined8 *)*param_2;
  if (puVar5 == (undefined8 *)0x0) {
    ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0;
LAB_1401d9909:
    FUN_14046c1e0(ppuVar15);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar14 = param_2[1];
  puVar8 = (undefined8 *)FUN_1401dc5d1();
  *puVar8 = 0;
  *(undefined2 *)((longlong)puVar8 + 0x79a) = 0;
  puVar8[0xf4] = puVar5;
  lVar9 = lVar14 + 1;
  if (lVar9 == 0) {
    ppuVar15 = (undefined **)&DAT_140576a00;
    goto LAB_1401d9909;
  }
  *puVar5 = puVar8;
  *(undefined2 *)(puVar5 + 0xf3) = 0;
  *param_2 = puVar8;
  param_2[1] = lVar9;
  if (lVar13 != lVar14) {
    pcVar10 = &DAT_1405773d0;
    ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
    uVar11 = 0x30;
    goto LAB_1401d98a1;
  }
  uVar1 = *(ushort *)((longlong)puVar8 + 0x79a);
  uVar12 = (ulonglong)uVar1;
  if (uVar12 < 0xb) {
    *(ushort *)((longlong)puVar8 + 0x79a) = uVar1 + 1;
    puVar8[uVar12 * 3 + 3] = local_378;
    puVar5 = puVar8 + uVar12 * 3 + 1;
    *(undefined4 *)puVar5 = (undefined4)local_388;
    *(undefined4 *)((longlong)puVar5 + 4) = local_388._4_4_;
    *(undefined4 *)(puVar5 + 1) = uStack_380;
    *(undefined4 *)((longlong)puVar5 + 0xc) = uStack_37c;
    FUN_140469a10(puVar8 + uVar12 * 0x13 + 0x22,local_370,0x98);
    puVar8[uVar12 + 0xf5] = puVar16;
    *puVar16 = puVar8;
    *(ushort *)(puVar16 + 0xf3) = uVar1 + 1;
    goto LAB_1401d924a;
  }
  ppuVar15 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
  goto LAB_1401d989c;
}


