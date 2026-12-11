// FUN_140366430 @ 140366430 size=1203

void FUN_140366430(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  undefined **ppuVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  uint local_48;
  byte local_41;
  
  bVar5 = *(byte *)(param_2 + 7);
  bVar6 = *(byte *)((longlong)param_2 + 0x39);
  if (bVar6 < bVar5 || (bVar6 == 3 || bVar5 == 3)) goto LAB_140366472;
  lVar8 = param_2[4];
  local_58 = param_2[6] + 1;
  if (param_2[6] == 0) {
    local_58 = 0;
  }
  local_50 = lVar8 + 4;
  bVar10 = *(byte *)(param_2 + 2);
  local_48 = (uint)bVar10;
  local_60 = lVar8 + 2 + local_58;
  local_58 = lVar8 + 8 + local_58;
  bVar1 = *(byte *)((longlong)param_2 + 0x3a);
  uVar9 = param_2[1];
  uVar12 = (uint)bVar10;
  if (bVar5 < 2) {
    if (bVar5 != 0) {
      local_48 = uVar12;
      local_41 = bVar10;
      while (bVar6 == 2) {
        bVar5 = FUN_140360190(param_2);
        if ((ulonglong)bVar5 + (ulonglong)bVar1 < uVar9) {
          FUN_1403602a0(&local_a0,param_2);
          *(undefined8 *)(param_1 + 0x30) = local_68;
          *(undefined4 *)(param_1 + 0x20) = local_78;
          *(undefined4 *)(param_1 + 0x24) = uStack_74;
          *(undefined4 *)(param_1 + 0x28) = uStack_70;
          *(undefined4 *)(param_1 + 0x2c) = uStack_6c;
          *(undefined4 *)(param_1 + 0x10) = local_88;
          *(undefined4 *)(param_1 + 0x14) = uStack_84;
          *(undefined4 *)(param_1 + 0x18) = uStack_80;
          *(undefined4 *)(param_1 + 0x1c) = uStack_7c;
          *(undefined4 *)param_1 = local_98;
          *(undefined4 *)(param_1 + 4) = uStack_94;
          *(undefined4 *)(param_1 + 8) = uStack_90;
          *(undefined4 *)(param_1 + 0xc) = uStack_8c;
          uVar13 = uVar9 - local_a0;
          if (uVar9 < local_a0) goto LAB_1403668a7;
          param_2[1] = uVar13;
          bVar6 = 2;
          if (*param_1 != 0xff) {
            return;
          }
          uVar9 = uVar13;
        }
        else {
          *(undefined1 *)((longlong)param_2 + 0x39) = 1;
          bVar6 = 1;
        }
      }
      if (bVar6 == 1) {
        *(undefined1 *)((longlong)param_2 + 0x39) = 0;
        if ((bVar1 & 1) == 0) goto joined_r0x000140366783;
        goto LAB_1403667e8;
      }
      bVar10 = local_41;
      goto LAB_14036680f;
    }
    if (bVar6 == 1) {
      local_48 = uVar12;
    }
    else {
      if (bVar6 != 2) goto LAB_14036680f;
      local_48 = uVar12;
      local_41 = bVar10;
      while( true ) {
        bVar5 = FUN_140360190();
        if (local_48 < 6) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(bVar10) {
          default:
            lVar8 = local_50;
            break;
          case 1:
            lVar8 = local_58;
            break;
          case 2:
            lVar8 = 6;
            break;
          case 4:
            lVar8 = local_60;
            break;
          case 5:
            lVar8 = 2;
          }
        }
        else {
          lVar8 = 0;
        }
        if (uVar9 <= lVar8 + (ulonglong)bVar1 + (ulonglong)bVar5) break;
        FUN_1403602a0(&local_a0,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_68;
        *(undefined4 *)(param_1 + 0x20) = local_78;
        *(undefined4 *)(param_1 + 0x24) = uStack_74;
        *(undefined4 *)(param_1 + 0x28) = uStack_70;
        *(undefined4 *)(param_1 + 0x2c) = uStack_6c;
        *(undefined4 *)(param_1 + 0x10) = local_88;
        *(undefined4 *)(param_1 + 0x14) = uStack_84;
        *(undefined4 *)(param_1 + 0x18) = uStack_80;
        *(undefined4 *)(param_1 + 0x1c) = uStack_7c;
        *(undefined4 *)param_1 = local_98;
        *(undefined4 *)(param_1 + 4) = uStack_94;
        *(undefined4 *)(param_1 + 8) = uStack_90;
        *(undefined4 *)(param_1 + 0xc) = uStack_8c;
        uVar13 = uVar9 - local_a0;
        if (uVar9 < local_a0) goto LAB_1403668a7;
        param_2[1] = uVar13;
        uVar9 = uVar13;
        if (*param_1 != 0xff) {
          return;
        }
      }
      bVar10 = local_41;
    }
    *(undefined1 *)((longlong)param_2 + 0x39) = 0;
    if ((bVar1 & 1) != 0) goto LAB_1403667e8;
    if ((local_48 < 6) && ((0x27U >> (local_48 & 0x1f) & 1) != 0)) goto LAB_14036680f;
    if (local_48 != 0xff) {
LAB_14036689c:
      *param_1 = 6;
      return;
    }
    cVar7 = FUN_140360190(param_2);
    if (cVar7 != '\0') goto LAB_140366881;
  }
  else {
    if ((bVar1 & 1) == 0) {
      local_48 = uVar12;
      while (bVar6 == 2) {
        if (uVar9 == 0) goto LAB_1403667b4;
        FUN_1403602a0(&local_a0,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_68;
        *(undefined4 *)(param_1 + 0x20) = local_78;
        *(undefined4 *)(param_1 + 0x24) = uStack_74;
        *(undefined4 *)(param_1 + 0x28) = uStack_70;
        *(undefined4 *)(param_1 + 0x2c) = uStack_6c;
        *(undefined4 *)(param_1 + 0x10) = local_88;
        *(undefined4 *)(param_1 + 0x14) = uStack_84;
        *(undefined4 *)(param_1 + 0x18) = uStack_80;
        *(undefined4 *)(param_1 + 0x1c) = uStack_7c;
        *(undefined4 *)param_1 = local_98;
        *(undefined4 *)(param_1 + 4) = uStack_94;
        *(undefined4 *)(param_1 + 8) = uStack_90;
        *(undefined4 *)(param_1 + 0xc) = uStack_8c;
        uVar13 = uVar9 - local_a0;
        if (uVar9 < local_a0) goto LAB_1403668a7;
        param_2[1] = uVar13;
        bVar6 = 2;
        uVar9 = uVar13;
        if (*param_1 != 0xff) {
          return;
        }
      }
      if (bVar6 == 1) {
        *(undefined1 *)((longlong)param_2 + 0x39) = 0;
joined_r0x000140366783:
        if ((local_48 < 6) && ((0x27U >> (local_48 & 0x1f) & 1) != 0)) goto LAB_140366472;
        if (local_48 != 0xff) goto LAB_14036689c;
        cVar7 = FUN_140360190(param_2);
        if (cVar7 == '\0') goto LAB_140366472;
LAB_140366881:
        if (uVar9 != 0) {
          param_2[1] = uVar9 - 1;
          *param_1 = 7;
          return;
        }
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c438;
        goto LAB_1403668c6;
      }
    }
    else {
      local_48 = uVar12;
      while (bVar6 == 2) {
        if (uVar9 == 0) goto LAB_1403667b4;
        FUN_1403602a0(&local_a0,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_68;
        *(undefined4 *)(param_1 + 0x20) = local_78;
        *(undefined4 *)(param_1 + 0x24) = uStack_74;
        *(undefined4 *)(param_1 + 0x28) = uStack_70;
        *(undefined4 *)(param_1 + 0x2c) = uStack_6c;
        *(undefined4 *)(param_1 + 0x10) = local_88;
        *(undefined4 *)(param_1 + 0x14) = uStack_84;
        *(undefined4 *)(param_1 + 0x18) = uStack_80;
        *(undefined4 *)(param_1 + 0x1c) = uStack_7c;
        *(undefined4 *)param_1 = local_98;
        *(undefined4 *)(param_1 + 4) = uStack_94;
        *(undefined4 *)(param_1 + 8) = uStack_90;
        *(undefined4 *)(param_1 + 0xc) = uStack_8c;
        uVar13 = uVar9 - local_a0;
        if (uVar9 < local_a0) {
LAB_1403668a7:
          FUN_14046c060(0,uVar13,uVar9,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c468);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        param_2[1] = uVar13;
        bVar6 = 2;
        uVar9 = uVar13;
        if (*param_1 != 0xff) {
          return;
        }
      }
      if (bVar6 == 1) {
        *(undefined1 *)((longlong)param_2 + 0x39) = 0;
LAB_1403667e8:
        if (uVar9 != 0) {
          param_2[1] = uVar9 - 1;
          *param_1 = 6;
          return;
        }
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c450;
LAB_1403668c6:
        FUN_14046c060(0,0xffffffffffffffff,0,ppuVar11);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
LAB_14036680f:
    switch(local_48) {
    case 0:
    case 3:
      goto switchD_140366826_caseD_0;
    case 1:
      local_60 = local_58;
      break;
    case 2:
    case 5:
      goto switchD_140366826_caseD_2;
    case 4:
      break;
    default:
      goto switchD_140366826_default;
    }
    local_50 = local_60;
switchD_140366826_caseD_0:
    if (local_50 != 0) {
switchD_140366826_caseD_2:
      *(undefined1 *)((longlong)param_2 + 0x39) = 3;
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 0x20) = param_2[6];
      uVar4 = *(undefined8 *)((longlong)param_2 + 0x29);
      *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)((longlong)param_2 + 0x21);
      *(undefined8 *)(param_1 + 0x19) = uVar4;
      uVar4 = *(undefined8 *)((longlong)param_2 + 0x19);
      *(undefined8 *)(param_1 + 1) = *(undefined8 *)((longlong)param_2 + 0x11);
      *(undefined8 *)(param_1 + 9) = uVar4;
      *param_1 = bVar10;
      *(undefined8 *)(param_1 + 0x28) = uVar2;
      *(ulonglong *)(param_1 + 0x30) = uVar9;
      return;
    }
  }
switchD_140366826_default:
  *(undefined1 *)((longlong)param_2 + 0x39) = 3;
LAB_140366472:
  *param_1 = 0xff;
  return;
LAB_1403667b4:
  *(undefined1 *)((longlong)param_2 + 0x39) = 1;
  goto LAB_140366472;
}


