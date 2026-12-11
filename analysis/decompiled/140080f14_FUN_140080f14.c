// FUN_140080f14 @ 140080f14 size=526

void FUN_140080f14(longlong *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 unaff_RBP;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ushort uVar11;
  longlong lVar12;
  undefined1 uVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined4 local_7c;
  int local_78 [2];
  longlong lStack_70;
  undefined4 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 uStack_40;
  
  uVar2 = param_4[1];
  FUN_14002772f(local_78,uVar2,param_4[2]);
  if (local_78[0] == -1) {
    local_a0 = local_68;
    local_a8 = lStack_70;
    lVar12 = -1;
  }
  else {
    uStack_40 = uStack_60;
    lStack_50 = lStack_70;
    FUN_1403c1e6b(&local_b0);
    lVar12 = CONCAT44(uStack_ac,local_b0);
  }
  FUN_1400011d8(*param_4,uVar2,1,1);
  iVar6 = local_a8._4_4_;
  if (lVar12 == -1) {
    FUN_140193de0(&local_b0,param_3 + 0x10);
    lVar5 = local_a8;
    if (local_b0 == 1) {
      local_58 = local_a8;
      lStack_50 = CONCAT71(lStack_50._1_7_,(undefined1)local_a0);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_LAB_14053ea28,
                    &PTR_s____cargo_registry_src_index_crat_1404e57f0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar8 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)local_a0);
    if (*(longlong *)(local_a8 + 0x20) != 0) {
      uVar7 = FUN_140058e8c(*(undefined8 *)(local_a8 + 0x28),*(undefined8 *)(local_a8 + 0x30),iVar6)
      ;
      bVar14 = (byte)(uVar7 >> 0x39);
      auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
      auVar15 = pshuflw(auVar15,auVar15,0);
      lVar9 = 0;
      while( true ) {
        uVar7 = uVar7 & *(ulonglong *)(lVar5 + 0x10);
        pcVar1 = (char *)(*(longlong *)(lVar5 + 8) + uVar7);
        auVar17[0] = -(*pcVar1 == auVar15[0]);
        auVar17[1] = -(pcVar1[1] == auVar15[1]);
        auVar17[2] = -(pcVar1[2] == auVar15[2]);
        auVar17[3] = -(pcVar1[3] == auVar15[3]);
        auVar17[4] = -(pcVar1[4] == auVar15[4]);
        auVar17[5] = -(pcVar1[5] == auVar15[5]);
        auVar17[6] = -(pcVar1[6] == auVar15[6]);
        auVar17[7] = -(pcVar1[7] == auVar15[7]);
        auVar17[8] = -(pcVar1[8] == auVar15[0]);
        auVar17[9] = -(pcVar1[9] == auVar15[1]);
        auVar17[10] = -(pcVar1[10] == auVar15[2]);
        auVar17[0xb] = -(pcVar1[0xb] == auVar15[3]);
        auVar17[0xc] = -(pcVar1[0xc] == auVar15[4]);
        auVar17[0xd] = -(pcVar1[0xd] == auVar15[5]);
        auVar17[0xe] = -(pcVar1[0xe] == auVar15[6]);
        auVar17[0xf] = -(pcVar1[0xf] == auVar15[7]);
        uVar11 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf
        ;
        uVar10 = (uint)uVar11;
        while (uVar11 != 0) {
          uVar3 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          uVar13 = 1;
          if (iVar6 == *(int *)(*(longlong *)(lVar5 + 8) +
                                (uVar3 + uVar7 & *(ulonglong *)(lVar5 + 0x10)) * -0x20 + -0x20))
          goto LAB_1400810b9;
          uVar11 = (ushort)(uVar10 - 1) & (ushort)uVar10;
          uVar10 = CONCAT22((short)(uVar10 - 1 >> 0x10),uVar11);
        }
        auVar16[0] = -(*pcVar1 == -1);
        auVar16[1] = -(pcVar1[1] == -1);
        auVar16[2] = -(pcVar1[2] == -1);
        auVar16[3] = -(pcVar1[3] == -1);
        auVar16[4] = -(pcVar1[4] == -1);
        auVar16[5] = -(pcVar1[5] == -1);
        auVar16[6] = -(pcVar1[6] == -1);
        auVar16[7] = -(pcVar1[7] == -1);
        auVar16[8] = -(pcVar1[8] == -1);
        auVar16[9] = -(pcVar1[9] == -1);
        auVar16[10] = -(pcVar1[10] == -1);
        auVar16[0xb] = -(pcVar1[0xb] == -1);
        auVar16[0xc] = -(pcVar1[0xc] == -1);
        auVar16[0xd] = -(pcVar1[0xd] == -1);
        auVar16[0xe] = -(pcVar1[0xe] == -1);
        auVar16[0xf] = -(pcVar1[0xf] == -1);
        if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar16 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar16 >> 0x1f,0) & 1) != 0) || (SUB161(auVar16 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar16 >> 0x37,0) & 1) != 0) || (SUB161(auVar16 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar16 >> 0x47,0) & 1) != 0) || (SUB161(auVar16 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar16 >> 0x57,0) & 1) != 0) || (SUB161(auVar16 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar16 >> 0x67,0) & 1) != 0) || (SUB161(auVar16 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar16 >> 0x77,0) & 1) != 0) || auVar16[0xf] < '\0') break;
        uVar7 = uVar7 + lVar9 + 0x10;
        lVar9 = lVar9 + 0x10;
      }
    }
    uVar13 = 0;
LAB_1400810b9:
    FUN_1400246e3(lVar5,uVar8 & 0xffffffff);
    *(undefined1 *)(param_1 + 1) = uVar13;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x34) = local_7c;
    *(undefined8 *)((longlong)param_1 + 0x24) = local_8c;
    *(undefined8 *)((longlong)param_1 + 0x2c) = uStack_84;
    *(undefined8 *)((longlong)param_1 + 0x14) = local_9c;
    *(undefined8 *)((longlong)param_1 + 0x1c) = uStack_94;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_a8;
    *(int *)((longlong)param_1 + 0xc) = local_a8._4_4_;
    *(undefined4 *)(param_1 + 2) = local_a0;
  }
  FUN_14007ea27(param_2);
  *param_1 = lVar12;
  return;
}


