// FUN_140279bfa @ 140279bfa size=796

void FUN_140279bfa(undefined8 param_1,longlong param_2,char *param_3)

{
  char *pcVar1;
  void *_Buf1;
  size_t _Size;
  ulonglong uVar2;
  longlong *plVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  ushort uVar27;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint uVar32;
  undefined8 unaff_R12;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  byte bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar39 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  longlong local_c8;
  undefined8 local_c0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  
  if (*param_3 != '\f') {
    return;
  }
  lVar29 = FUN_1403b4390(*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
  if (lVar29 == 0) {
    FUN_140485d9b();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140193de0(&local_d0,lVar29);
  if ((int)local_d0 == 1) {
    local_98 = local_c8;
    local_90 = CONCAT71(local_90._1_7_,(undefined1)local_c0);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,&PTR_LAB_14053ea08,
                  &PTR_s____cargo_registry_src_index_crat_1404f3280);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar33 = CONCAT71((int7)((ulonglong)unaff_R12 >> 8),(undefined1)local_c0);
  if (*(longlong *)(local_c8 + 0x20) == 0) {
LAB_140279d4a:
    FUN_1400246e3(local_c8,uVar33 & 0xffffffff);
    return;
  }
  _Buf1 = *(void **)(param_3 + 0x10);
  _Size = *(size_t *)(param_3 + 0x18);
  uVar30 = FUN_140269032(*(undefined8 *)(local_c8 + 0x28),*(undefined8 *)(local_c8 + 0x30),_Buf1,
                         _Size);
  lVar29 = *(longlong *)(local_c8 + 8);
  uVar2 = *(ulonglong *)(local_c8 + 0x10);
  bVar36 = (byte)(uVar30 >> 0x39);
  auVar37 = ZEXT216(CONCAT11(bVar36,bVar36));
  auVar37 = pshuflw(auVar37,auVar37,0);
  lVar31 = 0;
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  uVar34 = uVar33;
  do {
    uVar30 = uVar30 & uVar2;
    pcVar1 = (char *)(lVar29 + uVar30);
    cVar10 = *pcVar1;
    cVar11 = pcVar1[1];
    cVar12 = pcVar1[2];
    cVar13 = pcVar1[3];
    cVar14 = pcVar1[4];
    cVar15 = pcVar1[5];
    cVar16 = pcVar1[6];
    cVar17 = pcVar1[7];
    cVar18 = pcVar1[8];
    cVar19 = pcVar1[9];
    cVar20 = pcVar1[10];
    cVar21 = pcVar1[0xb];
    cVar22 = pcVar1[0xc];
    cVar23 = pcVar1[0xd];
    cVar24 = pcVar1[0xe];
    cVar25 = pcVar1[0xf];
    auVar38[0] = -(cVar10 == auVar37[0]);
    auVar38[1] = -(cVar11 == auVar37[1]);
    auVar38[2] = -(cVar12 == auVar37[2]);
    auVar38[3] = -(cVar13 == auVar37[3]);
    auVar38[4] = -(cVar14 == auVar37[4]);
    auVar38[5] = -(cVar15 == auVar37[5]);
    auVar38[6] = -(cVar16 == auVar37[6]);
    auVar38[7] = -(cVar17 == auVar37[7]);
    auVar38[8] = -(cVar18 == auVar37[0]);
    auVar38[9] = -(cVar19 == auVar37[1]);
    auVar38[10] = -(cVar20 == auVar37[2]);
    auVar38[0xb] = -(cVar21 == auVar37[3]);
    auVar38[0xc] = -(cVar22 == auVar37[4]);
    auVar38[0xd] = -(cVar23 == auVar37[5]);
    auVar38[0xe] = -(cVar24 == auVar37[6]);
    auVar38[0xf] = -(cVar25 == auVar37[7]);
    uVar27 = (ushort)(SUB161(auVar38 >> 7,0) & 1) | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe | (ushort)(auVar38[0xf] >> 7) << 0xf;
    uVar32 = (uint)uVar27;
    uVar33 = uVar34;
    if (uVar27 != 0) {
      do {
        uVar4 = 0;
        if (uVar32 != 0) {
          for (; (uVar32 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        lVar35 = lVar29 + (uVar4 + uVar30 & uVar2) * -0x20;
        if ((_Size == *(size_t *)(lVar35 + -0x10)) &&
           (iVar28 = memcmp(_Buf1,*(void **)(lVar35 + -0x18),_Size), iVar28 == 0)) {
          plVar3 = *(longlong **)(lVar35 + -8);
          LOCK();
          lVar29 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar29,1) != *plVar3 < 0) {
LAB_140279f14:
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          FUN_1400246e3(local_c8,uVar34 & 0xff);
          FUN_140004610(&local_e8,_Buf1,_Size);
          local_c8 = FUN_140361f10(0,0x80);
          if (local_c8 == 0) {
            FUN_14046a627(1,0x80);
            goto LAB_140279f14;
          }
          local_d0 = 0x80;
          local_c0 = 0;
          FUN_14017dccc(&local_d0,local_e0,local_d8);
          uVar26 = local_c0;
          lVar31 = local_c8;
          lVar29 = local_d0;
          if (local_d0 == -1) {
            FUN_1400011d8(local_e8,local_e0,1,1);
            local_d0 = -0x7ffffffffffffffb;
            local_c8 = lVar31;
          }
          else {
            FUN_1400011d8(local_e8,local_e0,1,1);
            local_98 = 0;
            local_90 = lVar29;
            local_88 = lVar31;
            local_80 = uVar26;
            (**(code **)(plVar3[3] + 0x28))(&local_d0,plVar3[2]);
            if (local_d0 == -1) goto LAB_140279e85;
          }
          FUN_1400827b6(&local_d0);
LAB_140279e85:
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_1403b834f(plVar3);
            return;
          }
          return;
        }
        uVar27 = (ushort)(uVar32 - 1) & (ushort)uVar32;
        uVar32 = CONCAT22((short)(uVar32 - 1 >> 0x10),uVar27);
        uVar33 = CONCAT71((int7)((ulonglong)lVar35 >> 8),(char)uVar34);
      } while (uVar27 != 0);
    }
    auVar39[0] = -(cVar10 == (char)iVar6);
    auVar39[1] = -(cVar11 == (char)((uint)iVar6 >> 8));
    auVar39[2] = -(cVar12 == (char)((uint)iVar6 >> 0x10));
    auVar39[3] = -(cVar13 == (char)((uint)iVar6 >> 0x18));
    auVar39[4] = -(cVar14 == (char)iVar7);
    auVar39[5] = -(cVar15 == (char)((uint)iVar7 >> 8));
    auVar39[6] = -(cVar16 == (char)((uint)iVar7 >> 0x10));
    auVar39[7] = -(cVar17 == (char)((uint)iVar7 >> 0x18));
    auVar39[8] = -(cVar18 == (char)iVar8);
    auVar39[9] = -(cVar19 == (char)((uint)iVar8 >> 8));
    auVar39[10] = -(cVar20 == (char)((uint)iVar8 >> 0x10));
    auVar39[0xb] = -(cVar21 == (char)((uint)iVar8 >> 0x18));
    auVar39[0xc] = -(cVar22 == (char)iVar9);
    auVar39[0xd] = -(cVar23 == (char)((uint)iVar9 >> 8));
    auVar39[0xe] = -(cVar24 == (char)((uint)iVar9 >> 0x10));
    auVar39[0xf] = -(cVar25 == (char)((uint)iVar9 >> 0x18));
    if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 || (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar39 >> 0x17,0) & 1) != 0) || (SUB161(auVar39 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar39 >> 0x27,0) & 1) != 0) || (SUB161(auVar39 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar39 >> 0x37,0) & 1) != 0) || (SUB161(auVar39 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar39 >> 0x47,0) & 1) != 0) || (SUB161(auVar39 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar39 >> 0x57,0) & 1) != 0) || (SUB161(auVar39 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar39 >> 0x67,0) & 1) != 0) || (SUB161(auVar39 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar39 >> 0x77,0) & 1) != 0) || auVar39[0xf] < '\0') goto LAB_140279d4a;
    uVar30 = uVar30 + lVar31 + 0x10;
    lVar31 = lVar31 + 0x10;
    uVar34 = uVar33;
  } while( true );
}


