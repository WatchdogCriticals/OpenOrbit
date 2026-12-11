// FUN_140285f19 @ 140285f19 size=1712

void FUN_140285f19(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  code *pcVar4;
  undefined5 uVar5;
  char *pcVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  byte *_Buf2;
  longlong lVar14;
  size_t _Size;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 in_stack_fffffffffffffa58;
  undefined4 uVar23;
  undefined1 local_589;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  size_t local_578;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 local_520;
  char *local_518;
  longlong lStack_510;
  longlong local_4e0 [3];
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined4 *local_4a0;
  undefined8 local_498;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined4 *local_3d8;
  undefined8 *local_3d0;
  undefined1 local_3c8 [360];
  undefined1 local_260 [24];
  undefined8 local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined local_238 [512];
  
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffa58 >> 0x20);
  FUN_140469a10(local_238,param_1,0x200);
  FUN_140469a10(local_3c8,param_1 + 0x200,400);
  local_3e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_3f8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3f4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3f0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3ec = *(undefined4 *)(param_1 + 0x39c);
  local_498 = 0;
  local_4c8 = "notif_open";
  local_4c0 = (undefined **)0xa;
  uStack_4b8 = "n";
  local_4b0 = 1;
  uStack_4a8 = local_238;
  local_4a0 = &local_3f8;
  FUN_14028eda4(&local_568);
  lVar14 = uStack_560;
  if ((char)local_568 == -1) {
    local_498 = 0;
    local_4c8 = "notif_open";
    local_4c0 = (undefined **)0xa;
    uStack_4b8 = "appId";
    local_4b0 = 5;
    uStack_4a8 = local_238;
    local_4a0 = &local_3f8;
    FUN_1400b4016(&local_540);
    if ((char)local_540 == -1) {
      local_578 = CONCAT44(uStack_524,uStack_528);
      local_588 = (undefined4)uStack_538;
      uStack_584 = uStack_538._4_4_;
      uStack_580 = (undefined4)local_530;
      uStack_57c = local_530._4_4_;
      FUN_140193de0(&local_4c8,lVar14 + 0x20);
      lVar7 = (longlong)local_4c0;
      _Size = local_578;
      uVar12 = CONCAT71((int7)((ulonglong)(lVar14 + 0x20) >> 8),(undefined1)uStack_4b8);
      lVar14 = *(longlong *)((longlong)local_4c0 + 0x30);
      if (lVar14 != 0) {
        lVar3 = *(longlong *)((longlong)local_4c0 + 0x28);
        _Buf2 = (byte *)CONCAT44(uStack_57c,uStack_580);
        lVar18 = 0;
        do {
          if ((*(size_t *)(lVar3 + 0x10 + lVar18) == _Size) &&
             (iVar9 = memcmp(*(void **)(lVar3 + 8 + lVar18),_Buf2,_Size), iVar9 == 0))
          goto LAB_14028617d;
          lVar18 = lVar18 + 0x48;
        } while (lVar14 * 0x48 != lVar18);
      }
      lVar14 = *(longlong *)(lVar7 + 0x18);
      if (lVar14 != 0) {
        lVar3 = *(longlong *)(lVar7 + 0x10);
        _Buf2 = (byte *)CONCAT44(uStack_57c,uStack_580);
        lVar18 = 0;
        do {
          if ((*(size_t *)(lVar3 + 0x28 + lVar18) == local_578) &&
             (iVar9 = memcmp(*(void **)(lVar3 + 0x20 + lVar18),_Buf2,local_578), _Size = local_578,
             iVar9 == 0)) goto LAB_14028617d;
          lVar18 = lVar18 + 0x98;
        } while (lVar14 * 0x98 != lVar18);
      }
      FUN_1400246e3(lVar7,uVar12 & 0xffffffff);
      goto LAB_140286292;
    }
    uVar19 = (undefined4)local_540;
    uVar20 = local_540._4_4_;
    uVar21 = (undefined4)uStack_538;
    uVar22 = uStack_538._4_4_;
    local_558 = (undefined4)local_530;
    uStack_554 = local_530._4_4_;
    uStack_550 = uStack_528;
    uStack_54c = uStack_524;
  }
  else {
    uVar19 = (undefined4)local_568;
    uVar20 = local_568._4_4_;
    uVar21 = (undefined4)uStack_560;
    uVar22 = uStack_560._4_4_;
  }
  local_4b0 = CONCAT44(uStack_554,local_558);
  uStack_4a8 = (undefined *)CONCAT44(uStack_54c,uStack_550);
  local_4c0 = (undefined **)CONCAT44(uVar20,uVar19);
  uStack_4b8 = (char *)CONCAT44(uVar22,uVar21);
  local_4c8 = (char *)0x1;
  FUN_14009f6b9(param_1 + 0x200,local_248,&local_4c8,local_260,CONCAT44(uVar23,local_240),local_23c)
  ;
  goto LAB_14028607a;
