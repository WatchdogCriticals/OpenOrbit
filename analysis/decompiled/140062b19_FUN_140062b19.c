// FUN_140062b19 @ 140062b19 size=9933

void FUN_140062b19(undefined8 *param_1,undefined8 param_2,undefined *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  ulonglong *_Buf1;
  undefined7 uVar22;
  uint uVar23;
  undefined *puVar24;
  uint uVar25;
  undefined *puVar26;
  ulonglong uVar27;
  undefined *puVar28;
  uint uVar29;
  undefined *_Size;
  undefined *puVar30;
  undefined *puVar31;
  bool bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined **ppuVar53;
  uint local_9c;
  undefined *local_90;
  ulonglong local_70;
  ulonglong *local_68;
  undefined8 local_60;
  
  puVar20 = param_3;
  local_90 = (undefined *)FUN_1403fad23(param_2);
  if (puVar20 == (undefined *)0x0) {
    puVar24 = (undefined *)0x2;
    local_90 = (undefined *)0x1;
    _Size = (undefined *)0x0;
    puVar28 = (undefined *)0x0;
    goto LAB_140062ba9;
  }
  puVar28 = (undefined *)0x0;
  do {
    puVar30 = local_90;
    lVar18 = FUN_140017c10(0x2b);
    if (lVar18 != 1) break;
    if (local_90[(longlong)puVar30] == '+') {
      puVar28 = puVar30 + 1;
      _Size = puVar20 + -(longlong)puVar28;
      if (puVar20 < puVar28 || _Size == (undefined *)0x0) {
        if (_Size == (undefined *)0x0) goto LAB_140062bee;
      }
      else if (-0x41 < (char)local_90[(longlong)puVar28]) {
LAB_140062bee:
        puVar31 = _Size;
        FUN_1403fad23(puVar28 + (longlong)local_90);
        puVar24 = local_90;
        if (puVar31 == (undefined *)0x0) {
          if (puVar30 <= puVar20) {
            _Size = (undefined *)0x1;
            goto LAB_140062fca;
          }
          ppuVar53 = &PTR_s____cargo_registry_src_index_crat_1404e2350;
        }
        else {
          if (puVar30 <= puVar20) {
            local_90 = (undefined *)FUN_1403fad23(puVar28 + (longlong)local_90);
            puVar28 = puVar30;
            goto LAB_140062c21;
          }
          ppuVar53 = &PTR_s____cargo_registry_src_index_crat_1404e2338;
        }
        puVar28 = (undefined *)0x0;
        goto LAB_14006512a;
      }
      ppuVar53 = &PTR_s____cargo_registry_src_index_crat_1404e2320;
      puVar30 = puVar20;
LAB_14006512a:
      FUN_14046c1c0(local_90,puVar20,puVar28,puVar30,ppuVar53);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  } while (puVar30 <= puVar20);
  puVar24 = (undefined *)0x1;
  _Size = puVar20;
  goto LAB_140062b82;
  while( true ) {
    puVar30 = puVar28 + (longlong)local_90;
    bVar1 = puVar30[-1];
    if ((char)bVar1 < '\0') {
      bVar2 = puVar30[-2];
      if ((char)bVar2 < -0x40) {
        bVar3 = puVar30[-3];
        if ((char)bVar3 < -0x40) {
          puVar31 = puVar30 + -4;
          uVar29 = bVar3 & 0x3f | ((byte)puVar30[-4] & 7) << 6;
        }
        else {
          puVar31 = puVar30 + -3;
          uVar29 = bVar3 & 0xf;
        }
        uVar29 = bVar2 & 0x3f | uVar29 << 6;
      }
      else {
        puVar31 = puVar30 + -2;
        uVar29 = bVar2 & 0x1f;
      }
      uVar29 = (uint)(bVar1 & 0x3f) | uVar29 << 6;
    }
    else {
      puVar31 = puVar30 + -1;
      uVar29 = (uint)bVar1;
    }
    puVar30 = puVar31 + -(longlong)local_90;
    if (uVar29 != 0x2b) break;
LAB_140062fca:
    puVar28 = puVar30;
    if (puVar28 == (undefined *)0x0) {
      puVar28 = (undefined *)0x0;
      break;
    }
  }
  local_90 = &DAT_1404f10b9;
LAB_140062b82:
  if (puVar20 == (undefined *)0x0) {
LAB_140062ba9:
    *param_1 = puVar24;
    param_1[1] = puVar28;
    param_1[2] = local_90;
    param_1[3] = _Size;
    return;
  }
LAB_140062c21:
  if (puVar28 == (undefined *)0x0) {
    uVar29 = 0;
  }
  else {
    uVar29 = 0;
    puVar20 = (undefined *)0x0;
    puVar30 = (undefined *)0x0;
    do {
      bVar6 = true;
      puVar31 = puVar20;
      if (puVar28 < puVar20) {
      }
      else {
        do {
          puVar20 = puVar24 + (longlong)puVar31;
          if (puVar28 + -(longlong)puVar31 < (undefined *)0x10) {
            if (puVar28 == puVar31) goto LAB_140062cc3;
            puVar26 = (undefined *)0x0;
            while (puVar20[(longlong)puVar26] != '+') {
              puVar26 = puVar26 + 1;
              if (puVar28 + -(longlong)puVar31 == puVar26) goto LAB_140062cc3;
            }
          }
          else {
            uVar19 = FUN_140017b30(0x2b);
            puVar26 = puVar20;
            if ((uVar19 & 1) == 0) {
LAB_140062cc3:
              puVar20 = puVar28;
              break;
            }
          }
          puVar20 = puVar26 + (longlong)puVar31 + 1;
          puVar26 = puVar26 + (longlong)puVar31;
          if ((puVar26 < puVar28) && (puVar24[(longlong)puVar26] == '+')) {
            bVar6 = false;
            puVar31 = puVar20;
            goto LAB_140062ccc;
          }
          puVar31 = puVar20;
        } while (puVar20 <= puVar28);
      }
      puVar26 = puVar28;
      puVar31 = puVar30;
LAB_140062ccc:
      lVar18 = (longlong)puVar26 - (longlong)puVar30;
      uVar21 = FUN_1403fad23(puVar30 + (longlong)puVar24);
      puVar30 = param_3;
      if (lVar18 == 0) {
        if (-1 < (longlong)param_3) {
          if (param_3 != (undefined *)0x0) {
            lVar18 = FUN_140361f10(0,param_3);
            if (lVar18 != 0) {
              FUN_140469a10(lVar18,param_2,param_3);
              uVar21 = 1;
              goto LAB_1400632e9;
            }
            goto LAB_140065138;
          }
          uVar21 = 1;
          puVar30 = (undefined *)0x0;
          lVar18 = 1;
          goto LAB_1400632e4;
        }
        goto LAB_140062fa8;
      }
      FUN_140002e90(&local_70,uVar21,lVar18);
      switch(local_60) {
      case 3:
        if (*(char *)((longlong)local_68 + 2) == 'T' && (short)*local_68 == 0x4c41) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0x40;
          if (*(char *)((longlong)local_68 + 2) != 'D' || (short)*local_68 != 0x4d43)
          goto switchD_140062d12_caseD_8;
        }
        break;
      case 4:
        if ((uint)*local_68 != 0x4c525443) {
          uVar16 = 0x40;
          if ((uint)*local_68 == 0x4154454d) break;
          goto switchD_140062d12_caseD_8;
        }
LAB_140062e8f:
        uVar16 = 8;
        break;
      case 5:
        if (*(char *)((longlong)local_68 + 4) != 'R' || (uint)*local_68 != 0x45505553) {
          uVar23 = (uint)*local_68 ^ 0x46494853;
          uVar25 = *(byte *)((longlong)local_68 + 4) ^ 0x54;
          uVar16 = 0x200;
          goto LAB_140062e53;
        }
        uVar16 = 0x40;
        break;
      case 6:
        uVar23 = (uint)*local_68 ^ 0x4954504f;
        uVar25 = *(ushort *)((longlong)local_68 + 4) ^ 0x4e4f;
        uVar16 = 1;
        goto LAB_140062e53;
      case 7:
        if (*(int *)((longlong)local_68 + 3) == 0x4c4f5254 && (uint)*local_68 == 0x544e4f43)
        goto LAB_140062e8f;
        uVar23 = (uint)*local_68 ^ 0x4d4d4f43;
        uVar25 = *(uint *)((longlong)local_68 + 3) ^ 0x444e414d;
        uVar16 = 0x40;
LAB_140062e53:
        if (uVar25 == 0 && uVar23 == 0) break;
      default:
        goto switchD_140062d12_caseD_8;
      case 9:
        uVar19 = *local_68 ^ 0x525443524f444d43;
        uVar27 = (ulonglong)(byte)local_68[1] ^ 0x4c;
        goto LAB_140062e7f;
      case 0xc:
        uVar19 = *local_68 ^ 0x4e4f43524f444d43;
        uVar27 = (ulonglong)(uint)local_68[1] ^ 0x4c4f5254;
        goto LAB_140062e7f;
      case 0xd:
        uVar19 = *local_68 ^ 0x4f444e414d4d4f43;
        uVar27 = *(ulonglong *)((longlong)local_68 + 5) ^ 0x4c525443524f444e;
LAB_140062e7f:
        uVar16 = 8;
        if (uVar27 != 0 || uVar19 != 0) {
switchD_140062d12_caseD_8:
          if ((longlong)param_3 < 0) {
LAB_140062fa8:
            uVar21 = 0;
            goto LAB_140062fad;
          }
          if (param_3 == (undefined *)0x0) {
            lVar18 = 1;
            puVar30 = (undefined *)0x0;
          }
          else {
            lVar18 = FUN_140361f10(0,param_3);
            if (lVar18 == 0) {
LAB_140065138:
              uVar21 = 1;
              goto LAB_140062fad;
            }
            FUN_140469a10(lVar18,param_2,param_3);
          }
          FUN_1400011d8(local_70,local_68,1,1);
          uVar21 = 2;
LAB_1400632e4:
LAB_1400632e9:
          *(int *)((longlong)param_1 + 0xc) = (int)((ulonglong)puVar30 >> 0x20);
          param_1[2] = lVar18;
          param_1[3] = param_3;
          *param_1 = uVar21;
          *(int *)(param_1 + 1) = (int)puVar30;
          return;
        }
        break;
      case 0x10:
        auVar33[0] = -((char)*local_68 == 'C');
        auVar33[1] = -(*(char *)((longlong)local_68 + 1) == 'O');
        auVar33[2] = -(*(char *)((longlong)local_68 + 2) == 'M');
        auVar33[3] = -(*(char *)((longlong)local_68 + 3) == 'M');
        auVar33[4] = -(*(char *)((longlong)local_68 + 4) == 'A');
        auVar33[5] = -(*(char *)((longlong)local_68 + 5) == 'N');
        auVar33[6] = -(*(char *)((longlong)local_68 + 6) == 'D');
        auVar33[7] = -(*(char *)((longlong)local_68 + 7) == 'O');
        auVar33[8] = -((char)local_68[1] == 'R');
        auVar33[9] = -(*(char *)((longlong)local_68 + 9) == 'C');
        auVar33[10] = -(*(char *)((longlong)local_68 + 10) == 'O');
        auVar33[0xb] = -(*(char *)((longlong)local_68 + 0xb) == 'N');
        auVar33[0xc] = -(*(char *)((longlong)local_68 + 0xc) == 'T');
        auVar33[0xd] = -(*(char *)((longlong)local_68 + 0xd) == 'R');
        auVar33[0xe] = -(*(char *)((longlong)local_68 + 0xe) == 'O');
        auVar33[0xf] = -(*(char *)((longlong)local_68 + 0xf) == 'L');
        uVar16 = 8;
        if ((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar33[0xf] >> 7) << 0xf) != 0xffff) goto switchD_140062d12_caseD_8;
      }
      uVar29 = uVar29 | uVar16;
      FUN_1400011d8(local_70,local_68,1,1);
      puVar30 = puVar31;
    } while (!bVar6);
  }
  _Buf1 = (ulonglong *)FUN_1403fad23(local_90);
  if (_Size == (undefined *)0x0) {
    if ((longlong)param_3 < 0) goto LAB_140062f93;
    if (param_3 == (undefined *)0x0) {
      uVar21 = 1;
      param_3 = (undefined *)0x0;
      lVar18 = 1;
      goto LAB_1400632ad;
    }
    lVar18 = FUN_140361f10(0,param_3);
    if (lVar18 != 0) {
      FUN_140469a10(lVar18,param_2,param_3);
      uVar21 = 1;
      goto LAB_1400632ad;
    }
    goto LAB_140065157;
  }
  uVar15 = FUN_1400651e6(_Buf1);
  if ((char)uVar15 != -1) goto LAB_140062f1a;
  param_3 = _Size;
  if (_Size == (undefined *)0x9) {
    if ((char)_Buf1[1] == 'e' && *_Buf1 == 0x746f75716b636142) {
      uVar15 = 0;
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'h' && (*_Buf1 ^ 0x73616c736b636142) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x73616c736b636142) >> 8),1);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'n' && (*_Buf1 ^ 0x6f6c6f63696d6553) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6f6c6f63696d6553) >> 8),0x30);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'e' && (*_Buf1 ^ 0x636170736b636142) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x636170736b636142) >> 8),0x34);
      goto LAB_140062f1a;
    }
    uVar19 = *_Buf1 ^ 0x686769526174654d;
    if ((char)_Buf1[1] == 't' && uVar19 == 0) goto LAB_14006400c;
    if ((char)_Buf1[1] == 't' && (*_Buf1 ^ 0x66654c7466696853) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x66654c7466696853) >> 8),0x3c);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'n' && (*_Buf1 ^ 0x776f44776f727241) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x776f44776f727241) >> 8),0x4f);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 't' && (*_Buf1 ^ 0x66654c776f727241) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x66654c776f727241) >> 8),0x50);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'd' && (*_Buf1 ^ 0x64416461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x64416461706d754e) >> 8),0x5e);
      goto LAB_140062f1a;
    }
    if ((char)_Buf1[1] == 'p' && (*_Buf1 ^ 0x6f7453616964654d) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6f7453616964654d) >> 8),0x85);
      goto LAB_140062f1a;
    }
