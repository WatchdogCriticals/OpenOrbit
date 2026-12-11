// FUN_140015040 @ 140015040 size=412

void FUN_140015040(undefined1 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  code *pcVar6;
  longlong lVar7;
  ushort *puVar8;
  ulonglong uVar9;
  undefined **ppuVar10;
  undefined6 local_48;
  undefined2 local_42;
  undefined6 uStack_40;
  ushort local_38 [8];
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  puVar8 = local_38;
  lVar7 = FUN_1400151e0(param_2,puVar8,8);
  if (lVar7 == 8) {
LAB_14001507b:
    *(ushort *)(param_1 + 1) = local_38[0] << 8 | local_38[0] >> 8;
    *(ushort *)(param_1 + 3) = local_38[1] << 8 | local_38[1] >> 8;
    *(ushort *)(param_1 + 5) = local_38[2] << 8 | local_38[2] >> 8;
    *(ushort *)(param_1 + 7) = local_38[3] << 8 | local_38[3] >> 8;
    *(ushort *)(param_1 + 9) = local_38[4] << 8 | local_38[4] >> 8;
    *(ushort *)(param_1 + 0xb) = local_38[5] << 8 | local_38[5] >> 8;
    *(ushort *)(param_1 + 0xd) = local_38[6] << 8 | local_38[6] >> 8;
    *(ushort *)(param_1 + 0xf) = local_38[7] << 8 | local_38[7] >> 8;
    *param_1 = 1;
  }
  else {
    if ((((((ulonglong)puVar8 & 1) == 0) && (lVar4 = param_2[1], lVar4 != 0)) &&
        (pcVar5 = (char *)*param_2, *pcVar5 == ':')) && (lVar4 != 1)) {
      cVar1 = pcVar5[1];
      *param_2 = pcVar5 + 2;
      param_2[1] = lVar4 + -2;
      if (cVar1 == ':') {
        uStack_40 = 0;
        local_48 = 0;
        local_42 = 0;
        uVar9 = 7 - lVar7;
        if (7 < uVar9) {
          ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b47d0;
LAB_1400151b4:
          FUN_14046c060(0,uVar9,7,ppuVar10);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        uVar9 = FUN_1400151e0(param_2,&local_48);
        if (8 < uVar9) {
          FUN_14046c060(8 - uVar9,8,8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b47b8);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        if (uVar9 == 8) {
          ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b47a0;
          uVar9 = 8;
          goto LAB_1400151b4;
        }
        FUN_140469a10(local_38 + (8 - uVar9),&local_48,uVar9 * 2);
        goto LAB_14001507b;
      }
    }
    *param_1 = 0;
    *param_2 = uVar2;
    param_2[1] = uVar3;
  }
  return;
}


