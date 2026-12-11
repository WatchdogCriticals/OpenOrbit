// FUN_1403496a2 @ 1403496a2 size=501

void FUN_1403496a2(undefined1 *param_1,char *param_2,ulonglong param_3)

{
  char *pcVar1;
  code *pcVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  undefined8 local_58;
  undefined8 uStack_50;
  char *local_40;
  ulonglong local_38;
  undefined6 local_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  
  if (((param_3 < 0x10) &&
      (local_58 = param_2, uStack_50 = param_3, uVar4 = FUN_140349a7c(&local_58), uStack_50 == 0))
     && ((uVar4 & 1) != 0)) {
    *param_1 = 0;
    *(uint *)(param_1 + 1) = (uint)(byte)(uVar4 >> 8) | (uint)(uVar4 >> 8) & 0xffffff00;
    return;
  }
  puVar6 = &local_58;
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_40 = param_2;
  local_38 = param_3;
  uVar4 = FUN_140349897(&local_40,puVar6,8);
  if (uVar4 == 8) {
LAB_140349722:
    if (local_38 == 0) {
      *(ushort *)(param_1 + 1) = (ushort)local_58 << 8 | (ushort)local_58 >> 8;
      *(ushort *)(param_1 + 3) = local_58._2_2_ << 8 | local_58._2_2_ >> 8;
      *(ushort *)(param_1 + 5) = local_58._4_2_ << 8 | local_58._4_2_ >> 8;
      *(ushort *)(param_1 + 7) = local_58._6_2_ << 8 | local_58._6_2_ >> 8;
      *(ushort *)(param_1 + 9) = (ushort)uStack_50 << 8 | (ushort)uStack_50 >> 8;
      *(ushort *)(param_1 + 0xb) = uStack_50._2_2_ << 8 | uStack_50._2_2_ >> 8;
      *(ushort *)(param_1 + 0xd) = uStack_50._4_2_ << 8 | uStack_50._4_2_ >> 8;
      *(ushort *)(param_1 + 0xf) = uStack_50._6_2_ << 8 | uStack_50._6_2_ >> 8;
      uVar3 = 1;
      goto LAB_140349848;
    }
  }
  else if (((((ulonglong)puVar6 & 1) == 0) && (local_38 != 0)) &&
          ((*local_40 == ':' && (local_38 != 1)))) {
    local_38 = local_38 - 2;
    pcVar1 = local_40 + 1;
    local_40 = local_40 + 2;
    if (*pcVar1 == ':') {
      uStack_28 = 0;
      local_30 = 0;
      local_2a = 0;
      lVar9 = 7 - uVar4;
      if (7 < uVar4) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140557180;
        uVar7 = 7;
        lVar5 = 0;
LAB_140349890:
        FUN_14046c060(lVar5,lVar9,uVar7,ppuVar8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar4 = FUN_140349897(&local_40,&local_30,lVar9);
      lVar5 = 8 - uVar4;
      if (8 < uVar4) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140557198;
        lVar9 = 8;
        uVar7 = 8;
        goto LAB_140349890;
      }
      if (uVar4 == 8) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1405571b0;
        lVar9 = 8;
        uVar7 = 7;
        lVar5 = 0;
        goto LAB_140349890;
      }
      FUN_140469a10((longlong)&local_58 + lVar5 * 2,&local_30,uVar4 * 2);
      goto LAB_140349722;
    }
  }
  param_1[1] = 1;
  uVar3 = 2;
LAB_140349848:
  *param_1 = uVar3;
  return;
}