LAB_140063281:
    if (_Size == (undefined *)0x2) {
      bVar6 = false;
      bVar32 = false;
      goto LAB_1400633e0;
    }
    bVar32 = false;
    bVar6 = false;
    bVar13 = false;
    bVar9 = false;
    bVar14 = false;
    bVar11 = false;
    goto LAB_140064b86;
  }
  bVar10 = false;
  bVar6 = false;
  bVar32 = false;
  bVar9 = false;
  uVar19 = 0;
  switch(_Size) {
  case (undefined *)0x3:
    uVar16 = (ushort)*_Buf1 ^ 0x6154;
    if (*(char *)((longlong)_Buf1 + 2) == 'b' && (short)uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x3f);
      goto LAB_140062f1a;
    }
    uVar16 = (ushort)*_Buf1 ^ 0x6e45;
    if (!(*(char *)((longlong)_Buf1 + 2) != 'd' || (short)uVar16 != 0)) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x49);
      goto LAB_140062f1a;
    }
    bVar10 = true;
    bVar6 = false;
    goto LAB_1400630bb;
  case (undefined *)0x4:
    if ((uint)*_Buf1 == 0x4179654b) {
      uVar15 = 0x13;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4279654b) {
      uVar15 = 0x14;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4379654b) {
      uVar15 = 0x15;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4479654b) {
      uVar15 = 0x16;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4579654b) {
      uVar15 = 0x17;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4679654b) {
      uVar15 = 0x18;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4779654b) {
      uVar15 = 0x19;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4879654b) {
      uVar15 = 0x1a;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4979654b) {
      uVar15 = 0x1b;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4a79654b) {
      uVar15 = 0x1c;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4b79654b) {
      uVar15 = 0x1d;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4c79654b) {
      uVar15 = 0x1e;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4d79654b) {
      uVar15 = 0x1f;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4e79654b) {
      uVar15 = 0x20;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x4f79654b) {
      uVar15 = 0x21;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5079654b) {
      uVar15 = 0x22;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5179654b) {
      uVar15 = 0x23;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5279654b) {
      uVar15 = 0x24;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5379654b) {
      uVar15 = 0x25;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5479654b) {
      uVar15 = 0x26;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5579654b) {
      uVar15 = 0x27;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5679654b) {
      uVar15 = 0x28;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5779654b) {
      uVar15 = 0x29;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5879654b) {
      uVar15 = 0x2a;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5979654b) {
      uVar15 = 0x2b;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x5a79654b) {
      uVar15 = 0x2c;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x706c6548) {
      uVar15 = 0x4a;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x656d6f48) {
      uVar15 = 0x4b;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x79706f43) {
      uVar15 = 0x95;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x646e6946) {
      uVar15 = 0x97;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x6e65704f) {
      uVar15 = 0x98;
      goto LAB_140062f1a;
    }
    if ((uint)*_Buf1 == 0x6f646e55) {
      uVar15 = 0x9c;
      goto LAB_140062f1a;
    }
    goto LAB_140063ea0;
  case (undefined *)0x5:
    uVar16 = (uint)*_Buf1 ^ 0x6d6d6f43;
    if (*(char *)((longlong)_Buf1 + 4) == 'a' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),4);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x61757145;
    if (*(char *)((longlong)_Buf1 + 4) == 'l' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0xf);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x756e694d;
    if (*(char *)((longlong)_Buf1 + 4) == 's' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x2d);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x746f7551;
    if (*(char *)((longlong)_Buf1 + 4) == 'e' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x2f);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x73616c53;
    if (*(char *)((longlong)_Buf1 + 4) == 'h' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x31);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x65746e45;
    if (*(char *)((longlong)_Buf1 + 4) == 'r' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x39);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x63617053;
    if (*(char *)((longlong)_Buf1 + 4) == 'e' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x3e);
      goto LAB_140062f1a;
    }
    if (*(char *)((longlong)_Buf1 + 4) == '1' && (uint)*_Buf1 == 0x676e614c) {
      uVar15 = 0x676e6142;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x676e614c;
    if (*(char *)((longlong)_Buf1 + 4) == '2' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x43);
      goto LAB_140062f1a;
    }
    if (*(char *)((longlong)_Buf1 + 4) == '3' && (uint)*_Buf1 == 0x676e614c) {
      uVar15 = 0x676e6144;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x676e614c;
    if (*(char *)((longlong)_Buf1 + 4) == '4' && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x45);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x676e614c;
    if (!(*(char *)((longlong)_Buf1 + 4) != '5' || uVar16 != 0)) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x46);
      goto LAB_140062f1a;
    }
    bVar32 = true;
    bVar10 = false;
    bVar6 = false;
    goto LAB_1400630be;
  case (undefined *)0x6:
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3074 && (uint)*_Buf1 == 0x69676944) {
      uVar15 = 0x69676905;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69676944;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3174 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),6);
      goto LAB_140062f1a;
    }
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3274 && (uint)*_Buf1 == 0x69676944) {
      uVar15 = 0x69676907;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69676944;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3374 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),8);
      goto LAB_140062f1a;
    }
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3474 && (uint)*_Buf1 == 0x69676944) {
      uVar15 = 0x69676909;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69676944;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3574 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),10);
      goto LAB_140062f1a;
    }
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3674 && (uint)*_Buf1 == 0x69676944) {
      uVar15 = 0x6967690b;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69676944;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3774 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0xc);
      goto LAB_140062f1a;
    }
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3874 && (uint)*_Buf1 == 0x69676944) {
      uVar15 = 0x6967690d;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69676944;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x3974 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0xe);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x6c746e49;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x6f52 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x11);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x69726550;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x646f && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x2e);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x654c534f;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x7466 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x3a);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x656c6544;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x6574 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x48);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x65736e49;
    if (*(ushort *)((longlong)_Buf1 + 4) == 0x7472 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x4c);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x65676150;
    if (!(*(ushort *)((longlong)_Buf1 + 4) != 0x7055 || uVar16 != 0)) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x4e);
      goto LAB_140062f1a;
    }
    bVar6 = true;
    bVar10 = false;
