// FUN_140021d5e @ 140021d5e size=862

ulonglong FUN_140021d5e(uint param_1,uint *param_2,ulonglong param_3)

{
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  ulonglong uVar9;
  
  param_1 = ~param_1;
  puVar6 = param_2;
  uVar7 = param_3;
  if (0x3f < param_3) {
    do {
      uVar7 = param_3 - 0x40;
      puVar6 = param_2 + 0x10;
      uVar9 = 0;
      uVar4 = param_3;
      do {
        if (param_3 == uVar9) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404befc0;
          uVar5 = 0;
          uVar4 = 0;
LAB_1400220b5:
          FUN_14046c139(uVar5,uVar4,ppuVar8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (param_3 - 1 == uVar9) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404befd8;
          uVar5 = 1;
          uVar4 = 1;
          goto LAB_1400220b5;
        }
        if (uVar4 < 3) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404beff0;
          uVar5 = 2;
          uVar4 = 2;
          goto LAB_1400220b5;
        }
        if (param_3 - 3 == uVar9) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404bf008;
          uVar5 = 3;
          uVar4 = 3;
          goto LAB_1400220b5;
        }
        if (uVar4 < 0x10) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404bf020;
          uVar5 = 0xf;
          goto LAB_1400220b5;
        }
        param_1 = CONCAT22(*(undefined2 *)((longlong)param_2 + uVar9 + 2),
                           CONCAT11(*(undefined1 *)((longlong)param_2 + uVar9 + 1),
                                    *(undefined1 *)((longlong)param_2 + uVar9))) ^ param_1;
        param_1 = *(uint *)(&DAT_1404bb364 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 0xe) * 4) ^
                  *(uint *)(&DAT_1404baf64 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 0xf) * 4) ^
                  *(uint *)(&DAT_1404bb764 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 0xd) * 4) ^
                  *(uint *)(&DAT_1404bbb64 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 0xc) * 4) ^
                  *(uint *)(&DAT_1404bbf64 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 0xb) * 4) ^
                  *(uint *)(&DAT_1404bc364 +
                           (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 10) * 4) ^
                  *(uint *)(&DAT_1404bc764 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 9) * 4
                           ) ^
                  *(uint *)(&DAT_1404bcb64 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 8) * 4
                           ) ^
                  *(uint *)(&DAT_1404bcf64 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 7) * 4
                           ) ^
                  *(uint *)(&DAT_1404bd364 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 6) * 4
                           ) ^
                  *(uint *)(&DAT_1404bd764 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 5) * 4
                           ) ^
                  *(uint *)(&DAT_1404bdb64 + (ulonglong)*(byte *)((longlong)param_2 + uVar9 + 4) * 4
                           ) ^ *(uint *)(&DAT_1404bdf64 + (ulonglong)(param_1 >> 0x18) * 4) ^
                  *(uint *)(&DAT_1404be364 + (param_1 >> 0xe & 0x3fc)) ^
                  *(uint *)(&DAT_1404be764 + (ulonglong)(param_1 >> 8 & 0xff) * 4) ^
                  *(uint *)(&DAT_1404beb64 + (ulonglong)(param_1 & 0xff) * 4);
        uVar4 = uVar4 - 0x10;
        uVar9 = uVar9 + 0x10;
      } while (uVar9 != 0x40);
      bVar1 = 0x7f < (longlong)param_3;
      param_2 = puVar6;
      param_3 = uVar7;
    } while (bVar1);
  }
  for (; 0xf < uVar7; uVar7 = uVar7 - 0x10) {
    param_1 = param_1 ^ *puVar6;
    param_1 = *(uint *)(&DAT_1404bb364 + (ulonglong)*(byte *)((longlong)puVar6 + 0xe) * 4) ^
              *(uint *)(&DAT_1404baf64 + (ulonglong)*(byte *)((longlong)puVar6 + 0xf) * 4) ^
              *(uint *)(&DAT_1404bb764 + (ulonglong)*(byte *)((longlong)puVar6 + 0xd) * 4) ^
              *(uint *)(&DAT_1404bbb64 + (ulonglong)(byte)puVar6[3] * 4) ^
              *(uint *)(&DAT_1404bbf64 + (ulonglong)*(byte *)((longlong)puVar6 + 0xb) * 4) ^
              *(uint *)(&DAT_1404bc364 + (ulonglong)*(byte *)((longlong)puVar6 + 10) * 4) ^
              *(uint *)(&DAT_1404bc764 + (ulonglong)*(byte *)((longlong)puVar6 + 9) * 4) ^
              *(uint *)(&DAT_1404bcb64 + (ulonglong)(byte)puVar6[2] * 4) ^
              *(uint *)(&DAT_1404bcf64 + (ulonglong)*(byte *)((longlong)puVar6 + 7) * 4) ^
              *(uint *)(&DAT_1404bd364 + (ulonglong)*(byte *)((longlong)puVar6 + 6) * 4) ^
              *(uint *)(&DAT_1404bd764 + (ulonglong)*(byte *)((longlong)puVar6 + 5) * 4) ^
              *(uint *)(&DAT_1404bdb64 + (ulonglong)(byte)puVar6[1] * 4) ^
              *(uint *)(&DAT_1404bdf64 + (ulonglong)(param_1 >> 0x18) * 4) ^
              *(uint *)(&DAT_1404be364 + (param_1 >> 0xe & 0x3fc)) ^
              *(uint *)(&DAT_1404be764 + (ulonglong)(param_1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_1404beb64 + (ulonglong)(param_1 & 0xff) * 4);
    puVar6 = puVar6 + 4;
  }
  uVar3 = ~param_1;
  if (3 < uVar7) {
    uVar7 = FUN_1400220bc(uVar3);
    return uVar7;
  }
  if (uVar7 != 0) {
    uVar4 = 0;
    do {
      param_1 = param_1 >> 8 ^
                *(uint *)(&DAT_1404baf64 +
                         (ulonglong)(byte)(*(byte *)((longlong)puVar6 + uVar4) ^ (byte)param_1) * 4)
      ;
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
    uVar3 = ~param_1;
  }
  return (ulonglong)uVar3;
}


