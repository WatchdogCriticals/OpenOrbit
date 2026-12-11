// FUN_1401de417 @ 1401de417 size=3121

void FUN_1401de417(longlong param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  void *_Buf2;
  size_t _Size;
  longlong lVar7;
  code *pcVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  longlong *plVar16;
  void *pvVar17;
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  ushort uVar20;
  uint uVar21;
  longlong *plVar22;
  longlong *plVar23;
  int iVar24;
  longlong lVar25;
  longlong *plVar26;
  undefined1 (*pauVar27) [16];
  longlong lVar28;
  bool bVar29;
  double dVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  longlong *local_300;
  undefined8 local_2a0;
  longlong local_298;
  longlong *plStack_290;
  longlong *plStack_288;
  ulonglong local_280;
  undefined8 local_278;
  longlong *local_270;
  longlong local_268;
  undefined1 (*local_260) [16];
  longlong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  longlong local_240;
  longlong *local_238;
  longlong *local_230;
  undefined4 local_228;
  undefined1 local_224;
  undefined1 (*local_218) [16];
  longlong lStack_210;
  undefined8 local_208;
  longlong lStack_200;
  undefined8 local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  longlong local_1d8;
  longlong *plStack_1d0;
  longlong *plStack_1c8;
  ulonglong uStack_1c0;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  longlong local_a0;
  longlong *local_98;
  longlong *plStack_90;
  undefined1 local_88;
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  plVar3 = *(longlong **)(param_1 + 0x98);
  plVar4 = *(longlong **)(param_1 + 0xa0);
  FUN_14042458b(&local_1d8);
  if ((char)local_1d8 == -1) {
    plVar12 = plStack_1c8;
    plVar22 = plStack_1d0;
  }
  else {
    plVar12 = (longlong *)FUN_1401dddd2(&local_1d8);
    plVar22 = (longlong *)0x0;
  }
  local_278 = 0;
  local_270 = (longlong *)&DAT_00000008;
  local_268 = 0;
  local_1e8 = plVar22;
  local_1e0 = plVar12;
  FUN_1401df048(&local_1e8,param_1);
  lVar5 = *(longlong *)(param_1 + 0x88);
  lVar13 = param_1;
  local_300 = plVar22;
  while( true ) {
    plVar16 = plVar3;
    FUN_1401dff54(&local_a0,plVar3,plVar4);
    lVar7 = local_a0;
    plVar26 = local_270;
    uVar10 = local_278;
    if (local_a0 == -2) break;
    uVar19 = CONCAT71((int7)((ulonglong)lVar13 >> 8),local_88);
    local_1f8 = FUN_1400490af();
    local_218 = (undefined1 (*) [16])&DAT_140576b30;
    lStack_210 = 0;
    local_208 = 0;
    lStack_200 = 0;
    local_1f0 = plVar16;
    if (lVar7 == -1) {
      bVar29 = true;
    }
    else {
      local_1d8 = lVar7;
      plStack_1d0 = local_98;
      plStack_1c8 = plStack_90;
      plVar16 = &local_1d8;
      FUN_1401dffc5(&local_218,&local_1d8,uVar19 & 0xffffffff);
      bVar29 = false;
    }
LAB_1401de5bc:
    uVar21 = (uint)plVar16;
    lVar13 = FUN_1403646e0();
    if (uVar21 < 985000000) {
      iVar24 = uVar21 + 15000000;
LAB_1401de5e9:
      plVar16 = plVar4;
      if (plVar3 == (longlong *)0x0) {
        FUN_1401e0f56(&local_298,plVar4,lVar13,iVar24);
      }
      else if ((int)plVar3 == 1) {
        FUN_1401e1247();
      }
      else {
        FUN_1401e15f0();
      }
    }
    else {
      if (lVar13 != -1) {
        lVar13 = lVar13 + 1;
        iVar24 = uVar21 + 0xc54a17c0;
        goto LAB_1401de5e9;
      }
      plVar16 = plVar3;
      FUN_1401dff54(&local_1d8,plVar3,plVar4);
      if (local_1d8 == -2) {
        plStack_290 = (longlong *)CONCAT71(plStack_290._1_7_,1);
        local_298 = -2;
      }
      else {
        plStack_288 = plStack_1c8;
        local_280 = uStack_1c0;
        local_298 = local_1d8;
        plStack_290 = plStack_1d0;
      }
    }
    if (local_298 == -1) {
      bVar29 = true;
      goto LAB_1401de5bc;
    }
    if (local_298 != -2) {
      local_1d8 = local_298;
      plStack_1d0 = plStack_290;
      plStack_1c8 = plStack_288;
      plVar16 = &local_1d8;
      FUN_1401dffc5(&local_218,&local_1d8,local_280 & 0xff);
      goto LAB_1401de5bc;
    }
    if (bVar29) {
      FUN_1401df048(&local_1e8,param_1,&local_278);
    }
    auVar1 = *local_218;
    bVar29 = lStack_210 == 0;
    if (bVar29) {
      local_2a0 = 0;
    }
    else {
      local_260 = local_218 + lStack_210 * -2 + -2;
      local_2a0 = 0x10;
    }
    lVar7 = lStack_210 * 0x21;
    if (lStack_200 != 0) {
      pauVar18 = local_218 + 1;
      uVar21 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      lVar13 = lStack_200;
      pauVar27 = local_218;
LAB_1401de74d:
      uVar20 = (ushort)uVar21;
      while (uVar20 == 0) {
        auVar1 = *pauVar18;
        pauVar27 = pauVar27 + -0x20;
        pauVar18 = pauVar18 + 1;
        uVar20 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar21 = (uint)uVar20;
      }
      iVar24 = 0;
      if (uVar21 != 0) {
        for (; (uVar21 >> iVar24 & 1) == 0; iVar24 = iVar24 + 1) {
        }
      }
      uVar21 = uVar21 - 1 & uVar21;
      uVar15 = iVar24 << 5;
      lVar13 = lVar13 + -1;
      lVar6 = *(longlong *)((longlong)pauVar27 + (-0x20 - (ulonglong)uVar15));
      if (lVar6 != -1) {
        _Buf2 = *(void **)((longlong)pauVar27 + (-0x18 - (ulonglong)uVar15));
        _Size = *(size_t *)((longlong)pauVar27 + (-0x10 - (ulonglong)uVar15));
        bVar2 = *(byte *)((longlong)pauVar27 + (-8 - (ulonglong)uVar15));
        if (local_268 != 0) {
          lVar28 = local_268 * 0x140;
          plVar26 = local_270;
          do {
            if ((plVar26[2] == _Size) &&
               (iVar24 = memcmp((void *)plVar26[1],_Buf2,_Size), iVar24 == 0)) {
              lVar28 = plVar26[0x27];
              dVar30 = (double)round(((double)bVar2 *
                                     (double)(uint)(*(int *)((longlong)plVar26 + 0x13c) -
                                                   (int)lVar28)) / 100.0);
              uVar31 = 0;
              uVar32 = 0;
              if (0.0 <= dVar30) {
                uVar31 = SUB84(dVar30,0);
                uVar32 = (undefined4)((ulonglong)dVar30 >> 0x20);
              }
              dVar30 = 4294967295.0;
              if ((double)CONCAT44(uVar32,uVar31) <= 4294967295.0) {
                dVar30 = (double)CONCAT44(uVar32,uVar31);
              }
              iVar24 = SetMonitorBrightness(plVar26[6],(int)(longlong)dVar30 + (int)lVar28);
              if (iVar24 == 0) goto LAB_1401de800;
              lVar28 = FUN_1401de1a5(*(longlong *)(lVar5 + 0x14b8) + 0x10);
              if (lVar28 == 0) goto LAB_1401df041;
              FUN_140193de0(&local_1d8,lVar28);
              plVar26 = plStack_1d0;
              uVar11 = plStack_1c8._0_1_;
              if (plStack_1d0[3] == 0) goto LAB_1401de965;
              lVar28 = plStack_1d0[2];
              lVar25 = plStack_1d0[3] * 0x38;
              goto LAB_1401de8f1;
            }
            plVar26 = plVar26 + 0x28;
            lVar28 = lVar28 + -0x140;
          } while (lVar28 != 0);
        }
        if (local_300 != (longlong *)0x0) {
          FUN_140476821(&local_1d8,plVar22,plVar12);
          uVar19 = uStack_1c0;
          plVar16 = plStack_1c8;
          plVar26 = plStack_1d0;
          if ((char)local_1d8 == -1) {
            if (uStack_1c0 == 0) goto LAB_1401de953;
            lVar28 = uStack_1c0 * 0x30;
            lVar25 = 0;
            do {
              if (*(size_t *)((longlong)plVar16 + lVar25 + 0x28) == _Size) {
                pvVar17 = _Buf2;
                iVar24 = memcmp(*(void **)((longlong)plVar16 + lVar25 + 0x20),_Buf2,_Size);
                uVar31 = SUB84(pvVar17,0);
                if (iVar24 == 0) {
                  lVar28 = FUN_1403646e0();
                  lVar14 = FUN_1401de1a5(*(longlong *)(lVar5 + 0x14b8) + 0x10);
                  if (lVar14 == 0) goto LAB_1401df041;
                  FUN_140193de0(&local_1d8,lVar14 + 0x40);
                  *(byte *)(plStack_1d0 + 1) = bVar2;
                  plStack_1d0[2] = lVar28;
                  *(undefined4 *)(plStack_1d0 + 3) = uVar31;
                  FUN_1400246e3(plStack_1d0,(ulonglong)plStack_1c8 & 0xff);
                  FUN_140473e50(&local_d0,&local_1e8,*(undefined8 *)((longlong)plVar16 + lVar25 + 8)
                                ,*(undefined8 *)((longlong)plVar16 + lVar25 + 0x10),bVar2);
                  if (local_d0 != 0) {
                    lVar28 = FUN_1401de1a5(*(longlong *)(lVar5 + 0x14b8) + 0x10);
                    if (lVar28 == 0) {
LAB_1401df041:
                      FUN_1404767de();
                    /* WARNING: Does not return */
                      pcVar8 = (code *)invalidInstructionException();
                      (*pcVar8)();
                    }
                    FUN_140193de0(&local_1d8,lVar28);
                    plVar23 = plStack_1d0;
                    uVar11 = plStack_1c8._0_1_;
                    if (plStack_1d0[3] == 0) goto LAB_1401deca9;
                    lVar28 = plStack_1d0[2];
                    lVar25 = plStack_1d0[3] * 0x38;
                    goto LAB_1401dec60;
                  }
                  FUN_140420b76(&uStack_c8);
                  break;
                }
              }
              lVar25 = lVar25 + 0x30;
            } while (lVar28 != lVar25);
          }
          else {
            FUN_140420b76(&local_1d8);
            plVar16 = (longlong *)&DAT_00000008;
            plVar26 = (longlong *)0x0;
LAB_1401de953:
            uVar19 = 0;
          }
          goto LAB_1401deb2a;
        }
        local_300 = (longlong *)0x0;
        goto LAB_1401de800;
      }
      for (; lVar13 != 0; lVar13 = lVar13 + -1) {
        uVar20 = (ushort)uVar21;
        while (uVar20 == 0) {
          auVar1 = *pauVar18;
          pauVar27 = pauVar27 + -0x20;
          pauVar18 = pauVar18 + 1;
          uVar20 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar21 = (uint)uVar20;
        }
        iVar24 = 0;
        if (uVar21 != 0) {
          for (; (uVar21 >> iVar24 & 1) == 0; iVar24 = iVar24 + 1) {
          }
        }
        uVar21 = uVar21 - 1 & uVar21;
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar27 + (-0x20 - (ulonglong)(uint)(iVar24 << 5)))
                      ,*(undefined8 *)
                        ((longlong)pauVar27 + (-0x18 - (ulonglong)(uint)(iVar24 << 5))),1,1);
      }
    }
