// FUN_1403df303 @ 1403df303 size=301

undefined8 FUN_1403df303(longlong param_1,longlong param_2)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ushort uVar8;
  byte bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int local_48 [2];
  longlong local_40;
  undefined1 local_38;
  longlong local_30;
  undefined1 local_28;
  
  FUN_140193de0(local_48,param_1 + 0x10);
  if (local_48[0] == 1) {
    local_30 = local_40;
    local_28 = local_38;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_30,&PTR_LAB_1405663a0,
                  &PTR_s____cargo_registry_src_index_crat_140566310);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (*(longlong *)(local_40 + 0x20) != 0) {
    uVar4 = FUN_140382ff6(*(undefined8 *)(local_40 + 0x28),*(undefined8 *)(local_40 + 0x30),param_2)
    ;
    bVar9 = (byte)(uVar4 >> 0x39);
    auVar10 = ZEXT216(CONCAT11(bVar9,bVar9));
    auVar10 = pshuflw(auVar10,auVar10,0);
    lVar6 = 0;
    while( true ) {
      uVar4 = uVar4 & *(ulonglong *)(local_40 + 0x10);
      pcVar1 = (char *)(*(longlong *)(local_40 + 8) + uVar4);
      auVar12[0] = -(*pcVar1 == auVar10[0]);
      auVar12[1] = -(pcVar1[1] == auVar10[1]);
      auVar12[2] = -(pcVar1[2] == auVar10[2]);
      auVar12[3] = -(pcVar1[3] == auVar10[3]);
      auVar12[4] = -(pcVar1[4] == auVar10[4]);
      auVar12[5] = -(pcVar1[5] == auVar10[5]);
      auVar12[6] = -(pcVar1[6] == auVar10[6]);
      auVar12[7] = -(pcVar1[7] == auVar10[7]);
      auVar12[8] = -(pcVar1[8] == auVar10[0]);
      auVar12[9] = -(pcVar1[9] == auVar10[1]);
      auVar12[10] = -(pcVar1[10] == auVar10[2]);
      auVar12[0xb] = -(pcVar1[0xb] == auVar10[3]);
      auVar12[0xc] = -(pcVar1[0xc] == auVar10[4]);
      auVar12[0xd] = -(pcVar1[0xd] == auVar10[5]);
      auVar12[0xe] = -(pcVar1[0xe] == auVar10[6]);
      auVar12[0xf] = -(pcVar1[0xf] == auVar10[7]);
      uVar8 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe | (ushort)(auVar12[0xf] >> 7) << 0xf;
      uVar7 = (uint)uVar8;
      while (uVar8 != 0) {
        uVar2 = 0;
        if (uVar7 != 0) {
          for (; (uVar7 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        if (param_2 ==
            *(longlong *)
             (*(longlong *)(local_40 + 8) +
              (uVar2 + uVar4 & *(ulonglong *)(local_40 + 0x10)) * -0x10 + -0x10)) {
          uVar5 = 1;
          goto LAB_1403df3de;
        }
        uVar8 = (ushort)(uVar7 - 1) & (ushort)uVar7;
        uVar7 = CONCAT22((short)(uVar7 - 1 >> 0x10),uVar8);
      }
      auVar11[0] = -(*pcVar1 == -1);
      auVar11[1] = -(pcVar1[1] == -1);
      auVar11[2] = -(pcVar1[2] == -1);
      auVar11[3] = -(pcVar1[3] == -1);
      auVar11[4] = -(pcVar1[4] == -1);
      auVar11[5] = -(pcVar1[5] == -1);
      auVar11[6] = -(pcVar1[6] == -1);
      auVar11[7] = -(pcVar1[7] == -1);
      auVar11[8] = -(pcVar1[8] == -1);
      auVar11[9] = -(pcVar1[9] == -1);
      auVar11[10] = -(pcVar1[10] == -1);
      auVar11[0xb] = -(pcVar1[0xb] == -1);
      auVar11[0xc] = -(pcVar1[0xc] == -1);
      auVar11[0xd] = -(pcVar1[0xd] == -1);
      auVar11[0xe] = -(pcVar1[0xe] == -1);
      auVar11[0xf] = -(pcVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar11 >> 7,0) & 1) != 0 || (SUB161(auVar11 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar11 >> 0x17,0) & 1) != 0) || (SUB161(auVar11 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar11 >> 0x27,0) & 1) != 0) || (SUB161(auVar11 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar11 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar11 >> 0x3f,0) & 1) != 0) || (SUB161(auVar11 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar11 >> 0x4f,0) & 1) != 0) || (SUB161(auVar11 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar11 >> 0x5f,0) & 1) != 0) || (SUB161(auVar11 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar11 >> 0x6f,0) & 1) != 0) || (SUB161(auVar11 >> 0x77,0) & 1) != 0) ||
          auVar11[0xf] < '\0') break;
      uVar4 = uVar4 + lVar6 + 0x10;
      lVar6 = lVar6 + 0x10;
    }
  }
  uVar5 = 0;
LAB_1403df3de:
  FUN_1400246e3(local_40,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_38) & 0xffffffff);
  return uVar5;
}