LAB_1400630bb:
    bVar32 = false;
LAB_1400630be:
    uVar19 = (ulonglong)uVar16;
    bVar9 = false;
LAB_1400630c0:
    uVar19 = CONCAT71((int7)(uVar19 >> 8),_Size == (undefined *)0x10);
    break;
  case (undefined *)0x7:
    uVar16 = (uint)*_Buf1 ^ 0x6c746e49;
    if (*(int *)((longlong)_Buf1 + 3) == 0x6e65596c && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x12);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x4c746c41;
    if (*(int *)((longlong)_Buf1 + 3) == 0x7466654c && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x32);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x6952534f;
    uVar19 = (ulonglong)uVar16;
    if (*(int *)((longlong)_Buf1 + 3) == 0x74686769 && uVar16 == 0) {
LAB_14006400c:
      uVar15 = (undefined4)CONCAT71((int7)(uVar19 >> 8),0x3b);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x766e6f43;
    if (*(int *)((longlong)_Buf1 + 3) == 0x74726576 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x40);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x6f727241;
    if (*(int *)((longlong)_Buf1 + 3) == 0x7055776f && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x52);
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x4c6d754e;
    if (*(int *)((longlong)_Buf1 + 3) == 0x6b636f4c && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x53);
      goto LAB_140062f1a;
    }
    if (*(int *)((longlong)_Buf1 + 3) == 0x30646170 && (uint)*_Buf1 == 0x706d754e) {
      uVar15 = 0x706d7554;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x706d754e;
    if (*(int *)((longlong)_Buf1 + 3) == 0x31646170 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x55);
      goto LAB_140062f1a;
    }
    if (*(int *)((longlong)_Buf1 + 3) == 0x32646170 && (uint)*_Buf1 == 0x706d754e) {
      uVar15 = 0x706d7556;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x706d754e;
    if (*(int *)((longlong)_Buf1 + 3) == 0x33646170 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x57);
      goto LAB_140062f1a;
    }
    if (*(int *)((longlong)_Buf1 + 3) == 0x34646170 && (uint)*_Buf1 == 0x706d754e) {
      uVar15 = 0x706d7558;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x706d754e;
    if (*(int *)((longlong)_Buf1 + 3) == 0x35646170 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x59);
      goto LAB_140062f1a;
    }
    if (*(int *)((longlong)_Buf1 + 3) == 0x36646170 && (uint)*_Buf1 == 0x706d754e) {
      uVar15 = 0x706d755a;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x706d754e;
    if (*(int *)((longlong)_Buf1 + 3) == 0x37646170 && uVar16 == 0) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x5b);
      goto LAB_140062f1a;
    }
    if (*(int *)((longlong)_Buf1 + 3) == 0x38646170 && (uint)*_Buf1 == 0x706d754e) {
      uVar15 = 0x706d755c;
      goto LAB_140062f1a;
    }
    uVar16 = (uint)*_Buf1 ^ 0x706d754e;
    if (!(*(int *)((longlong)_Buf1 + 3) != 0x39646170 || uVar16 != 0)) {
      uVar15 = (undefined4)CONCAT71((uint7)(uint3)(uVar16 >> 8),0x5d);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d26,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x93;
      goto LAB_140062f1a;
    }
    goto LAB_140063281;
  case (undefined *)0x8:
    if (*_Buf1 == 0x7468676952746c41) {
      uVar15 = 0x52746c33;
      goto LAB_140062f1a;
    }
    if (*_Buf1 == 0x6b636f4c73706143) {
      uVar15 = 0x73706135;
      goto LAB_140062f1a;
    }
    if (*_Buf1 == 0x7466654c6174654d) {
      uVar15 = 0x6174653a;
      goto LAB_140062f1a;
    }
    if (*_Buf1 == 0x65646f4d616e614b) {
      uVar15 = 0x616e6141;
      goto LAB_140062f1a;
    }
    uVar19 = 0x6e776f4465676150;
    if (*_Buf1 == 0x6e776f4465676150) {
      uVar15 = 0x6567614d;
      goto LAB_140062f1a;
    }
    bVar9 = true;
    bVar10 = false;
    bVar6 = false;
    bVar32 = false;
    goto LAB_1400630c0;
  case (undefined *)0x9:
  case (undefined *)0xe:
    break;
  case (undefined *)0xa:
    if ((ushort)_Buf1[1] == 0x7468 && (*_Buf1 ^ 0x6769527466696853) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6769527466696853) >> 8),0x3d);
      goto LAB_140062f1a;
    }
    if ((ushort)_Buf1[1] == 0x7472 && (*_Buf1 ^ 0x65766e6f436e6f4e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x65766e6f436e6f4e) >> 8),0x47);
      goto LAB_140062f1a;
    }
    if ((ushort)_Buf1[1] == 0x7468 && (*_Buf1 ^ 0x676952776f727241) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x676952776f727241) >> 8),0x51);
      goto LAB_140062f1a;
    }
    if ((ushort)_Buf1[1] == 0x6873 && (*_Buf1 ^ 0x61486461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x61486461706d754e) >> 8),0x67);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2cab,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x70;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e23d5,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x76;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e243e,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x80;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2448,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x81;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2452,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x82;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e24a3,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8a;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e24ad,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8b;
      goto LAB_140062f1a;
    }
    bVar32 = true;
    bVar6 = false;
    goto LAB_1400633d7;
  case (undefined *)0xb:
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x7466654c74656b63 &&
        (*_Buf1 ^ 0x4c74656b63617242) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x4c74656b63617242) >> 8),2);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x756e654d74786574 &&
        (*_Buf1 ^ 0x4d747865746e6f43) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x4d747865746e6f43) >> 8),0x36);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x7466654c6c6f7274 &&
        (*_Buf1 ^ 0x4c6c6f72746e6f43) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x4c6c6f72746e6f43) >> 8),0x37);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x7261656c43646170 &&
        (*_Buf1 ^ 0x6c436461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6c436461706d754e) >> 8),0x60);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x616d6d6f43646170 &&
        (*_Buf1 ^ 0x6f436461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6f436461706d754e) >> 8),0x62);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x7265746e45646170 &&
        (*_Buf1 ^ 0x6e456461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6e456461706d754e) >> 8),0x65);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x6c61757145646170 &&
        (*_Buf1 ^ 0x71456461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x71456461706d754e) >> 8),0x66);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e23ca,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x75;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e23e4,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x78;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e240d,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x7b;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2433,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x7e;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e246a,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x84;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2dbe,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xca;
      goto LAB_140062f1a;
    }
    bVar6 = true;
    bVar32 = false;
    bVar13 = false;
    bVar9 = false;
    bVar14 = false;
    bVar11 = false;
    goto LAB_140064b86;
  case (undefined *)0xc:
    if ((uint)_Buf1[1] == 0x74686769 && (*_Buf1 ^ 0x5274656b63617242) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x5274656b63617242) >> 8),3);
      goto LAB_140062f1a;
    }
    if ((uint)_Buf1[1] == 0x74686769 && (*_Buf1 ^ 0x526c6f72746e6f43) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x526c6f72746e6f43) >> 8),0x38);
      goto LAB_140062f1a;
    }
    if ((uint)_Buf1[1] == 0x65646976 && (*_Buf1 ^ 0x69446461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x69446461706d754e) >> 8),100);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d3f,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x9f;
      goto LAB_140062f1a;
    }
    bVar7 = true;
    bVar13 = false;
    bVar9 = false;
    uVar19 = 0;
    bVar8 = false;
    bVar12 = false;
    bVar14 = false;
    bVar11 = false;
    bVar10 = false;
    goto joined_r0x000140063f88;
  case (undefined *)0xd:
    if (*(longlong *)((longlong)_Buf1 + 5) == 0x6873616c736b6361 &&
        (*_Buf1 ^ 0x6b6361426c746e49) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6b6361426c746e49) >> 8),0x10);
      goto LAB_140062f1a;
    }
    if (*(longlong *)((longlong)_Buf1 + 5) == 0x6c616d6963654464 &&
        (*_Buf1 ^ 0x65446461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x65446461706d754e) >> 8),99);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2426,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x7d;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2cf9,(size_t)_Size);
    if (iVar17 != 0) goto LAB_140063ea0;
    goto LAB_140064a4a;
  case (undefined *)0xf:
    if (*(longlong *)((longlong)_Buf1 + 7) == 0x65636170736b6361 &&
        (*_Buf1 ^ 0x61426461706d754e) == 0) {
      uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x61426461706d754e) >> 8),0x5f);
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2c27,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x68;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2c8c,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x6e;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2cdb,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8a;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2cea,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8b;
      goto LAB_140062f1a;
    }
    bVar6 = true;
    bVar32 = false;
