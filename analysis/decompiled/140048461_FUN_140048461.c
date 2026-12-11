// FUN_140048461 @ 140048461 size=633

void FUN_140048461(undefined1 *param_1,longlong param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  undefined8 *puVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined **ppuVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  undefined1 local_89;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ushort local_58 [12];
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  puVar9 = &local_88;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = param_1;
  uVar6 = FUN_1400486da(param_2,puVar9,8);
  local_70 = uVar1;
  if (uVar6 == 8) {
    uVar4 = (ushort)local_88;
    uVar11 = local_88._2_2_;
    uVar16 = local_88._4_2_;
    uVar15 = local_88._6_2_;
    uVar17 = (ushort)uStack_80;
    uVar14 = uStack_80._2_2_;
    uVar12 = uStack_80._4_2_;
    uVar10 = uStack_80._6_2_;
LAB_1400484d1:
    iVar5 = FUN_140048346(param_2);
    if (iVar5 == 0x2f) {
      bVar8 = 10;
      iVar5 = FUN_140048382(param_2,10,3,0x81);
      if (iVar5 == 1) {
        if (0x80 < bVar8) {
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_89,&DAT_1404df588,
                        &PTR_s____cargo_registry_src_index_crat_1404df570);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        *(ushort *)(local_78 + 1) = uVar4 << 8 | uVar4 >> 8;
        *(ushort *)(local_78 + 3) = uVar11 << 8 | uVar11 >> 8;
        *(ushort *)(local_78 + 5) = uVar16 << 8 | uVar16 >> 8;
        *(ushort *)(local_78 + 7) = uVar15 << 8 | uVar15 >> 8;
        *(ushort *)(local_78 + 9) = uVar17 << 8 | uVar17 >> 8;
        *(ushort *)(local_78 + 0xb) = uVar14 << 8 | uVar14 >> 8;
        *(ushort *)(local_78 + 0xd) = uVar12 << 8 | uVar12 >> 8;
        *(ushort *)(local_78 + 0xf) = uVar10 << 8 | uVar10 >> 8;
        local_78[0x11] = bVar8;
        uVar3 = 1;
        goto LAB_140048655;
      }
    }
  }
  else if (((ulonglong)puVar9 & 1) == 0) {
    iVar5 = FUN_140048346(param_2);
    if (iVar5 == 0x3a) {
      iVar5 = FUN_140048346(param_2);
      if (iVar5 == 0x3a) {
        local_68 = 0;
        uStack_60 = 0;
        uVar7 = FUN_1400486da(param_2,&local_68,8 - uVar6);
        if (8 < uVar6) {
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404df5f8;
LAB_14004868e:
          FUN_14046c060(0,uVar6,8,ppuVar13);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (8 < uVar7) {
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404df610;
          uVar6 = uVar7;
          goto LAB_14004868e;
        }
        if (8 < uVar7 + uVar6) {
          FUN_14046c120("assertion failed: head.len() + tail.len() <= 8",0x2e,
                        &PTR_s____cargo_registry_src_index_crat_1404df6b8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[4] = 0;
        local_58[5] = 0;
        local_58[6] = 0;
        local_58[7] = 0;
        FUN_140469a10(local_58,&local_88,uVar6 * 2);
        FUN_140469a10((longlong)local_58 + (ulonglong)(uint)((8 - (int)uVar7) * 2),&local_68,
                      uVar7 * 2);
        uVar4 = local_58[0];
        uVar11 = local_58[1];
        uVar16 = local_58[2];
        uVar15 = local_58[3];
        uVar17 = local_58[4];
        uVar14 = local_58[5];
        uVar12 = local_58[6];
        uVar10 = local_58[7];
        goto LAB_1400484d1;
      }
    }
  }
  *(undefined8 *)(param_2 + 0x10) = local_70;
  uVar3 = 0;
LAB_140048655:
  *local_78 = uVar3;
  return;
}