LAB_14028617d:
  FUN_1400246e3(lVar7,uVar12 & 0xffffffff);
  if (_Size - 1 < 0x100) {
    pbVar11 = _Buf2;
    while (pbVar11 != _Buf2 + _Size) {
      bVar2 = *pbVar11;
      uVar16 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar17 = bVar2 & 0x1f;
        pbVar1 = pbVar11 + 1;
        if (bVar2 < 0xe0) {
          pbVar11 = pbVar11 + 2;
          uVar16 = uVar17 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar16 = pbVar11[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar11 = pbVar11 + 3;
            uVar16 = uVar16 | uVar17 << 0xc;
          }
          else {
            pbVar1 = pbVar11 + 3;
            pbVar11 = pbVar11 + 4;
            uVar16 = *pbVar1 & 0x3f | uVar16 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar11 = pbVar11 + 1;
      }
      if ((((uVar16 < 0x20) || (uVar16 - 0x7f < 0x21)) ||
          ((uVar16 < 0x40 && ((0xd000040400000000U >> ((ulonglong)uVar16 & 0x3f) & 1) != 0)))) ||
         (uVar16 == 0x7c)) goto LAB_140286292;
    }
    cVar8 = FUN_1400c2e05("..~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\zip-9.7.0\\src\\path.rs"
                          ,2,_Buf2,_Size);
    if (((cVar8 == '\0') && (cVar8 = FUN_1400c2e05(&DAT_140575e08,3,_Buf2,_Size), cVar8 == '\0')) &&
       ((_Size == 0 || ((*_Buf2 != 0x2f && (*_Buf2 != 0x5c)))))) {
      puVar10 = &local_4c8;
      FUN_140369d50(puVar10,&DAT_1405409c8,0xc);
      local_3d8 = &local_588;
      local_3d0 = &DAT_1400058a5;
      FUN_140004220(local_4e0,&DAT_1405409d4);
      FUN_14037d520(puVar10,local_4e0);
      FUN_14036e210(&local_520,puVar10);
      pcVar6 = local_518;
      if ((int)local_520 == 2) {
        uVar15 = 0x22;
        puVar10 = (undefined8 *)FUN_140361f10(0,0x22);
        if (puVar10 == (undefined8 *)0x0) {
          uVar15 = 0x22;
          goto LAB_1402865b6;
        }
        puVar10[2] = 0x707061276c206572;
        puVar10[3] = 0x6e6f697a6163696c;
        *(undefined4 *)puVar10 = 0x6f706d49;
        *(undefined4 *)((longlong)puVar10 + 4) = 0x62697373;
        *(undefined4 *)(puVar10 + 1) = 0x20656c69;
        *(undefined4 *)((longlong)puVar10 + 0xc) = 0x69727061;
        *(undefined2 *)(puVar10 + 4) = 0x2e65;
        if ((1 < ((uint)pcVar6 & 3) - 2) && (((ulonglong)pcVar6 & 3) != 0)) {
          (**(code **)(pcVar6 + 0x17))(pcVar6 + -1);
        }
      }
      else {
        FUN_140195901(&local_520);
        uVar15 = 0xffffffffffffffff;
      }
      FUN_14019595d(&local_4c8);
      uVar13 = 0x22;
      goto LAB_14028631e;
    }
  }
LAB_140286292:
  if (1 < DAT_1405cbcb8) {
    local_4c8 = &DAT_14053ed28;
    local_4c0 = (undefined **)0x18;
    uStack_4b8 = &DAT_14053ed28;
    local_4b0 = 0x18;
    uStack_4a8 = &DAT_140540998;
    FUN_1402ad541("notif_open rejected an unknown or malformed app id",0x65,2);
  }
  uVar13 = 0x18;
  puVar10 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar10 == (undefined8 *)0x0) {
    uVar15 = 0x18;
LAB_1402865b6:
    FUN_14046a627(1,uVar15);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *(undefined4 *)puVar10 = 0x6c707041;
  *(undefined4 *)((longlong)puVar10 + 4) = 0x7a616369;
  *(undefined4 *)(puVar10 + 1) = 0x656e6f69;
  *(undefined4 *)((longlong)puVar10 + 0xc) = 0x6e6f6e20;
  puVar10[2] = 0x2e6164696c617620;
  uVar15 = 0x18;
LAB_14028631e:
  FUN_1400011d8(CONCAT44(uStack_584,local_588),CONCAT44(uStack_57c,uStack_580),1,1);
  if ((int)uVar15 == -1) {
    local_4c8 = (char *)CONCAT71(local_4c8._1_7_,0xff);
  }
  else {
    local_540 = uVar15;
    uStack_538 = puVar10;
    local_530 = uVar13;
    FUN_14009f58d(&local_4c8);
    if ((char)local_4c8 == -1) {
      local_4e0[0] = (longlong)local_4c0;
      local_4c8 = (char *)&local_520;
      local_520 = 0;
      local_518 = (char *)0x1;
      lStack_510 = 0;
      uStack_4b8 = (char *)0x60000020;
      local_4c0 = &PTR_DAT_140542088;
      cVar8 = FUN_14034e2be();
      lVar14 = local_520;
      if (cVar8 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_589,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_568 = local_518;
      uStack_560 = lStack_510;
      FUN_140068999(local_4e0);
      local_4c8._0_1_ = '\x03';
    }
    else {
      uVar23 = local_4c8._1_4_;
      uVar5 = CONCAT14(local_520._7_1_,local_4c8._4_4_);
      local_520 = CONCAT44((int)((uint5)uVar5 >> 8),uVar23);
      local_568 = uStack_4b8;
      uStack_560 = local_4b0;
      lVar14 = (longlong)local_4c0;
    }
    uVar23 = (int)local_520;
    local_4c8._0_5_ = CONCAT41(uVar23,(char)local_4c8);
    local_4c8 = (char *)CONCAT44(local_520._3_4_,(undefined4)local_4c8);
    uStack_4b8 = local_568;
    local_4b0 = uStack_560;
    local_4c0 = (undefined **)lVar14;
  }
  FUN_14022f3fe(local_3c8,&local_4c8);
LAB_14028607a:
  FUN_1400855b0(&local_3f8);
  FUN_140085521(local_238);
  return;
}


