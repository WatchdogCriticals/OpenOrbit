// FUN_1400816fd @ 1400816fd size=514

void FUN_1400816fd(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,
                  undefined1 param_5)

{
  undefined1 auVar1 [16];
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 unaff_RBP;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ushort uVar12;
  longlong lVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_70;
  char local_68;
  undefined2 uStack_67;
  undefined1 uStack_65;
  undefined4 uStack_64;
  undefined1 local_60;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined1 local_50;
  undefined8 *local_48;
  
  FUN_140193de0(&local_70,param_1);
  if ((int)local_70 == 1) {
    local_50 = local_60;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_LAB_14053ea28,
                  &PTR_s____cargo_registry_src_index_crat_1404e3f38);
LAB_1400818fd:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar7 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,local_68)));
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_60);
  if (*(longlong *)(lVar7 + 0x20) != 0) {
    uVar8 = FUN_140058e8c(*(undefined8 *)(lVar7 + 0x28),*(undefined8 *)(lVar7 + 0x30),param_4);
    bVar14 = (byte)(uVar8 >> 0x39);
    auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
    auVar15 = pshuflw(auVar15,auVar15,0);
    lVar10 = 0;
    while( true ) {
      uVar8 = uVar8 & *(ulonglong *)(lVar7 + 0x10);
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(lVar7 + 8) + uVar8);
      auVar17[0] = -(auVar1[0] == auVar15[0]);
      auVar17[1] = -(auVar1[1] == auVar15[1]);
      auVar17[2] = -(auVar1[2] == auVar15[2]);
      auVar17[3] = -(auVar1[3] == auVar15[3]);
      auVar17[4] = -(auVar1[4] == auVar15[4]);
      auVar17[5] = -(auVar1[5] == auVar15[5]);
      auVar17[6] = -(auVar1[6] == auVar15[6]);
      auVar17[7] = -(auVar1[7] == auVar15[7]);
      auVar17[8] = -(auVar1[8] == auVar15[0]);
      auVar17[9] = -(auVar1[9] == auVar15[1]);
      auVar17[10] = -(auVar1[10] == auVar15[2]);
      auVar17[0xb] = -(auVar1[0xb] == auVar15[3]);
      auVar17[0xc] = -(auVar1[0xc] == auVar15[4]);
      auVar17[0xd] = -(auVar1[0xd] == auVar15[5]);
      auVar17[0xe] = -(auVar1[0xe] == auVar15[6]);
      auVar17[0xf] = -(auVar1[0xf] == auVar15[7]);
      uVar12 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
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
               (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf;
      uVar11 = (uint)uVar12;
      while (uVar12 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        lVar13 = *(longlong *)(lVar7 + 8) + (uVar5 + uVar8 & *(ulonglong *)(lVar7 + 0x10)) * -0x20;
        if (param_4 == *(int *)(lVar13 + -0x20)) {
          plVar3 = *(longlong **)(lVar13 + -0x18);
          local_48 = param_3;
          if (plVar3 != (longlong *)0x0) {
            LOCK();
            lVar10 = *plVar3;
            *plVar3 = *plVar3 + 1;
            UNLOCK();
            if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_1400818fd;
          }
          uVar4 = *(undefined8 *)(lVar13 + -0x10);
          cVar2 = *(char *)(lVar13 + -8);
          _local_58 = CONCAT62(CONCAT51(uStack_56._1_5_,*(undefined1 *)(lVar13 + -5)),
                               *(undefined2 *)(lVar13 + -7));
          FUN_1400246e3(lVar7,uVar9 & 0xffffffff);
          if (cVar2 != -1) {
            uStack_67 = local_58;
            uStack_65 = (undefined1)uStack_56;
            local_70 = uVar4;
            local_68 = cVar2;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(plVar3[3] + 0x28))(plVar3[2],param_2,&local_70,param_4,param_5);
            }
            if (local_48 != (undefined8 *)0x0) {
              (**(code **)(local_48[1] + 0x28))(*local_48,param_2,&local_70,param_4,param_5);
            }
            if (plVar3 != (longlong *)0x0) {
              LOCK();
              *plVar3 = *plVar3 + -1;
              UNLOCK();
              if (*plVar3 == 0) {
                FUN_14007f91f(plVar3);
              }
            }
          }
          return;
        }
        uVar12 = (ushort)(uVar11 - 1) & (ushort)uVar11;
        uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar12);
      }
      auVar16[0] = -(auVar1[0] == -1);
      auVar16[1] = -(auVar1[1] == -1);
      auVar16[2] = -(auVar1[2] == -1);
      auVar16[3] = -(auVar1[3] == -1);
      auVar16[4] = -(auVar1[4] == -1);
      auVar16[5] = -(auVar1[5] == -1);
      auVar16[6] = -(auVar1[6] == -1);
      auVar16[7] = -(auVar1[7] == -1);
      auVar16[8] = -(auVar1[8] == -1);
      auVar16[9] = -(auVar1[9] == -1);
      auVar16[10] = -(auVar1[10] == -1);
      auVar16[0xb] = -(auVar1[0xb] == -1);
      auVar16[0xc] = -(auVar1[0xc] == -1);
      auVar16[0xd] = -(auVar1[0xd] == -1);
      auVar16[0xe] = -(auVar1[0xe] == -1);
      auVar16[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar16 >> 0x17,0) & 1) != 0) || (SUB161(auVar16 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar16 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar16 >> 0x3f,0) & 1) != 0) || (SUB161(auVar16 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar16 >> 0x4f,0) & 1) != 0) || (SUB161(auVar16 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar16 >> 0x5f,0) & 1) != 0) || (SUB161(auVar16 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar16 >> 0x6f,0) & 1) != 0) || (SUB161(auVar16 >> 0x77,0) & 1) != 0) ||
          auVar16[0xf] < '\0') break;
      uVar8 = uVar8 + lVar10 + 0x10;
      lVar10 = lVar10 + 0x10;
    }
  }
  FUN_1400246e3(lVar7,uVar9 & 0xffffffff);
  return;
}


