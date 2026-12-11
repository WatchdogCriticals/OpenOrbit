// FUN_1403f0f9c @ 1403f0f9c size=1738

void FUN_1403f0f9c(ulonglong *param_1)

{
  ulonglong *puVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  byte bVar11;
  sbyte sVar12;
  int *piVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong lVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong unaff_R13;
  undefined8 unaff_R15;
  bool bVar22;
  undefined **ppuVar23;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  ulonglong local_88;
  longlong lStack_80;
  ulonglong *local_78;
  undefined1 local_70 [48];
  
  uVar3 = *param_1;
  uVar15 = param_1[1];
  FUN_1403f1666(local_70,uVar3,uVar15);
  plVar17 = (longlong *)(uVar15 + 0x3c0);
  if ((uVar3 & 1) == 0) {
    plVar17 = (longlong *)(uVar15 + 0x2c8);
  }
  lVar4 = *plVar17;
  uVar3 = param_1[3];
  local_78 = param_1;
  if (*(longlong *)(lVar4 + 0x3c8) != 0) {
    (**(code **)(*(longlong *)(lVar4 + 0x3d0) + 0x28))
              ((*(longlong *)(*(longlong *)(lVar4 + 0x3d0) + 0x10) - 1U & 0xfffffffffffffff0) +
               *(longlong *)(lVar4 + 0x3c8) + 0x10);
  }
  uVar15 = *(ulonglong *)(lVar4 + 0x3a8);
  plVar17 = (longlong *)(ulonglong)*(uint *)(lVar4 + 0x3b0);
  lVar18 = lVar4 + 0x18;
  if (*(int *)(lVar4 + 0x10) != 1) {
    FUN_140193de0(&local_98);
    lVar20 = CONCAT44(uStack_8c,uStack_90);
    unaff_R13 = CONCAT71((int7)((ulonglong)unaff_R15 >> 8),(undefined1)local_88);
    do {
      while (lVar8 = FUN_1403f1910(lVar20 + 8), (char)lVar18 != '\x02') {
        LOCK();
        *(longlong *)(lVar4 + 0x408) = *(longlong *)(lVar4 + 0x408) + -1;
        UNLOCK();
        FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
        (*(code *)**(undefined8 **)(lVar8 + 0x10))(lVar8);
        FUN_1403f32ca(lVar8);
        lVar18 = lVar4 + 0x18;
        FUN_140193de0(&local_98);
        lVar20 = CONCAT44(uStack_8c,uStack_90);
        unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),(undefined1)local_88);
      }
      LOCK();
      *(longlong *)(lVar4 + 0x400) = *(longlong *)(lVar4 + 0x400) + 1;
      UNLOCK();
      bVar11 = *(byte *)(lVar20 + 0x80);
      while( true ) {
        if ((bVar11 & 1) != 0) goto LAB_1403f11e9;
        lVar18 = lVar20;
        cVar7 = FUN_1403662e0(lVar4 + 0xa8,lVar20,uVar15,plVar17);
        if (*(char *)(lVar20 + 1) != '\0') {
          uStack_90 = CONCAT31(uStack_90._1_3_,(char)unaff_R13);
          local_88 = CONCAT71(local_88._1_7_,cVar7);
          ppuVar23 = &PTR_s____cargo_registry_src_index_crat_14056a358;
          ppuVar10 = &PTR_LAB_1405691a0;
          goto LAB_1403f15f8;
        }
        if (*(int *)(lVar20 + 0x88) != 0) break;
        bVar11 = *(byte *)(lVar20 + 0x80);
        if (cVar7 == '\0' && bVar11 == 0) {
          FUN_1403f17d2(&local_98,lVar20 + 0x28,uVar3);
          plVar16 = *(longlong **)(lVar20 + 0x60);
          plVar17 = *(longlong **)(lVar20 + 0x68);
          uVar15 = *(ulonglong *)(lVar20 + 0x70);
          *(undefined4 *)(lVar20 + 0x60) = (undefined4)local_98;
          *(undefined4 *)(lVar20 + 100) = local_98._4_4_;
          *(undefined4 *)(lVar20 + 0x68) = uStack_90;
          *(undefined4 *)(lVar20 + 0x6c) = uStack_8c;
          *(ulonglong *)(lVar20 + 0x70) = local_88;
          LOCK();
          *(longlong *)(lVar4 + 0x3f8) = *(longlong *)(lVar4 + 0x3f8) + -1;
          UNLOCK();
          goto LAB_1403f144c;
        }
      }
      *(int *)(lVar20 + 0x88) = *(int *)(lVar20 + 0x88) + -1;
    } while (*(char *)(lVar20 + 0x80) != '\x01');