LAB_1401dee66:
    lVar13 = 0;
    if (!bVar29 && lVar7 != -0x31) {
      FUN_140006e1f(local_260,local_2a0);
    }
  }
  plVar23 = local_270 + local_268 * 0x28;
  plVar16 = local_270;
  if (local_268 == 0) {
LAB_1401def97:
    if (plVar23 != plVar16) {
      uVar19 = (ulonglong)((longlong)plVar23 - (longlong)plVar16) / 0x140;
      do {
        FUN_1401e025d(plVar16);
        plVar16 = plVar16 + 0x28;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  else {
    plVar9 = local_270;
    do {
      plVar16 = plVar9 + 0x28;
      lVar5 = *plVar9;
      if (lVar5 == -1) goto LAB_1401def97;
      lVar13 = plVar9[1];
      lVar7 = plVar9[3];
      lVar6 = plVar9[4];
      FUN_140469a10(&local_1d8,plVar9 + 6,0x108);
      iVar24 = DestroyPhysicalMonitors(1,&local_1d8);
      if (iVar24 == 0) {
        GetLastError();
      }
      FUN_1400011d8(lVar5,lVar13,1,1);
      FUN_1400011d8(lVar7,lVar6,1,1);
      plVar9 = plVar16;
    } while (plVar16 != plVar23);
  }
  FUN_1400011d8(uVar10,plVar26,8,0x140);
  if (plVar22 != (longlong *)0x0) {
    (**(code **)(*plVar22 + 0x10))();
    (**(code **)(*plVar12 + 0x10))();
  }
  FUN_1401e029b(plVar3,plVar4);
  FUN_14007ea27(param_1);
  return;
  while( true ) {
    lVar28 = lVar28 + 0x38;
    lVar25 = lVar25 + -0x38;
    if (lVar25 == 0) break;
LAB_1401de8f1:
    if ((*(size_t *)(lVar28 + 0x10) == _Size) &&
       (iVar24 = memcmp(*(void **)(lVar28 + 8),_Buf2,_Size), iVar24 == 0)) {
      *(byte *)(lVar28 + 0x31) = bVar2;
      break;
    }
  }
LAB_1401de965:
  FUN_140004610(&local_1d8,_Buf2,_Size);
  if (plVar26[4] != -1) {
    FUN_1400011d8(plVar26[4],plVar26[5],1,1);
  }
  plVar26[6] = (longlong)plStack_1c8;
  plVar26[4] = local_1d8;
  plVar26[5] = (longlong)plStack_1d0;
  *(undefined1 *)((longlong)plVar26 + 0x3c) = 1;
  FUN_1401dda0f(&local_d0,plVar26[2],plVar26[3]);
  lVar28 = plVar26[7];
  if (plVar26[4] == -1) {
    local_1d8 = -1;
  }
  else {
    FUN_140004610(&local_1d8,plVar26[5],plVar26[6]);
  }
  local_224 = *(undefined1 *)((longlong)plVar26 + 0x3c);
  local_248 = local_c0;
  local_258 = local_d0;
  uStack_250 = uStack_c8;
  local_230 = plStack_1c8;
  local_240 = local_1d8;
  local_238 = plStack_1d0;
  local_228 = (int)lVar28;
  FUN_1400246e3(plVar26,CONCAT71((int7)((ulonglong)&local_240 >> 8),uVar11));
  FUN_1401ddb26(&local_1d8,lVar5,&local_258);
  if (local_1d8 != -1) {
    FUN_1400827b6(&local_1d8);
  }
LAB_1401de800:
LAB_1401de805:
  FUN_1400011d8(lVar6,_Buf2,1,1);
  if (lVar13 == 0) goto LAB_1401dee66;
  goto LAB_1401de74d;
  while( true ) {
    lVar28 = lVar28 + 0x38;
    lVar25 = lVar25 + -0x38;
    if (lVar25 == 0) break;
LAB_1401dec60:
    if ((*(size_t *)(lVar28 + 0x10) == _Size) &&
       (iVar24 = memcmp(*(void **)(lVar28 + 8),_Buf2,_Size), iVar24 == 0)) {
      *(byte *)(lVar28 + 0x31) = bVar2;
      break;
    }
  }
LAB_1401deca9:
  FUN_140004610(&local_1d8,_Buf2,_Size);
  if (plVar23[4] != -1) {
    FUN_1400011d8(plVar23[4],plVar23[5],1,1);
  }
  plVar23[6] = (longlong)plStack_1c8;
  plVar23[4] = local_1d8;
  plVar23[5] = (longlong)plStack_1d0;
  *(undefined1 *)((longlong)plVar23 + 0x3c) = 1;
  FUN_1401dda0f(&local_80,plVar23[2],plVar23[3]);
  lVar28 = plVar23[7];
  if (plVar23[4] == -1) {
    local_1d8 = -1;
  }
  else {
    FUN_140004610(&local_1d8,plVar23[5],plVar23[6]);
  }
  local_224 = *(undefined1 *)((longlong)plVar23 + 0x3c);
  local_248 = local_70;
  local_258 = local_80;
  uStack_250 = uStack_78;
  local_230 = plStack_1c8;
  local_240 = local_1d8;
  local_238 = plStack_1d0;
  local_228 = (int)lVar28;
  FUN_1400246e3(plVar23,CONCAT71((int7)((ulonglong)&local_240 >> 8),uVar11));
  FUN_1401ddb26(&local_1d8,lVar5,&local_258);
  if (local_1d8 != -1) {
    FUN_1400827b6(&local_1d8);
  }
  FUN_1400bfb86(&local_d0);
LAB_1401deb2a:
  FUN_1401e0207(plVar16,uVar19);
  FUN_1400011d8(plVar26,plVar16,8,0x30);
  local_300 = plVar22;
  goto LAB_1401de805;
}


