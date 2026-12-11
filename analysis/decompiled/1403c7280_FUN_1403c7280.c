// FUN_1403c7280 @ 1403c7280 size=509

void FUN_1403c7280(undefined2 *param_1,undefined1 *param_2,longlong *param_3)

{
  char cVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  undefined8 local_48;
  
  uVar8 = *(ulonglong *)(param_2 + 0x530);
  if (*(ulonglong *)(param_2 + 0x520) <= uVar8) {
    lVar9 = *param_3;
    uVar2 = param_3[1];
    uVar5 = *(ulonglong *)(param_2 + 0x528);
    do {
      if (uVar5 <= uVar8) break;
      uVar4 = uVar8 + 0x400;
      if (0xfffffffffffffbff < uVar8) {
        uVar4 = 0xffffffffffffffff;
      }
      if (uVar4 <= uVar8) break;
      if (uVar4 < uVar5) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 - uVar8;
      if (0x400 < uVar4) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140563c68;
        uVar8 = 0x400;
        uVar5 = 0;
        goto LAB_1403c7476;
      }
      if (param_2[0x538] == '\0') {
        uVar6 = uVar2;
        if (uVar8 < uVar2) {
          uVar6 = uVar8;
        }
        if (uVar2 - uVar6 < uVar4) {
          param_3[2] = uVar2;
          break;
        }
        if (uVar4 == 1) {
          *param_2 = *(undefined1 *)(uVar6 + lVar9);
          param_3[2] = uVar5;
          uVar4 = 1;
        }
        else {
          FUN_140469a10(param_2,(undefined1 *)(uVar6 + lVar9),uVar4);
          cVar1 = param_2[0x538];
          param_3[2] = uVar5;
          if (cVar1 != '\0') goto LAB_1403c731b;
        }
        uVar5 = 0;
        puVar10 = param_2;
      }
      else {
LAB_1403c731b:
        uVar5 = *(ulonglong *)(param_2 + 0x540);
        if (uVar4 < uVar5) {
          ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140577ca0;
          uVar8 = uVar4;
LAB_1403c7476:
          FUN_14046c060(uVar5,uVar4,uVar8,ppuVar11);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        puVar10 = param_2 + uVar5;
        uVar4 = uVar4 - uVar5;
      }
      local_48 = 1;
      if (*(ulonglong *)(param_2 + 0x510) <= uVar4) {
        puVar7 = &local_48;
        uVar4 = (**(code **)(param_2 + 0x4e8))
                          (param_2 + 0x400,puVar7,puVar10,uVar4,*(undefined8 *)(param_2 + 0x508),
                           *(ulonglong *)(param_2 + 0x510));
        if ((uVar4 & 1) != 0) {
          lVar9 = (longlong)puVar7 + uVar5 + uVar8;
          param_3[2] = lVar9;
          *(undefined8 *)(param_2 + 0x538) = 1;
          *(ulonglong *)(param_2 + 0x540) = (longlong)puVar7 + uVar5 + 4;
          *(undefined8 *)(param_1 + 4) = 1;
          *(longlong *)(param_1 + 8) = lVar9;
          goto LAB_1403c72ab;
        }
      }
      *(undefined8 *)(param_2 + 0x538) = 0;
      uVar5 = *(ulonglong *)(param_2 + 0x528);
      uVar8 = *(ulonglong *)(param_2 + 0x530) + 0x3fd;
      if (0xfffffffffffffc02 < *(ulonglong *)(param_2 + 0x530)) {
        uVar8 = 0xffffffffffffffff;
      }
      if (uVar5 <= uVar8) {
        *(ulonglong *)(param_2 + 0x520) = uVar5;
        break;
      }
      *(ulonglong *)(param_2 + 0x530) = uVar8;
    } while (*(ulonglong *)(param_2 + 0x520) <= uVar8);
  }
  *(undefined8 *)(param_1 + 4) = 0;
LAB_1403c72ab:
  *param_1 = 0xffff;
  return;
}


