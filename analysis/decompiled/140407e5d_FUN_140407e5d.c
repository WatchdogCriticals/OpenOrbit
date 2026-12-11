// FUN_140407e5d @ 140407e5d size=805

void FUN_140407e5d(longlong *param_1,ushort param_2,short param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  short **ppsVar10;
  undefined *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined **ppuVar15;
  short local_6c;
  undefined1 local_69;
  short *local_68;
  code *local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  if ((short)param_1[5] == 1) {
    if ((param_2 & 1) == 0) {
      FUN_1403ff1f0(&local_68,param_1,(int)param_1[7],*(undefined4 *)((longlong)param_1 + 0x3c),
                    &PTR_s____cargo_registry_src_index_crat_140571a00);
      if (local_50 <= local_48) {
        uVar2 = *(ulonglong *)(local_58 + 0x10);
        if (local_48 <= uVar2) {
          *(ulonglong *)(local_58 + 0x10) = local_50;
          if (local_48 == local_50) {
            if (uVar2 != local_48) {
LAB_1404080ab:
              *(ulonglong *)(local_58 + 0x10) = (uVar2 - local_48) + local_50;
            }
          }
          else if (uVar2 != local_48) {
            FUN_140469a10(*(longlong *)(local_58 + 8) + local_50,
                          local_48 + *(longlong *)(local_58 + 8),uVar2 - local_48);
            goto LAB_1404080ab;
          }
        }
      }
      iVar6 = *(int *)((longlong)param_1 + 0x3c) - (int)param_1[7];
      *(int *)((longlong)param_1 + 0x3c) = (int)param_1[7];
      if ((int)param_1[3] == 1) {
        *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) - iVar6;
      }
      if ((int)param_1[4] == 1) {
        *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) - iVar6;
      }
      goto LAB_1404080d2;
    }
    if (*(short *)((longlong)param_1 + 0x2a) == param_3) goto LAB_1404080d2;
  }
  else if ((param_2 & 1) == 0) goto LAB_1404080d2;
  uVar14 = (ulonglong)*(uint *)((longlong)param_1 + 0x3c);
  lVar1 = param_1[1];
  uVar2 = param_1[2];
  local_6c = param_3;
  if (uVar14 != 0) {
    if (uVar14 < uVar2) {
      if (*(char *)(lVar1 + uVar14) < -0x40) {
LAB_140407ec4:
        FUN_14046c1c0(lVar1,uVar2,uVar14,uVar2,&PTR_s____cargo_registry_src_index_crat_140572078);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    else if (uVar2 != uVar14) goto LAB_140407ec4;
  }
  uVar13 = uVar2 - uVar14;
  if ((longlong)uVar13 < 0) {
    uVar8 = 0;
LAB_140407f5a:
    FUN_14046a627(uVar8,uVar13);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar13 == 0) {
    lVar12 = 1;
    uVar9 = 0;
  }
  else {
    lVar12 = FUN_140361f10(0,uVar13);
    if (lVar12 == 0) {
      uVar8 = 1;
      goto LAB_140407f5a;
    }
    FUN_140469a10(lVar12,lVar1 + uVar14,uVar13);
    uVar9 = uVar13;
  }
  uVar7 = (ulonglong)*(uint *)(param_1 + 7);
  if (uVar7 <= (ulonglong)param_1[2]) {
    if ((*(uint *)(param_1 + 7) != 0 && uVar7 < (ulonglong)param_1[2]) &&
       (*(char *)(param_1[1] + uVar7) < -0x40)) {
      FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,
                    &PTR_s____cargo_registry_src_index_crat_140571a18);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    param_1[2] = uVar7;
  }
  local_68 = &local_6c;
  local_60 = FUN_14001fb70;
  cVar4 = FUN_1400131a0(param_1,&PTR_DAT_140571d78,&DAT_1405719f8);
  if (cVar4 == '\0') {
    uVar7 = param_1[2];
    if (uVar7 >> 0x20 == 0) {
      iVar6 = *(int *)((longlong)param_1 + 0x3c);
      iVar5 = (int)uVar7;
      *(int *)((longlong)param_1 + 0x3c) = iVar5;
      if ((char)param_1[3] != '\0') {
        *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + (iVar5 - iVar6);
      }
      if ((int)param_1[4] == 1) {
        *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + (iVar5 - iVar6);
      }
      if (*param_1 - uVar7 < uVar13) {
        FUN_14046c962(param_1,uVar7,uVar13,1,1);
        uVar7 = param_1[2];
      }
      if (uVar2 != uVar14) {
        FUN_140469a10(uVar7 + param_1[1],lVar12,uVar13);
        uVar7 = param_1[2];
      }
      param_1[2] = uVar7 + uVar13;
      FUN_1400011d8(uVar9,lVar12,1,1);
LAB_1404080d2:
      *(ushort *)(param_1 + 5) = param_2;
      *(short *)((longlong)param_1 + 0x2a) = param_3;
      return;
    }
    ppsVar10 = &local_68;
    local_68 = (short *)CONCAT71(local_68._1_7_,9);
    ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140571a48;
    puVar11 = &DAT_1405713a0;
  }
  else {
    ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140571a30;
    puVar11 = &DAT_1405713c0;
    ppsVar10 = (short **)&local_69;
  }
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,ppsVar10,puVar11,ppuVar15);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