LAB_1403f11e9:
    while( true ) {
      uVar19 = (uint)lVar18;
      uVar9 = FUN_1403f1910(lVar20 + 8);
      if ((char)uVar19 == '\x02') break;
      plVar17 = (longlong *)(ulonglong)uVar19;
      LOCK();
      *(longlong *)(lVar4 + 0x408) = *(longlong *)(lVar4 + 0x408) + -1;
      UNLOCK();
      FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
      FUN_1403f1958(uVar9,plVar17);
      lVar18 = lVar4 + 0x18;
      FUN_140193de0(&local_98);
      lVar20 = CONCAT44(uStack_8c,uStack_90);
      unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),(undefined1)local_88);
    }
    LOCK();
    *(longlong *)(lVar4 + 0x3f8) = *(longlong *)(lVar4 + 0x3f8) + -1;
    UNLOCK();
    plVar16 = (longlong *)0x0;
    if ((bVar11 & 1) != 0) {
LAB_1403f144c:
      piVar13 = (int *)(lVar4 + 0xa8);
      LOCK();
      puVar1 = (ulonglong *)(lVar4 + 0x400);
      local_98 = *puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if (local_98 == 0) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a370;
LAB_1403f163c:
        local_98 = 0;
        FUN_14046bfdf(CONCAT71((int7)((ulonglong)piVar13 >> 8),1),&local_98,&DAT_140568208,
                      "`num_idle_threads` underflowed on thread exit",0x5b,ppuVar10);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
    }
    if ((*(char *)(lVar20 + 0x80) != '\0') && (*(longlong *)(lVar4 + 0x3f8) == 0)) {
      LOCK();
      *(int *)(lVar4 + 0xa8) = *(int *)(lVar4 + 0xa8) + 1;
      UNLOCK();
      WakeByAddressSingle();
    }
LAB_1403f148f:
    FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
    if (*(longlong *)(lVar4 + 0x3d8) != 0) {
      (**(code **)(*(longlong *)(lVar4 + 0x3e0) + 0x28))
                ((*(longlong *)(*(longlong *)(lVar4 + 0x3e0) + 0x10) - 1U & 0xfffffffffffffff0) +
                 *(longlong *)(lVar4 + 0x3d8) + 0x10);
    }
    if (plVar16 != (longlong *)0x0) {
      FUN_140365180(uVar15);
      LOCK();
      bVar22 = plVar17[1] == 1;
      if (bVar22) {
        plVar17[1] = -1;
      }
      UNLOCK();
      if ((!bVar22) || (plVar17[1] = 1, *plVar17 != 1)) {
        FUN_14046c280("threads should not terminate unexpectedly/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\thread\\lifecycle.rs"
                      ,0x29,&DAT_14056a028);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      lVar4 = plVar17[3];
      lVar18 = plVar17[4];
      puVar5 = (undefined8 *)plVar17[5];
      plVar17[3] = 0;
      if (lVar4 != 1) {
        FUN_14046c1e0(&DAT_14056a040);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140362120(plVar16);
      }
      LOCK();
      *plVar17 = *plVar17 + -1;
      UNLOCK();
      if (*plVar17 == 0) {
        FUN_140375e70(plVar17);
      }
      if (lVar18 != 0) {
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(lVar18);
        }
        if (puVar5[1] != 0) {
          FUN_140006e1f(lVar18,puVar5[2]);
        }
      }
    }
    puVar1 = local_78;
    plVar17 = (longlong *)local_78[2];
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    if (*plVar17 == 0) {
      FUN_1403f19ab();
    }
    FUN_1400a7fce(local_70);
    FUN_1403f1a29(*puVar1,puVar1[1]);
    return;
  }
