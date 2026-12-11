// FUN_140408416 @ 140408416 size=1070

ulonglong FUN_140408416(ulonglong *param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  void *_Buf1;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  longlong local_78;
  longlong local_68;
  undefined8 local_60;
  undefined *local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (((char)param_1[8] == '\0') ||
     ((FUN_140407d6b(&local_68,param_1), (char)local_68 != -1 &&
      (cVar5 = FUN_140407e03(&local_68,&DAT_140571950), cVar5 != '\0')))) goto LAB_14040874a;
  uVar1 = *(uint *)((longlong)param_1 + 0x2c);
  uVar10 = (ulonglong)uVar1;
  _Buf1 = (void *)param_1[1];
  uVar3 = param_1[2];
  if (uVar10 != 0) {
    if (uVar10 < uVar3) {
      if (-0x41 < *(char *)((longlong)_Buf1 + uVar10)) goto LAB_1404084a3;
    }
    else if (uVar3 == uVar10) {
LAB_1404084a3:
      if ((uVar1 == 4) && (iVar6 = memcmp(_Buf1,"file",4), iVar6 == 0)) goto LAB_14040874a;
      goto LAB_1404084c3;
    }
    ppuVar13 = &PTR_s____cargo_registry_src_index_crat_140572090;
    uVar8 = 0;
    goto LAB_140408502;
  }
LAB_1404084c3:
  if (param_2 == 0) {
    uVar2 = (uint)param_1[6];
    uVar8 = (ulonglong)uVar2;
    if (uVar3 <= uVar8) {
LAB_140408830:
      FUN_14046c139(uVar8,uVar3,&PTR_s____cargo_registry_src_index_crat_140571a78);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (*(char *)((longlong)_Buf1 + uVar8) == ':') {
      uVar10 = (ulonglong)(*(uint *)((longlong)param_1 + 0x34) - 1);
      if (uVar3 <= uVar10) {
        uVar8 = uVar10;
        goto LAB_140408830;
      }
      if (uVar1 + 3 == uVar2) {
        uVar10 = (ulonglong)*(uint *)((longlong)param_1 + 0x34);
      }
      FUN_1403ff1f0(&local_68,param_1,uVar8,uVar10,&PTR_s____cargo_registry_src_index_crat_140571998
                   );
      if (local_50 <= local_48) {
        uVar8 = *(ulonglong *)((longlong)local_58 + 0x10);
        if (local_48 <= uVar8) {
          *(ulonglong *)((longlong)local_58 + 0x10) = local_50;
          if (local_48 == local_50) {
            if (uVar8 != local_48) goto LAB_140408722;
          }
          else if (uVar8 != local_48) {
            FUN_140469a10(*(longlong *)((longlong)local_58 + 8) + local_50,
                          local_48 + *(longlong *)((longlong)local_58 + 8),uVar8 - local_48);
LAB_140408722:
            *(ulonglong *)((longlong)local_58 + 0x10) = (uVar8 - local_48) + local_50;
          }
        }
      }
      iVar6 = (int)uVar10 - uVar2;
      *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) - iVar6;
      *(int *)(param_1 + 7) = (int)param_1[7] - iVar6;
      *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) - iVar6;
      if ((int)param_1[3] == 1) {
        *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) - iVar6;
      }
      if ((int)param_1[4] == 1) {
        *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) - iVar6;
      }
    }
  }
  else {
    uVar8 = (ulonglong)*(uint *)((longlong)param_1 + 0x34);
    if (uVar8 != 0) {
      if (uVar8 < uVar3) {
        if (*(char *)((longlong)_Buf1 + uVar8) < -0x40) goto LAB_1404084ea;
      }
      else if (uVar3 != uVar8) {
LAB_1404084ea:
        ppuVar13 = &PTR_s____cargo_registry_src_index_crat_140572078;
        uVar10 = uVar3;
LAB_140408502:
        FUN_14046c1c0(_Buf1,uVar3,uVar8,uVar10,ppuVar13);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
    }
    uVar10 = uVar3 - uVar8;
    if ((longlong)uVar10 < 0) {
      uVar9 = 0;
LAB_1404085b0:
      FUN_14046a627(uVar9,uVar10);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (uVar10 == 0) {
      local_78 = 1;
      uVar12 = 0;
    }
    else {
      local_78 = FUN_140361f10(0,uVar10);
      if (local_78 == 0) {
        uVar9 = 1;
        goto LAB_1404085b0;
      }
      FUN_140469a10(local_78,uVar8 + (longlong)_Buf1,uVar10);
      uVar12 = uVar10;
    }
    uVar7 = (ulonglong)(uint)param_1[6];
    uVar11 = uVar3;
    if (uVar7 <= uVar3) {
      if (((uint)param_1[6] != 0 && uVar7 < uVar3) && (*(char *)((longlong)_Buf1 + uVar7) < -0x40))
      {
        FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,
                      &PTR_s____cargo_registry_src_index_crat_140571968);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      param_1[2] = uVar7;
      uVar11 = uVar7;
    }
    if (*param_1 == uVar11) {
      FUN_14046c962(param_1,uVar11,1,1,1);
      _Buf1 = (void *)param_1[1];
    }
    *(undefined1 *)((longlong)_Buf1 + uVar11) = 0x3a;
    param_1[2] = uVar11 + 1;
    local_58 = &DAT_140571690;
    local_68 = param_2;
    local_60 = param_3;
    FUN_1402adc9f(&local_68,param_1);
    uVar11 = param_1[2];
    if (*param_1 == uVar11) {
      FUN_14046c962(param_1,uVar11,1,1,1);
    }
    *(undefined1 *)(param_1[1] + uVar11) = 0x40;
    uVar7 = uVar11 + 1;
    param_1[2] = uVar7;
    if (0xfffffffe < uVar11) {
      local_68 = CONCAT71(local_68._1_7_,9);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,&DAT_1405713a0,
                    &PTR_s____cargo_registry_src_index_crat_140571980);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    iVar6 = (int)uVar7 - *(int *)((longlong)param_1 + 0x34);
    *(int *)((longlong)param_1 + 0x34) = (int)uVar7;
    *(int *)(param_1 + 7) = (int)param_1[7] + iVar6;
    *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + iVar6;
    if ((char)param_1[3] != '\0') {
      *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + iVar6;
    }
    if ((int)param_1[4] == 1) {
      *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + iVar6;
    }
    if (*param_1 - uVar7 < uVar10) {
      FUN_14046c962(param_1,uVar7,uVar10,1,1);
      uVar7 = param_1[2];
    }
    if (uVar3 != uVar8) {
      FUN_140469a10(param_1[1] + uVar7,local_78,uVar10);
    }
    param_1[2] = uVar7 + uVar10;
    FUN_1400011d8(uVar12,local_78,1,1);
  }
  uVar8 = 0;
LAB_14040874a:
  return uVar8 & 0xffffffff;
}


