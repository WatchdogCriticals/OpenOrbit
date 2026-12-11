// FUN_140408844 @ 140408844 size=1320

ulonglong FUN_140408844(ulonglong *param_1,void *param_2,size_t param_3)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  byte *_Buf1;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined **ppuVar15;
  byte *local_68;
  ulonglong local_60;
  void *local_58;
  size_t local_50;
  undefined *local_48;
  
  uVar13 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if ((char)param_1[8] == '\0') goto LAB_140408bd7;
  FUN_140407d6b(&local_58,param_1);
  if (((char)local_58 != -1) && (cVar3 = FUN_140407e03(&local_58,&DAT_140571950), cVar3 != '\0'))
  goto LAB_140408bd7;
  uVar11 = *(uint *)((longlong)param_1 + 0x2c);
  uVar10 = (ulonglong)uVar11;
  _Buf1 = (byte *)param_1[1];
  uVar9 = param_1[2];
  if (uVar10 == 0) {
LAB_1404088f0:
    uVar11 = uVar11 + 3;
    uVar13 = (ulonglong)uVar11;
    uVar14 = (uint)param_1[6];
    uVar12 = (ulonglong)uVar14;
    if (((uVar11 <= uVar14) && (uVar12 <= uVar9)) &&
       ((uVar9 == uVar13 ||
        (((uVar11 == 0 || (-0x41 < (char)_Buf1[uVar13])) &&
         ((uVar9 == uVar12 || (-0x41 < (char)_Buf1[uVar12])))))))) {
      if ((uVar12 - uVar13 != param_3) ||
         (iVar4 = memcmp(_Buf1 + uVar13,param_2,param_3), iVar4 != 0)) {
        if ((uVar12 < uVar9 && uVar14 != 0) && ((char)_Buf1[uVar12] < -0x40)) {
          ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140572078;
          uVar10 = uVar9;
          goto LAB_140408d24;
        }
        uVar10 = uVar9 - uVar12;
        if ((longlong)uVar10 < 0) {
          uVar8 = 0;
LAB_140408974:
          FUN_14046a627(uVar8,uVar10);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (uVar10 == 0) {
          local_68 = (byte *)0x1;
          local_60 = 0;
        }
        else {
          local_68 = (byte *)FUN_140361f10(0,uVar10);
          if (local_68 == (byte *)0x0) {
            uVar8 = 1;
            goto LAB_140408974;
          }
          FUN_140469a10(local_68,_Buf1 + uVar12,uVar10);
          local_60 = uVar10;
        }
        if ((uVar13 < uVar9 && uVar11 != 0) && ((char)_Buf1[uVar13] < -0x40)) {
          FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,
                        &PTR_s____cargo_registry_src_index_crat_1405719b0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        param_1[2] = uVar13;
        local_48 = &DAT_140571690;
        local_58 = param_2;
        local_50 = param_3;
        FUN_1402adc9f(&local_58,param_1);
        uVar13 = param_1[2];
        if (uVar13 >> 0x20 != 0) {
          local_58 = (void *)CONCAT71(local_58._1_7_,9);
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&DAT_1405713a0,
                        &PTR_s____cargo_registry_src_index_crat_1405719c8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        iVar4 = (int)param_1[6];
        uVar14 = (uint)uVar13;
        *(uint *)(param_1 + 6) = uVar14;
        if (uVar9 == uVar12) {
          if (uVar11 == uVar14) {
            if (*param_1 - uVar13 < uVar10) {
              FUN_14046c962(param_1,uVar13,uVar10,1,1);
              uVar13 = param_1[2];
            }
            goto LAB_140408b49;
          }
LAB_140408b4e:
          uVar6 = *param_1;
          if (uVar6 == uVar13) {
            FUN_14046c962(param_1,uVar13,1,1,1);
            uVar6 = *param_1;
          }
          *(undefined1 *)(param_1[1] + uVar13) = 0x40;
          uVar13 = uVar13 + 1;
          param_1[2] = uVar13;
          if (uVar6 - uVar13 < uVar10) {
            FUN_14046c962(param_1,uVar13,uVar10,1,1);
            uVar13 = param_1[2];
          }
          if (uVar9 != uVar12) {
            FUN_140469a10(param_1[1] + uVar13,local_68,uVar10);
          }
          uVar11 = uVar14 + 1;
          uVar13 = uVar13 + uVar10;
        }
        else {
          bVar1 = *local_68;
          uVar5 = (uint)bVar1;
          if ((char)bVar1 < '\0') {
            uVar7 = bVar1 & 0x1f;
            if (bVar1 < 0xe0) {
              uVar5 = uVar7 << 6 | local_68[1] & 0x3f;
            }
            else {
              uVar5 = local_68[2] & 0x3f | (local_68[1] & 0x3f) << 6;
              if (bVar1 < 0xf0) {
                uVar5 = uVar5 | uVar7 << 0xc;
              }
              else {
                uVar5 = local_68[3] & 0x3f | uVar5 << 6 | (bVar1 & 7) << 0x12;
              }
            }
          }
          if (uVar11 == uVar14) {
            if (uVar5 == 0x40) {
              if ((1 < uVar10) && ((char)local_68[1] < -0x40)) {
                ppuVar15 = &PTR_s____cargo_registry_src_index_crat_1405719e0;
                uVar12 = 1;
                _Buf1 = local_68;
                uVar9 = uVar10;
                goto LAB_140408d24;
              }
              uVar10 = uVar10 - 1;
              if (*param_1 - uVar13 < uVar10) {
                FUN_14046c962(param_1,uVar13,uVar10,1,1);
                uVar13 = param_1[2];
LAB_140408af3:
                FUN_140469a10(param_1[1] + uVar13,local_68 + 1,uVar10);
              }
              else if (uVar10 != 0) goto LAB_140408af3;
              iVar4 = iVar4 + 1;
              uVar13 = uVar13 + uVar10;
              goto LAB_140408b9a;
            }
          }
          else if ((uVar5 != 0x3a) && (uVar5 != 0x40)) goto LAB_140408b4e;
          if (*param_1 - uVar13 < uVar10) {
            FUN_14046c962(param_1,uVar13,uVar10,1,1);
            uVar13 = param_1[2];
          }
          FUN_140469a10(param_1[1] + uVar13,local_68,uVar10);
LAB_140408b49:
          uVar13 = uVar13 + uVar10;
          uVar11 = uVar14;
        }
LAB_140408b9a:
        iVar4 = uVar11 - iVar4;
        param_1[2] = uVar13;
        *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + iVar4;
        *(int *)(param_1 + 7) = (int)param_1[7] + iVar4;
        *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + iVar4;
        if ((char)param_1[3] != '\0') {
          *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + iVar4;
        }
        if ((int)param_1[4] == 1) {
          *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + iVar4;
        }
        FUN_1400011d8(local_60,local_68,1,1);
      }
      uVar13 = 0;
LAB_140408bd7:
      return uVar13 & 0xffffffff;
    }
    ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140571da8;
    uVar10 = uVar12;
  }
  else {
    if (uVar10 < uVar9) {
      if (-0x41 < (char)_Buf1[uVar10]) {
LAB_1404088d0:
        if ((uVar11 == 4) && (iVar4 = memcmp(_Buf1,"file",4), iVar4 == 0)) goto LAB_140408bd7;
        goto LAB_1404088f0;
      }
    }
    else if (uVar9 == uVar10) goto LAB_1404088d0;
    ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140572090;
    uVar13 = 0;
  }
  uVar12 = uVar13;
LAB_140408d24:
  FUN_14046c1c0(_Buf1,uVar9,uVar12,uVar10,ppuVar15);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