LAB_1403f1035:
  do {
    uVar14 = uVar3;
    lVar8 = FUN_1403f170e(lVar18);
    if ((char)uVar14 == '\x02') {
      FUN_140193de0(&local_98,lVar4 + 0x318);
      lVar20 = CONCAT44(uStack_8c,uStack_90);
      uVar2 = (undefined1)local_88;
      unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),(undefined1)local_88);
      uVar14 = uVar3;
      lVar8 = FUN_1403f170e(lVar18);
      if ((char)uVar14 == '\x02') {
        LOCK();
        *(longlong *)(lVar4 + 0x400) = *(longlong *)(lVar4 + 0x400) + 1;
        UNLOCK();
        bVar11 = *(byte *)(lVar20 + 0x60);
        do {
          if ((bVar11 & 1) != 0) {
            FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
            lVar18 = 0;
            do {
              uVar19 = (int)uVar3 + (int)lVar18 & 0xf;
              FUN_140193de0(&local_98,(ulonglong)(uVar19 * 0x30) + lVar4 + 0x18);
              lVar20 = CONCAT44(uStack_8c,uStack_90);
              uVar15 = local_88 & 0xff;
              sVar12 = (sbyte)uVar19;
              *(undefined1 *)(lVar20 + 0x28) = 1;
              LOCK();
              *(ulonglong *)(lVar4 + 0x388) =
                   *(ulonglong *)(lVar4 + 0x388) &
                   (-2L << sVar12 | 0xfffffffffffffffeU >> 0x40 - sVar12);
              UNLOCK();
              local_98 = *(ulonglong *)(lVar20 + 8);
              uStack_90 = *(undefined4 *)(lVar20 + 0x10);
              uStack_8c = *(undefined4 *)(lVar20 + 0x14);
              local_88 = *(ulonglong *)(lVar20 + 0x18);
              lStack_80 = *(longlong *)(lVar20 + 0x20);
              *(undefined8 *)(lVar20 + 8) = 0;
              *(undefined8 *)(lVar20 + 0x10) = 8;
              *(undefined8 *)(lVar20 + 0x18) = 0;
              *(undefined8 *)(lVar20 + 0x20) = 0;
              FUN_1400246e3(lVar20,uVar15);
              uVar15 = local_98;
              lVar8 = CONCAT44(uStack_8c,uStack_90);
              if (lStack_80 != 0) {
                uVar14 = local_88;
                lVar20 = lStack_80;
                do {
                  lVar20 = lVar20 + -1;
                  uVar21 = 0;
                  if (uVar15 <= uVar14 + 1) {
                    uVar21 = uVar15;
                  }
                  uVar21 = (uVar14 - uVar21) + 1;
                  uVar9 = *(undefined8 *)(lVar8 + uVar14 * 0x10);
                  uVar2 = *(undefined1 *)(lVar8 + 8 + uVar14 * 0x10);
                  LOCK();
                  *(longlong *)(lVar4 + 0x408) = *(longlong *)(lVar4 + 0x408) + -1;
                  UNLOCK();
                  FUN_1403f1958(uVar9,uVar2);
                  uVar14 = uVar21;
                } while (lVar20 != 0);
                lStack_80 = 0;
                local_88 = uVar21;
              }
              lVar18 = lVar18 + 1;
              FUN_1403f20a5(&local_98);
              FUN_1400011d8(uVar15,lVar8,8,0x10);
            } while (lVar18 != 0x10);
            FUN_140193de0(&local_98,lVar4 + 0x318);
            lVar20 = CONCAT44(uStack_8c,uStack_90);
            unaff_R13 = CONCAT71((int7)((ulonglong)lVar8 >> 8),(undefined1)local_88);
            plVar16 = (longlong *)0x0;
            plVar17 = (longlong *)&DAT_00000010;
LAB_1403f13b9:
            LOCK();
            *(longlong *)(lVar4 + 0x3f8) = *(longlong *)(lVar4 + 0x3f8) + -1;
            UNLOCK();
            LOCK();
            puVar1 = (ulonglong *)(lVar4 + 0x400);
            local_98 = *puVar1;
            *puVar1 = *puVar1 - 1;
            UNLOCK();
            piVar13 = (int *)(lVar4 + 0x390);
            if (local_98 == 0) {
              ppuVar10 = &PTR_s____cargo_registry_src_index_crat_140569b88;
              goto LAB_1403f163c;
            }
            if ((*(char *)(lVar20 + 0x60) == '\x01') && (*(longlong *)(lVar4 + 0x3f8) == 0)) {
              LOCK();
              *piVar13 = *piVar13 + 1;
              UNLOCK();
              WakeByAddressSingle();
            }
            goto LAB_1403f148f;
          }
          cVar7 = FUN_1403662e0(lVar4 + 0x390,lVar20,uVar15,plVar17);
          if (*(char *)(lVar20 + 1) != '\0') {
            uStack_90 = CONCAT31(uStack_90._1_3_,uVar2);
            local_88 = CONCAT71(local_88._1_7_,cVar7);
            ppuVar23 = &PTR_s____cargo_registry_src_index_crat_140569b40;
            ppuVar10 = &PTR_LAB_1405691c0;
LAB_1403f15f8:
            local_88 = local_88 ^ 1;
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,ppuVar10,
                          ppuVar23);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (*(int *)(lVar20 + 0x68) != 0) goto LAB_1403f10f7;
          bVar11 = *(byte *)(lVar20 + 0x60);
          if (cVar7 == '\0' && bVar11 == 0) {
            FUN_1403f17d2(&local_98,lVar20 + 8,uVar3);
            plVar16 = *(longlong **)(lVar20 + 0x40);
            plVar17 = *(longlong **)(lVar20 + 0x48);
            uVar15 = *(ulonglong *)(lVar20 + 0x50);
            *(undefined4 *)(lVar20 + 0x40) = (undefined4)local_98;
            *(undefined4 *)(lVar20 + 0x44) = local_98._4_4_;
            *(undefined4 *)(lVar20 + 0x48) = uStack_90;
            *(undefined4 *)(lVar20 + 0x4c) = uStack_8c;
            *(ulonglong *)(lVar20 + 0x50) = local_88;
            goto LAB_1403f13b9;
          }
        } while( true );
      }
      LOCK();
      *(longlong *)(lVar4 + 0x408) = *(longlong *)(lVar4 + 0x408) + -1;
      UNLOCK();
      FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
    }
    else {
      LOCK();
      *(longlong *)(lVar4 + 0x408) = *(longlong *)(lVar4 + 0x408) + -1;
      UNLOCK();
    }
    (*(code *)**(undefined8 **)(lVar8 + 0x10))(lVar8);
    FUN_1403f32ca(lVar8);
  } while( true );
LAB_1403f10f7:
  *(int *)(lVar20 + 0x68) = *(int *)(lVar20 + 0x68) + -1;
  FUN_1400246e3(lVar20,unaff_R13 & 0xffffffff);
  goto LAB_1403f1035;
}


