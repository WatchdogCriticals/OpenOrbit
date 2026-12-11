// FUN_14009a916 @ 14009a916 size=661

ulonglong FUN_14009a916(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  void *_Buf1;
  size_t _Size;
  longlong lVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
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
  ushort uVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  uint uVar29;
  undefined8 uVar30;
  longlong lVar31;
  undefined8 *puVar32;
  longlong lVar33;
  uint uVar34;
  ulonglong unaff_RDI;
  ulonglong uVar35;
  longlong lVar36;
  byte bVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined1 auVar40 [16];
  int local_370 [2];
  longlong local_368;
  undefined1 local_360;
  longlong local_358;
  undefined1 local_350;
  undefined1 local_348 [360];
  ulonglong local_1e0 [52];
  
  uVar30 = param_2;
  if ((*(longlong *)(param_1 + 0x20) == 0) ||
     (cVar24 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))
                         (*(longlong *)(param_1 + 0x20),param_2), cVar24 != '\0')) {
    uVar29 = (uint)uVar30;
    lVar36 = *(longlong *)(param_1 + 0x18);
    lVar27 = FUN_140084e38(lVar36 + 0x11d0);
    if (*(longlong *)(lVar27 + 0x20) != 0) {
      _Buf1 = *(void **)(param_1 + 8);
      _Size = *(size_t *)(param_1 + 0x10);
      uVar28 = FUN_140269032(*(undefined8 *)(lVar27 + 0x28),*(undefined8 *)(lVar27 + 0x30),_Buf1,
                             _Size);
      lVar2 = *(longlong *)(lVar27 + 8);
      uVar35 = *(ulonglong *)(lVar27 + 0x10);
      bVar37 = (byte)(uVar28 >> 0x39);
      auVar38 = ZEXT216(CONCAT11(bVar37,bVar37));
      auVar38 = pshuflw(auVar38,auVar38,0);
      lVar31 = 0;
      iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                               CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                     CONCAT13(unaff_XMM7_Bd,
                              CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
      iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                               CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                     CONCAT13(unaff_XMM7_Bh,
                              CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
      iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                               CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                     CONCAT13(unaff_XMM7_Bl,
                              CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
      iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                               CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                     CONCAT13(unaff_XMM7_Bp,
                              CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
      while( true ) {
        uVar28 = uVar28 & uVar35;
        pcVar1 = (char *)(lVar2 + uVar28);
        cVar24 = *pcVar1;
        cVar9 = pcVar1[1];
        cVar10 = pcVar1[2];
        cVar11 = pcVar1[3];
        cVar12 = pcVar1[4];
        cVar13 = pcVar1[5];
        cVar14 = pcVar1[6];
        cVar15 = pcVar1[7];
        cVar16 = pcVar1[8];
        cVar17 = pcVar1[9];
        cVar18 = pcVar1[10];
        cVar19 = pcVar1[0xb];
        cVar20 = pcVar1[0xc];
        cVar21 = pcVar1[0xd];
        cVar22 = pcVar1[0xe];
        cVar23 = pcVar1[0xf];
        auVar39[0] = -(cVar24 == auVar38[0]);
        auVar39[1] = -(cVar9 == auVar38[1]);
        auVar39[2] = -(cVar10 == auVar38[2]);
        auVar39[3] = -(cVar11 == auVar38[3]);
        auVar39[4] = -(cVar12 == auVar38[4]);
        auVar39[5] = -(cVar13 == auVar38[5]);
        auVar39[6] = -(cVar14 == auVar38[6]);
        auVar39[7] = -(cVar15 == auVar38[7]);
        auVar39[8] = -(cVar16 == auVar38[0]);
        auVar39[9] = -(cVar17 == auVar38[1]);
        auVar39[10] = -(cVar18 == auVar38[2]);
        auVar39[0xb] = -(cVar19 == auVar38[3]);
        auVar39[0xc] = -(cVar20 == auVar38[4]);
        auVar39[0xd] = -(cVar21 == auVar38[5]);
        auVar39[0xe] = -(cVar22 == auVar38[6]);
        auVar39[0xf] = -(cVar23 == auVar38[7]);
        uVar25 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf
        ;
        unaff_RDI = (ulonglong)uVar25;
        if (uVar25 != 0) {
          do {
            uVar3 = 0;
            uVar34 = (uint)unaff_RDI;
            if (uVar34 != 0) {
              for (; (uVar34 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
              }
            }
            lVar33 = (uVar3 + uVar28 & uVar35) * -0x180;
            if (_Size == *(size_t *)(lVar2 + -0x170 + lVar33)) {
              lVar33 = lVar33 + lVar2;
              iVar26 = memcmp(_Buf1,*(void **)(lVar33 + -0x178),_Size);
              if (iVar26 == 0) {
                lVar33 = lVar33 + -0x168;
                FUN_140084eba(local_1e0,lVar33);
                FUN_1400246e3(lVar27,uVar29 & 0xffffff01);
                if (local_1e0[0] == 0xffffffffffffffff) goto LAB_14009aa74;
                FUN_140469a10(local_348,local_1e0,0x168);
                FUN_140193de0(local_370,lVar36 + 0x15b0);
                if (local_370[0] == 1) {
                  local_358 = local_368;
                  local_350 = local_360;
                  FUN_14046c2c0("poisoned plugin store",0x15,&local_358,&PTR_LAB_14053eb08,
                                &PTR_s____cargo_registry_src_index_crat_1404f2b68);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)invalidInstructionException();
                  (*pcVar4)();
                }
                lVar36 = *(longlong *)(local_368 + 0x18) << 4;
                puVar32 = *(undefined8 **)(local_368 + 0x10);
                uVar35 = local_1e0[0];
                goto LAB_14009ab05;
              }
            }
            uVar25 = (ushort)(uVar34 - 1) & (ushort)unaff_RDI;
            unaff_RDI = (ulonglong)CONCAT22((short)(uVar34 - 1 >> 0x10),uVar25);
          } while (uVar25 != 0);
        }
        auVar40[0] = -(cVar24 == (char)iVar5);
        auVar40[1] = -(cVar9 == (char)((uint)iVar5 >> 8));
        auVar40[2] = -(cVar10 == (char)((uint)iVar5 >> 0x10));
        auVar40[3] = -(cVar11 == (char)((uint)iVar5 >> 0x18));
        auVar40[4] = -(cVar12 == (char)iVar6);
        auVar40[5] = -(cVar13 == (char)((uint)iVar6 >> 8));
        auVar40[6] = -(cVar14 == (char)((uint)iVar6 >> 0x10));
        auVar40[7] = -(cVar15 == (char)((uint)iVar6 >> 0x18));
        auVar40[8] = -(cVar16 == (char)iVar7);
        auVar40[9] = -(cVar17 == (char)((uint)iVar7 >> 8));
        auVar40[10] = -(cVar18 == (char)((uint)iVar7 >> 0x10));
        auVar40[0xb] = -(cVar19 == (char)((uint)iVar7 >> 0x18));
        auVar40[0xc] = -(cVar20 == (char)iVar8);
        auVar40[0xd] = -(cVar21 == (char)((uint)iVar8 >> 8));
        auVar40[0xe] = -(cVar22 == (char)((uint)iVar8 >> 0x10));
        auVar40[0xf] = -(cVar23 == (char)((uint)iVar8 >> 0x18));
        if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 || (SUB161(auVar40 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar40 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar40 >> 0x1f,0) & 1) != 0) || (SUB161(auVar40 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar40 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar40 >> 0x37,0) & 1) != 0) || (SUB161(auVar40 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar40 >> 0x47,0) & 1) != 0) || (SUB161(auVar40 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar40 >> 0x57,0) & 1) != 0) || (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar40 >> 0x67,0) & 1) != 0) || (SUB161(auVar40 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0') break;
        uVar28 = uVar28 + lVar31 + 0x10;
        lVar31 = lVar31 + 0x10;
      }
    }
    FUN_1400246e3(lVar27,uVar29 & 0xffffff01);
    local_1e0[0] = unaff_RDI;
LAB_14009aa74:
    uVar35 = CONCAT71((int7)(local_1e0[0] >> 8),1);
  }
  else {
    uVar35 = 0;
  }
  goto LAB_14009ab41;
  while( true ) {
    cVar24 = (**(code **)(puVar32[1] + 0x48))(*puVar32,local_348,param_2);
    lVar36 = lVar36 + -0x10;
    puVar32 = puVar32 + 2;
    if (cVar24 == '\0') break;
LAB_14009ab05:
    uVar35 = CONCAT71((int7)(uVar35 >> 8),lVar36 == 0);
    if (lVar36 == 0) break;
  }
  FUN_1400246e3(local_368,CONCAT71((int7)((ulonglong)lVar33 >> 8),local_360) & 0xffffffff);
  FUN_140084d02(local_348);
LAB_14009ab41:
  return uVar35 & 0xffffffff;
}


