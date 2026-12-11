// FUN_14040d05b @ 14040d05b size=751

void FUN_14040d05b(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong unaff_R12;
  ulonglong uVar13;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  longlong lStack_48;
  
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  if (uVar7 < uVar6) {
    lVar8 = *param_2;
    param_2[2] = uVar7 + 1;
    bVar1 = *(byte *)(lVar8 + uVar7);
    if (((~bVar1 & 0x1f) != 0) && (uVar7 + 1 < uVar6)) {
      uVar13 = uVar7 + 2;
      param_2[2] = uVar13;
      bVar2 = *(byte *)(lVar8 + 1 + uVar7);
      unaff_R12 = (ulonglong)bVar2;
      if ((char)bVar2 < '\0') {
        unaff_R12 = (ulonglong)(bVar2 - 0x81);
        switch(unaff_R12) {
        case 0:
          if (uVar6 <= uVar13) goto switchD_14040d161_default;
          uVar13 = uVar7 + 3;
          param_2[2] = uVar13;
          bVar2 = *(byte *)(lVar8 + 2 + uVar7);
          unaff_R12 = (ulonglong)bVar2;
          if (-1 < (char)bVar2) goto switchD_14040d161_default;
          break;
        case 1:
          if ((uVar6 <= uVar13) || (param_2[2] = uVar7 + 3, uVar6 <= uVar7 + 3))
          goto switchD_14040d161_default;
          cVar5 = *(char *)(lVar8 + 2 + uVar7);
          uVar13 = uVar7 + 4;
          param_2[2] = uVar13;
          unaff_R12 = 0;
          if (cVar5 == '\0') goto switchD_14040d161_default;
          unaff_R12 = (ulonglong)CONCAT11(cVar5,*(undefined1 *)(lVar8 + 3 + uVar7));
          break;
        case 2:
          if ((uVar6 <= uVar13) || (param_2[2] = uVar7 + 3, uVar6 <= uVar7 + 3))
          goto switchD_14040d161_default;
          bVar2 = *(byte *)(lVar8 + 2 + uVar7);
          param_2[2] = uVar7 + 4;
          if (uVar6 <= uVar7 + 4) goto switchD_14040d161_default;
          bVar3 = *(byte *)(lVar8 + 3 + uVar7);
          unaff_R12 = (ulonglong)bVar3;
          uVar13 = uVar7 + 5;
          param_2[2] = uVar13;
          if (bVar2 == 0) goto switchD_14040d161_default;
          unaff_R12 = (ulonglong)((uint)bVar3 << 8 | (uint)bVar2 << 0x10) |
                      (ulonglong)*(byte *)(lVar8 + 4 + uVar7);
          break;
        case 3:
          if ((uVar6 <= uVar13) || (param_2[2] = uVar7 + 3, uVar6 <= uVar7 + 3))
          goto switchD_14040d161_default;
          bVar2 = *(byte *)(lVar8 + 2 + uVar7);
          param_2[2] = uVar7 + 4;
          if (uVar6 <= uVar7 + 4) goto switchD_14040d161_default;
          bVar3 = *(byte *)(lVar8 + 3 + uVar7);
          param_2[2] = uVar7 + 5;
          if (uVar6 <= uVar7 + 5) goto switchD_14040d161_default;
          bVar4 = *(byte *)(lVar8 + 4 + uVar7);
          unaff_R12 = (ulonglong)bVar4;
          uVar13 = uVar7 + 6;
          param_2[2] = uVar13;
          if (bVar2 == 0) goto switchD_14040d161_default;
          unaff_R12 = (ulonglong)((uint)bVar4 << 8 | (uint)bVar3 << 0x10 | (uint)bVar2 << 0x18) |
                      (ulonglong)*(byte *)(lVar8 + 5 + uVar7);
          break;
        default:
          goto switchD_14040d161_default;
        }
      }
      if (((unaff_R12 < param_3) &&
          (uVar12 = unaff_R12 + uVar13, uVar12 <= uVar6 && !CARRY8(unaff_R12,uVar13))) &&
         (param_2[2] = uVar12, bVar1 == 0x30)) {
        if (uVar12 < uVar7) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140572400);
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        FUN_14040bb1f(&local_78,param_2,0x30);
        lVar11 = local_68;
        lVar10 = local_70;
        if (local_78 == -1) {
          FUN_14040d34a(&local_78,param_2);
          if (local_78 == -1) {
            *param_1 = uVar13 + lVar8;
            param_1[1] = unaff_R12;
            param_1[2] = uVar7 + lVar8;
            param_1[3] = uVar12 - uVar7;
            param_1[4] = lVar10;
            param_1[5] = lVar11;
            param_1[6] = local_70;
            param_1[7] = local_68;
            return;
          }
          param_1[6] = local_50;
          param_1[7] = lStack_48;
          param_1[4] = local_60;
          param_1[5] = lStack_58;
          param_1[1] = local_78;
          param_1[2] = local_70;
          param_1[3] = local_68;
        }
        else {
          param_1[6] = local_50;
          param_1[7] = lStack_48;
          param_1[4] = local_60;
          param_1[5] = lStack_58;
          param_1[1] = local_78;
          param_1[2] = local_70;
          param_1[3] = local_68;
        }
        *param_1 = 0;
        return;
      }
    }
  }
switchD_14040d161_default:
  param_1[1] = -0x8000000000000000;
  param_1[2] = 0;
  param_1[3] = unaff_R12;
  *param_1 = 0;
  return;
}