LAB_1400633d7:
    if (_Size == (undefined *)0x2) {
LAB_1400633e0:
      bVar13 = false;
      bVar9 = false;
      bVar7 = false;
      uVar19 = 0;
      bVar8 = false;
      bVar12 = false;
      bVar14 = false;
      bVar11 = false;
      goto LAB_140063f8e;
    }
    if (bVar6) {
      bVar11 = false;
      bVar14 = false;
      bVar12 = false;
      bVar8 = false;
      bVar9 = false;
      bVar13 = false;
      goto LAB_140064b09;
    }
    if (bVar32) {
      bVar6 = false;
      bVar14 = false;
      bVar11 = false;
      goto LAB_140064c5f;
    }
    if (_Size == (undefined *)0x13) {
      bVar11 = false;
      goto LAB_140064de1;
    }
    goto LAB_140063ea0;
  case (undefined *)0x10:
    auVar34[0] = -((char)*_Buf1 == 'N');
    auVar34[1] = -(*(char *)((longlong)_Buf1 + 1) == 'u');
    auVar34[2] = -(*(char *)((longlong)_Buf1 + 2) == 'm');
    auVar34[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p');
    auVar34[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar34[5] = -(*(char *)((longlong)_Buf1 + 5) == 'd');
    auVar34[6] = -(*(char *)((longlong)_Buf1 + 6) == 'C');
    auVar34[7] = -(*(char *)((longlong)_Buf1 + 7) == 'l');
    auVar34[8] = -((char)_Buf1[1] == 'e');
    auVar34[9] = -(*(char *)((longlong)_Buf1 + 9) == 'a');
    auVar34[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r');
    auVar34[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'E');
    auVar34[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar34[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 't');
    auVar34[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'r');
    auVar34[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'y');
    if ((ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf
                ) == 0xffff) {
      uVar15 = 0xff61;
      goto LAB_140062f1a;
    }
    bVar9 = false;
    bVar32 = false;
    bVar6 = false;
    bVar10 = false;
    bVar8 = false;
    bVar12 = false;
    bVar14 = false;
    bVar7 = false;
    goto LAB_1400641c1;
  default:
    bVar6 = false;
    bVar32 = false;
    bVar9 = false;
    uVar19 = 0;
  }
  bVar8 = false;
  bVar12 = false;
  bVar14 = false;
  bVar7 = false;
  uVar22 = (undefined7)(uVar19 >> 8);
  switch(_Size) {
  case (undefined *)0xe:
    if (!(*(longlong *)((longlong)_Buf1 + 6) != 0x796c7069746c754d || *_Buf1 != 0x754d6461706d754e))
    {
      uVar15 = (undefined4)CONCAT71(uVar22,0x6d);
      goto LAB_140062f1a;
    }
    bVar7 = true;
    bVar8 = false;
    bVar12 = false;
    bVar14 = false;
    break;
  case (undefined *)0xf:
  case (undefined *)0x10:
  case (undefined *)0x13:
    break;
  case (undefined *)0x11:
    auVar36[0] = -((char)*_Buf1 == 'N');
    auVar36[1] = -(*(char *)((longlong)_Buf1 + 1) == 'u');
    auVar36[2] = -(*(char *)((longlong)_Buf1 + 2) == 'm');
    auVar36[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p');
    auVar36[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar36[5] = -(*(char *)((longlong)_Buf1 + 5) == 'd');
    auVar36[6] = -(*(char *)((longlong)_Buf1 + 6) == 'M');
    auVar36[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar36[8] = -((char)_Buf1[1] == 'm');
    auVar36[9] = -(*(char *)((longlong)_Buf1 + 9) == 'o');
    auVar36[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r');
    auVar36[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'y');
    auVar36[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'C');
    auVar36[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'l');
    auVar36[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'e');
    auVar36[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'a');
    auVar45[0] = -((char)_Buf1[2] == 'r');
    auVar45[1] = 0xff;
    auVar45[2] = 0xff;
    auVar45[3] = 0xff;
    auVar45[4] = 0xff;
    auVar45[5] = 0xff;
    auVar45[6] = 0xff;
    auVar45[7] = 0xff;
    auVar45[8] = 0xff;
    auVar45[9] = 0xff;
    auVar45[10] = 0xff;
    auVar45[0xb] = 0xff;
    auVar45[0xc] = 0xff;
    auVar45[0xd] = 0xff;
    auVar45[0xe] = 0xff;
    auVar45[0xf] = 0xff;
    auVar45 = auVar45 & auVar36;
    if ((ushort)((ushort)(SUB161(auVar45 >> 7,0) & 1) | (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar45[0xf] >> 7) << 0xf) == 0xffff) {
      uVar15 = (undefined4)CONCAT71(uVar22,0x69);
      goto LAB_140062f1a;
    }
    auVar37[0] = -((char)*_Buf1 == 'N');
    auVar37[1] = -(*(char *)((longlong)_Buf1 + 1) == 'u');
    auVar37[2] = -(*(char *)((longlong)_Buf1 + 2) == 'm');
    auVar37[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p');
    auVar37[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar37[5] = -(*(char *)((longlong)_Buf1 + 5) == 'd');
    auVar37[6] = -(*(char *)((longlong)_Buf1 + 6) == 'M');
    auVar37[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar37[8] = -((char)_Buf1[1] == 'm');
    auVar37[9] = -(*(char *)((longlong)_Buf1 + 9) == 'o');
    auVar37[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r');
    auVar37[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'y');
    auVar37[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'S');
    auVar37[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 't');
    auVar37[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar37[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'r');
    auVar46[0] = -((char)_Buf1[2] == 'e');
    auVar46[1] = 0xff;
    auVar46[2] = 0xff;
    auVar46[3] = 0xff;
    auVar46[4] = 0xff;
    auVar46[5] = 0xff;
    auVar46[6] = 0xff;
    auVar46[7] = 0xff;
    auVar46[8] = 0xff;
    auVar46[9] = 0xff;
    auVar46[10] = 0xff;
    auVar46[0xb] = 0xff;
    auVar46[0xc] = 0xff;
    auVar46[0xd] = 0xff;
    auVar46[0xe] = 0xff;
    auVar46[0xf] = 0xff;
    auVar46 = auVar46 & auVar37;
    if ((ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) | (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) == 0xffff) {
      uVar15 = (undefined4)CONCAT71(uVar22,0x6b);
      goto LAB_140062f1a;
    }
    bVar8 = true;
  default:
    bVar12 = false;
LAB_140064177:
    bVar14 = false;
LAB_1400641b2:
    bVar7 = false;
    break;
  case (undefined *)0x12:
    auVar35[0] = -((char)*_Buf1 == 'N');
    auVar35[1] = -(*(char *)((longlong)_Buf1 + 1) == 'u');
    auVar35[2] = -(*(char *)((longlong)_Buf1 + 2) == 'm');
    auVar35[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p');
    auVar35[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar35[5] = -(*(char *)((longlong)_Buf1 + 5) == 'd');
    auVar35[6] = -(*(char *)((longlong)_Buf1 + 6) == 'M');
    auVar35[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar35[8] = -((char)_Buf1[1] == 'm');
    auVar35[9] = -(*(char *)((longlong)_Buf1 + 9) == 'o');
    auVar35[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r');
    auVar35[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'y');
    auVar35[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'R');
    auVar35[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'e');
    auVar35[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'c');
    auVar35[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'a');
    auVar44[0] = -((char)_Buf1[2] == 'l');
    auVar44[1] = -((char)(_Buf1[2] >> 8) == 'l');
    auVar44[2] = 0xff;
    auVar44[3] = 0xff;
    auVar44[4] = 0xff;
    auVar44[5] = 0xff;
    auVar44[6] = 0xff;
    auVar44[7] = 0xff;
    auVar44[8] = 0xff;
    auVar44[9] = 0xff;
    auVar44[10] = 0xff;
    auVar44[0xb] = 0xff;
    auVar44[0xc] = 0xff;
    auVar44[0xd] = 0xff;
    auVar44[0xe] = 0xff;
    auVar44[0xf] = 0xff;
    auVar44 = auVar44 & auVar35;
    if ((ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar44[0xf] >> 7) << 0xf) == 0xffff) {
      uVar15 = (undefined4)CONCAT71(uVar22,0x6a);
      goto LAB_140062f1a;
    }
    bVar12 = true;
    bVar8 = false;
    goto LAB_140064177;
  case (undefined *)0x14:
    uVar27 = _Buf1[2];
    auVar47[0] = -((char)uVar27 == 'r');
    auVar47[1] = -((char)(uVar27 >> 8) == 'a');
    auVar47[2] = -((char)(uVar27 >> 0x10) == 'c');
    auVar47[3] = -((char)(uVar27 >> 0x18) == 't');
    auVar47[4] = 0xff;
    auVar47[5] = 0xff;
    auVar47[6] = 0xff;
    auVar47[7] = 0xff;
    auVar47[8] = 0xff;
    auVar47[9] = 0xff;
    auVar47[10] = 0xff;
    auVar47[0xb] = 0xff;
    auVar47[0xc] = 0xff;
    auVar47[0xd] = 0xff;
    auVar47[0xe] = 0xff;
    auVar47[0xf] = 0xff;
    auVar38[0] = -((char)*_Buf1 == 'N');
    auVar38[1] = -(*(char *)((longlong)_Buf1 + 1) == 'u');
    auVar38[2] = -(*(char *)((longlong)_Buf1 + 2) == 'm');
    auVar38[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p');
    auVar38[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar38[5] = -(*(char *)((longlong)_Buf1 + 5) == 'd');
    auVar38[6] = -(*(char *)((longlong)_Buf1 + 6) == 'M');
    auVar38[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar38[8] = -((char)_Buf1[1] == 'm');
    auVar38[9] = -(*(char *)((longlong)_Buf1 + 9) == 'o');
    auVar38[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r');
    auVar38[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'y');
    auVar38[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'S');
    auVar38[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'u');
    auVar38[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'b');
    auVar38[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't');
    auVar38 = auVar38 & auVar47;
    if ((ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar38[0xf] >> 7) << 0xf) == 0xffff) {
      uVar15 = (undefined4)CONCAT71(uVar22,0x6c);
      goto LAB_140062f1a;
    }
    bVar14 = true;
    bVar8 = false;
    bVar12 = false;
    goto LAB_1400641b2;
  }
  if ((char)uVar19 == '\0') {
    bVar13 = false;
  }
  else {
LAB_1400641c1:
    uVar16 = memcmp(_Buf1,&DAT_1404e2c9b,(size_t)_Size);
    uVar19 = (ulonglong)uVar16;
    bVar13 = true;
    if (uVar16 == 0) {
      uVar15 = 0x6f;
      goto LAB_140062f1a;
    }
  }
  if (bVar7) {
    uVar16 = memcmp(_Buf1,&DAT_1404e2cb5,(size_t)_Size);
    uVar19 = (ulonglong)uVar16;
    if (uVar16 == 0) {
      uVar15 = 0x71;
      goto LAB_140062f1a;
    }
  }
  if (bVar6) {
    uVar16 = memcmp(_Buf1,&DAT_1404e2cc3,(size_t)_Size);
    uVar19 = (ulonglong)uVar16;
    if (uVar16 == 0) {
      uVar15 = 0x72;
      goto LAB_140062f1a;
    }
  }
  if ((_Size == (undefined *)0x2) && ((ushort)*_Buf1 == 0x6e46)) {
    uVar15 = (undefined4)CONCAT71((int7)(uVar19 >> 8),0x73);
    goto LAB_140062f1a;
  }
  if (bVar6) {
    iVar17 = memcmp(_Buf1,&DAT_1404e2ccb,(size_t)_Size);
    bVar6 = true;
    if (iVar17 == 0) {
      uVar15 = 0x74;
      goto LAB_140062f1a;
    }
  }
  else {
    bVar6 = false;
  }
  if ((bVar32) && (iVar17 = memcmp(_Buf1,&DAT_1404e23df,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x77;
    goto LAB_140062f1a;
  }
  if ((bVar13) && (iVar17 = memcmp(_Buf1,&DAT_1404e23ef,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x79;
    goto LAB_140062f1a;
  }
  if (bVar7) {
    iVar17 = memcmp(_Buf1,&DAT_1404e23ff,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x7a;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2418,(size_t)_Size);
    bVar11 = true;
    if (iVar17 == 0) {
      uVar15 = 0x7c;
      goto LAB_140062f1a;
    }
  }
  else {
    bVar11 = false;
  }
  if ((bVar32) && (iVar17 = memcmp(_Buf1,&DAT_1404e2cd1,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x7f;
    goto LAB_140062f1a;
  }
  if ((bVar11) && (iVar17 = memcmp(_Buf1,&DAT_1404e245c,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x83;
    goto LAB_140062f1a;
  }
  if (bVar8) {
    auVar39[0] = -((char)*_Buf1 == 'L');
    auVar39[1] = -(*(char *)((longlong)_Buf1 + 1) == 'a');
    auVar39[2] = -(*(char *)((longlong)_Buf1 + 2) == 'u');
    auVar39[3] = -(*(char *)((longlong)_Buf1 + 3) == 'n');
    auVar39[4] = -(*(char *)((longlong)_Buf1 + 4) == 'c');
    auVar39[5] = -(*(char *)((longlong)_Buf1 + 5) == 'h');
    auVar39[6] = -(*(char *)((longlong)_Buf1 + 6) == 'M');
    auVar39[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar39[8] = -((char)_Buf1[1] == 'd');
    auVar39[9] = -(*(char *)((longlong)_Buf1 + 9) == 'i');
    auVar39[10] = -(*(char *)((longlong)_Buf1 + 10) == 'a');
    auVar39[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'P');
    auVar39[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'l');
    auVar39[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'a');
    auVar39[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'y');
    auVar39[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'e');
    auVar48[0] = -((char)_Buf1[2] == 'r');
    auVar48[1] = 0xff;
    auVar48[2] = 0xff;
    auVar48[3] = 0xff;
    auVar48[4] = 0xff;
    auVar48[5] = 0xff;
    auVar48[6] = 0xff;
    auVar48[7] = 0xff;
    auVar48[8] = 0xff;
    auVar48[9] = 0xff;
    auVar48[10] = 0xff;
    auVar48[0xb] = 0xff;
    auVar48[0xc] = 0xff;
    auVar48[0xd] = 0xff;
    auVar48[0xe] = 0xff;
    auVar48[0xf] = 0xff;
    auVar48 = auVar48 & auVar39;
    uVar5 = (ushort)(SUB161(auVar48 >> 7,0) & 1) | (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar48[0xf] >> 7) << 0xf;
    if (uVar5 == 0xffff) {
      uVar15 = 0xff84;
      goto LAB_140062f1a;
    }
    local_9c = (uint)CONCAT71((uint7)(byte)(uVar5 >> 8),1);
    bVar8 = true;
  }
  else {
    local_9c = 0;
    bVar8 = false;
  }
  if ((bVar11) && (iVar17 = memcmp(_Buf1,&DAT_1404e247e,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x86;
    goto LAB_140062f1a;
  }
  if ((bVar12) && (iVar17 = memcmp(_Buf1,&DAT_1404e248c,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x87;
    goto LAB_140062f1a;
  }
  if (bVar32) {
    iVar17 = memcmp(_Buf1,&DAT_1404e2cd6,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x88;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e249e,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x89;
      goto LAB_140062f1a;
    }
  }
  if ((bVar9) && (iVar17 = memcmp(_Buf1,&DAT_1404e24b7,(size_t)_Size), iVar17 == 0)) {
LAB_140064a4a:
    uVar15 = 0x8c;
    goto LAB_140062f1a;
  }
  if ((bVar6) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d06,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x8d;
    goto LAB_140062f1a;
  }
  if (bVar32) {
    iVar17 = memcmp(_Buf1,&DAT_1404e2d0c,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8e;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d11,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x8f;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d16,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x90;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d1b,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x91;
      goto LAB_140062f1a;
    }
  }
  if ((bVar6) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d20,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x92;
    goto LAB_140062f1a;
  }
  if ((bVar32) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d2d,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x94;
    goto LAB_140062f1a;
  }
  if ((bVar10) && (iVar17 = memcmp(_Buf1,"Cut",(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x96;
    goto LAB_140062f1a;
  }
  if (bVar32) {
    iVar17 = memcmp(_Buf1,"PasteSelectAll",(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x99;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2d3a,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x9a;
      goto LAB_140062f1a;
    }
  }
  if ((bVar6) && (iVar17 = memcmp(_Buf1,&DAT_1404e2521,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0x9b;
    goto LAB_140062f1a;
  }
  if (bVar9) {
    iVar17 = memcmp(_Buf1,&DAT_1404e24bf,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x9d;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e24c7,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0x9e;
      goto LAB_140062f1a;
    }
  }
  bVar7 = false;
  uVar19 = (ulonglong)local_9c;
joined_r0x000140063f88:
  bVar32 = false;
  bVar6 = false;
  if (_Size == (undefined *)0x2) {
LAB_140063f8e:
    uVar22 = (undefined7)(uVar19 >> 8);
    if ((ushort)*_Buf1 == 0x3146) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa0);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3246) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa1);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3346) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa2);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3446) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa3);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3546) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa4);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3646) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa5);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3746) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa6);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3846) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa7);
      goto LAB_140062f1a;
    }
    if ((ushort)*_Buf1 == 0x3946) {
      uVar15 = (undefined4)CONCAT71(uVar22,0xa8);
      goto LAB_140062f1a;
    }
  }
  else {
    if (bVar10) {
      iVar17 = memcmp(_Buf1,"F10",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xa9;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F11",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xaa;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F12",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xab;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F13",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xac;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F14",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xad;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F15",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xae;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F16",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xaf;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F17",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb0;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F18",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb1;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F19",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb2;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F20",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb3;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F21",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb4;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F22",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb5;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F23",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb6;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F24",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb7;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F25",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb8;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F26",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xb9;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F27",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xba;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F28",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xbb;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F29",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xbc;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F30",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xbd;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F31",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xbe;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F32",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xbf;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F33",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xc0;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F34",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xc1;
        goto LAB_140062f1a;
      }
      iVar17 = memcmp(_Buf1,"F35",(size_t)_Size);
      if (iVar17 == 0) {
        uVar15 = 0xc2;
        goto LAB_140062f1a;
      }
    }
    bVar6 = false;
    bVar32 = false;
  }
  if ((bVar11) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d4b,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xc3;
    goto LAB_140062f1a;
  }
  if ((bVar7) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d59,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xc4;
    goto LAB_140062f1a;
  }
  if ((_Size == (undefined *)0x13) &&
     (auVar49[0] = -(*(char *)((longlong)_Buf1 + 3) == 'p'),
     auVar49[1] = -(*(char *)((longlong)_Buf1 + 4) == 'l'),
     auVar49[2] = -(*(char *)((longlong)_Buf1 + 5) == 'a'),
     auVar49[3] = -(*(char *)((longlong)_Buf1 + 6) == 'y'),
     auVar49[4] = -(*(char *)((longlong)_Buf1 + 7) == 'T'), auVar49[5] = -((char)_Buf1[1] == 'o'),
     auVar49[6] = -(*(char *)((longlong)_Buf1 + 9) == 'g'),
     auVar49[7] = -(*(char *)((longlong)_Buf1 + 10) == 'g'),
     auVar49[8] = -(*(char *)((longlong)_Buf1 + 0xb) == 'l'),
     auVar49[9] = -(*(char *)((longlong)_Buf1 + 0xc) == 'e'),
     auVar49[10] = -(*(char *)((longlong)_Buf1 + 0xd) == 'I'),
     auVar49[0xb] = -(*(char *)((longlong)_Buf1 + 0xe) == 'n'),
     auVar49[0xc] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'),
     auVar49[0xd] = -((char)_Buf1[2] == 'E'),
     auVar49[0xe] = -(*(char *)((longlong)_Buf1 + 0x11) == 'x'),
     auVar49[0xf] = -(*(char *)((longlong)_Buf1 + 0x12) == 't'), auVar40[0] = -((char)*_Buf1 == 'D')
     , auVar40[1] = -(*(char *)((longlong)_Buf1 + 1) == 'i'),
     auVar40[2] = -(*(char *)((longlong)_Buf1 + 2) == 's'),
     auVar40[3] = -(*(char *)((longlong)_Buf1 + 3) == 'p'),
     auVar40[4] = -(*(char *)((longlong)_Buf1 + 4) == 'l'),
     auVar40[5] = -(*(char *)((longlong)_Buf1 + 5) == 'a'),
     auVar40[6] = -(*(char *)((longlong)_Buf1 + 6) == 'y'),
     auVar40[7] = -(*(char *)((longlong)_Buf1 + 7) == 'T'), auVar40[8] = -((char)_Buf1[1] == 'o'),
     auVar40[9] = -(*(char *)((longlong)_Buf1 + 9) == 'g'),
     auVar40[10] = -(*(char *)((longlong)_Buf1 + 10) == 'g'),
     auVar40[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'l'),
     auVar40[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'e'),
     auVar40[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'I'),
     auVar40[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'n'),
     auVar40[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'), auVar40 = auVar40 & auVar49,
     (ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar40[0xf] >> 7) << 0xf) == 0xffff)) {
    uVar15 = 0xffc5;
    goto LAB_140062f1a;
  }
  if ((bVar14) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d78,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xc6;
    goto LAB_140062f1a;
  }
  if (bVar6) {
LAB_140064b09:
    iVar17 = memcmp(_Buf1,&DAT_1404e2d8c,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 199;
      goto LAB_140062f1a;
    }
  }
  if ((bVar12) && (iVar17 = memcmp(_Buf1,&DAT_1404e2d9b,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 200;
    goto LAB_140062f1a;
  }
  if ((bVar8) &&
     (auVar41[0] = -((char)*_Buf1 == 'L'), auVar41[1] = -(*(char *)((longlong)_Buf1 + 1) == 'a'),
     auVar41[2] = -(*(char *)((longlong)_Buf1 + 2) == 'u'),
     auVar41[3] = -(*(char *)((longlong)_Buf1 + 3) == 'n'),
     auVar41[4] = -(*(char *)((longlong)_Buf1 + 4) == 'c'),
     auVar41[5] = -(*(char *)((longlong)_Buf1 + 5) == 'h'),
     auVar41[6] = -(*(char *)((longlong)_Buf1 + 6) == 'S'),
     auVar41[7] = -(*(char *)((longlong)_Buf1 + 7) == 'c'), auVar41[8] = -((char)_Buf1[1] == 'r'),
     auVar41[9] = -(*(char *)((longlong)_Buf1 + 9) == 'e'),
     auVar41[10] = -(*(char *)((longlong)_Buf1 + 10) == 'e'),
     auVar41[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'n'),
     auVar41[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'S'),
     auVar41[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'a'),
     auVar41[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'v'),
     auVar41[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'e'),
     auVar50[0] = -((char)_Buf1[2] == 'r'), auVar50[1] = 0xff, auVar50[2] = 0xff, auVar50[3] = 0xff,
     auVar50[4] = 0xff, auVar50[5] = 0xff, auVar50[6] = 0xff, auVar50[7] = 0xff, auVar50[8] = 0xff,
     auVar50[9] = 0xff, auVar50[10] = 0xff, auVar50[0xb] = 0xff, auVar50[0xc] = 0xff,
     auVar50[0xd] = 0xff, auVar50[0xe] = 0xff, auVar50[0xf] = 0xff, auVar50 = auVar50 & auVar41,
     (ushort)((ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar50[0xf] >> 7) << 0xf) == 0xffff)) {
    uVar15 = 0xffc9;
    goto LAB_140062f1a;
  }
  bVar6 = false;
LAB_140064b86:
  if ((_Size == (undefined *)0x9) && ((char)_Buf1[1] == 'y' && (*_Buf1 ^ 0x6c7065526c69614d) == 0))
  {
    uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x6c7065526c69614d) >> 8),0xcb);
    goto LAB_140062f1a;
  }
  if ((bVar9) && (iVar17 = memcmp(_Buf1,&DAT_1404e2dd2,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xcc;
    goto LAB_140062f1a;
  }
  if ((bVar13) && (iVar17 = memcmp(_Buf1,&DAT_1404e2dda,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xcd;
    goto LAB_140062f1a;
  }
  if (bVar32) {
LAB_140064c5f:
    iVar17 = memcmp(_Buf1,&DAT_1404e2dea,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xce;
      goto LAB_140062f1a;
    }
  }
  if ((_Size == (undefined *)0x9) && ((char)_Buf1[1] == 'y' && (*_Buf1 ^ 0x616c50616964654d) == 0))
  {
    uVar15 = (undefined4)CONCAT71((int7)((*_Buf1 ^ 0x616c50616964654d) >> 8),0xcf);
    goto LAB_140062f1a;
  }
  if (bVar6) {
    iVar17 = memcmp(_Buf1,&DAT_1404e2dfd,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xd0;
      goto LAB_140062f1a;
    }
    iVar17 = memcmp(_Buf1,&DAT_1404e2e08,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xd1;
      goto LAB_140062f1a;
    }
  }
  if ((bVar14) && (iVar17 = memcmp(_Buf1,&DAT_1404e2e13,(size_t)_Size), iVar17 == 0)) {
    uVar15 = 0xd2;
    goto LAB_140062f1a;
  }
  if (_Size == (undefined *)0x13) {
LAB_140064de1:
    auVar52[0] = -(*(char *)((longlong)_Buf1 + 3) == 'v');
    auVar52[1] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar52[2] = -(*(char *)((longlong)_Buf1 + 5) == 'c');
    auVar52[3] = -(*(char *)((longlong)_Buf1 + 6) == 'y');
    auVar52[4] = -(*(char *)((longlong)_Buf1 + 7) == 'S');
    auVar52[5] = -((char)_Buf1[1] == 'c');
    auVar52[6] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar52[7] = -(*(char *)((longlong)_Buf1 + 10) == 'e');
    auVar52[8] = -(*(char *)((longlong)_Buf1 + 0xb) == 'e');
    auVar52[9] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar52[10] = -(*(char *)((longlong)_Buf1 + 0xd) == 'T');
    auVar52[0xb] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar52[0xc] = -(*(char *)((longlong)_Buf1 + 0xf) == 'g');
    auVar52[0xd] = -((char)_Buf1[2] == 'g');
    auVar52[0xe] = -(*(char *)((longlong)_Buf1 + 0x11) == 'l');
    auVar52[0xf] = -(*(char *)((longlong)_Buf1 + 0x12) == 'e');
    auVar43[0] = -((char)*_Buf1 == 'P');
    auVar43[1] = -(*(char *)((longlong)_Buf1 + 1) == 'r');
    auVar43[2] = -(*(char *)((longlong)_Buf1 + 2) == 'i');
    auVar43[3] = -(*(char *)((longlong)_Buf1 + 3) == 'v');
    auVar43[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar43[5] = -(*(char *)((longlong)_Buf1 + 5) == 'c');
    auVar43[6] = -(*(char *)((longlong)_Buf1 + 6) == 'y');
    auVar43[7] = -(*(char *)((longlong)_Buf1 + 7) == 'S');
    auVar43[8] = -((char)_Buf1[1] == 'c');
    auVar43[9] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar43[10] = -(*(char *)((longlong)_Buf1 + 10) == 'e');
    auVar43[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'e');
    auVar43[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar43[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'T');
    auVar43[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar43[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'g');
    auVar43 = auVar43 & auVar52;
    if ((ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar43[0xf] >> 7) << 0xf) == 0xffff) {
      uVar15 = 0xffd3;
      goto LAB_140062f1a;
    }
  }
  else if ((_Size == (undefined *)0x17) &&
          (auVar51[0] = -(*(char *)((longlong)_Buf1 + 7) == 'd'),
          auVar51[1] = -((char)_Buf1[1] == 'B'),
          auVar51[2] = -(*(char *)((longlong)_Buf1 + 9) == 'a'),
          auVar51[3] = -(*(char *)((longlong)_Buf1 + 10) == 'c'),
          auVar51[4] = -(*(char *)((longlong)_Buf1 + 0xb) == 'k'),
          auVar51[5] = -(*(char *)((longlong)_Buf1 + 0xc) == 'l'),
          auVar51[6] = -(*(char *)((longlong)_Buf1 + 0xd) == 'i'),
          auVar51[7] = -(*(char *)((longlong)_Buf1 + 0xe) == 'g'),
          auVar51[8] = -(*(char *)((longlong)_Buf1 + 0xf) == 'h'),
          auVar51[9] = -((char)_Buf1[2] == 't'),
          auVar51[10] = -(*(char *)((longlong)_Buf1 + 0x11) == 'T'),
          auVar51[0xb] = -(*(char *)((longlong)_Buf1 + 0x12) == 'o'),
          auVar51[0xc] = -(*(char *)((longlong)_Buf1 + 0x13) == 'g'),
          auVar51[0xd] = -(*(char *)((longlong)_Buf1 + 0x14) == 'g'),
          auVar51[0xe] = -(*(char *)((longlong)_Buf1 + 0x15) == 'l'),
          auVar51[0xf] = -(*(char *)((longlong)_Buf1 + 0x16) == 'e'),
          auVar42[0] = -((char)*_Buf1 == 'K'), auVar42[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e')
          , auVar42[2] = -(*(char *)((longlong)_Buf1 + 2) == 'y'),
          auVar42[3] = -(*(char *)((longlong)_Buf1 + 3) == 'b'),
          auVar42[4] = -(*(char *)((longlong)_Buf1 + 4) == 'o'),
          auVar42[5] = -(*(char *)((longlong)_Buf1 + 5) == 'a'),
          auVar42[6] = -(*(char *)((longlong)_Buf1 + 6) == 'r'),
          auVar42[7] = -(*(char *)((longlong)_Buf1 + 7) == 'd'),
          auVar42[8] = -((char)_Buf1[1] == 'B'),
          auVar42[9] = -(*(char *)((longlong)_Buf1 + 9) == 'a'),
          auVar42[10] = -(*(char *)((longlong)_Buf1 + 10) == 'c'),
          auVar42[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'k'),
          auVar42[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'l'),
          auVar42[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'i'),
          auVar42[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'g'),
          auVar42[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'h'), auVar42 = auVar42 & auVar51,
          (ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) == 0xffff)) {
    uVar15 = 0xffd4;
    goto LAB_140062f1a;
  }
  if (!bVar32) {
    if (bVar11) {
      iVar17 = memcmp(_Buf1,&DAT_1404e2e5b,(size_t)_Size);
LAB_140064eb2:
      if (iVar17 == 0) {
        uVar15 = 0xd6;
LAB_140062f1a:
        FUN_14005f981(param_1 + 1,uVar29,uVar15);
        *param_1 = 0xffffffffffffffff;
        return;
      }
    }
  }
  else {
    iVar17 = memcmp(_Buf1,&DAT_1404e2e51,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xd5;
      goto LAB_140062f1a;
    }
    if ((bVar11) && (iVar17 = memcmp(_Buf1,&DAT_1404e2e5b,(size_t)_Size), !bVar32 || iVar17 == 0))
    goto LAB_140064eb2;
    iVar17 = memcmp(_Buf1,&DAT_1404e2e69,(size_t)_Size);
    if (iVar17 == 0) {
      uVar15 = 0xd7;
      goto LAB_140062f1a;
    }
  }
  if ((longlong)_Size < 0) {
LAB_140062f93:
    uVar21 = 0;
  }
  else {
LAB_140063ea0:
    lVar18 = FUN_140361f10(0,_Size);
    if (lVar18 != 0) {
      FUN_140469a10(lVar18,_Buf1,_Size);
      uVar21 = 0;
LAB_1400632ad:
      *param_1 = uVar21;
      param_1[1] = param_3;
      param_1[2] = lVar18;
      param_1[3] = param_3;
      return;
    }
LAB_140065157:
    uVar21 = 1;
  }
LAB_140062fad:
  FUN_14046a627(uVar21,param_3);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


