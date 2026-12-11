// FUN_1400e1eee @ 1400e1eee size=2814

void FUN_1400e1eee(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 uVar5;
  char cVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  undefined2 uVar16;
  ulonglong uVar17;
  undefined **ppuVar18;
  undefined **ppuVar19;
  undefined8 uVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined8 in_stack_fffffffffffff7d8;
  undefined4 uVar23;
  undefined4 local_818;
  undefined1 local_811;
  undefined **local_810;
  undefined **local_808;
  undefined **ppuStack_800;
  longlong *local_7f0;
  undefined **local_7e8;
  undefined **ppuStack_7e0;
  undefined **local_7d8;
  longlong lStack_7d0;
  char *local_7c8;
  longlong local_7c0;
  undefined **local_7b8;
  undefined **ppuStack_7b0;
  undefined **local_7a8;
  undefined **ppuStack_7a0;
  undefined **local_798;
  longlong lStack_790;
  char *local_788;
  undefined8 local_780;
  undefined8 local_778;
  undefined **local_770;
  undefined **ppuStack_768;
  undefined **ppuStack_760;
  undefined8 local_620;
  undefined **local_610;
  char local_608;
  undefined1 local_607;
  undefined2 local_606;
  undefined4 local_604;
  undefined **local_600;
  undefined **local_5f8;
  undefined **ppuStack_5f0;
  longlong local_5e8;
  char *pcStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined **local_5c8;
  undefined **ppuStack_5c0;
  undefined **local_5b8;
  longlong lStack_5b0;
  char *local_5a8;
  undefined8 local_5a0;
  undefined8 local_320;
  char local_318;
  undefined1 local_317;
  undefined2 local_316;
  undefined4 local_314;
  undefined **local_310;
  undefined **local_308;
  undefined **ppuStack_300;
  undefined8 local_2f8;
  undefined **ppuStack_2f0;
  undefined **local_2e8;
  undefined **ppuStack_2e0;
  undefined **ppuStack_2d8;
  undefined1 local_2d0 [464];
  char local_100;
  
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffff7d8 >> 0x20);
  if (*(char *)(param_1 + 0xeb0) == '\0') {
    FUN_140469a10(param_1 + 0x818,param_1 + 0x188,0x690);
  }
  else if (*(char *)(param_1 + 0xeb0) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e29e3;
  }
  if (*(char *)(param_1 + 0xea0) == '\0') {
    FUN_140084eba(&local_5d8,param_1 + 0x818);
    local_7b8 = ppuStack_5c0;
    ppuStack_7b0 = local_5b8;
    if (local_5d8 == (undefined **)0xffffffffffffffff) {
      local_818 = uStack_5d0._4_4_;
      local_810 = (undefined **)CONCAT71(local_810._1_7_,uStack_5d0._1_1_);
      local_808 = ppuStack_5c0;
      ppuStack_800 = local_5b8;
      ppuVar10 = local_5c8;
      cVar6 = (char)uStack_5d0;
      uVar16 = uStack_5d0._2_2_;
    }
    else {
      local_810 = local_5c8;
      FUN_140469a10(local_2d0,&lStack_5b0,0x140);
      ppuStack_2e0 = local_7b8;
      ppuStack_2d8 = ppuStack_7b0;
      local_2f8 = local_5d8;
      ppuStack_2f0 = uStack_5d0;
      local_2e8 = local_810;
      local_5a8 = "updater";
      local_5a0 = 7;
      local_5d8 = (undefined **)&DAT_1404f2b4d;
      uStack_5d0 = (undefined **)&DAT_00000007;
      local_5c8 = (undefined **)0x1404f6e95;
      ppuStack_5c0 = (undefined **)&DAT_00000009;
      lVar9 = param_1 + 0xa18;
      local_5b8 = (undefined **)(param_1 + 0x818);
      lStack_5b0 = lVar9;
      FUN_1400cf3d2(&local_778,&local_5d8);
      ppuVar10 = local_770;
      cVar6 = (char)local_778;
      uVar2 = local_778._4_4_;
      if ((char)local_778 == -1) {
        local_5a8 = "updater";
        local_5a0 = 7;
        local_5d8 = (undefined **)&DAT_1404f2b4d;
        uStack_5d0 = (undefined **)&DAT_00000007;
        local_5c8 = (undefined **)0x1404f6e9e;
        ppuStack_5c0 = (undefined **)&DAT_00000008;
        local_5b8 = (undefined **)(param_1 + 0x818);
        lStack_5b0 = lVar9;
        FUN_1400cf3d2(&local_778);
        ppuVar10 = local_770;
        cVar6 = (char)local_778;
        if ((char)local_778 == -1) {
          local_810 = (undefined **)CONCAT44(local_810._4_4_,local_778._4_4_);
          local_5a8 = "updater";
          local_5a0 = 7;
          local_5d8 = (undefined **)&DAT_1404f2b4d;
          uStack_5d0 = (undefined **)&DAT_00000007;
          local_5c8 = (undefined **)0x1404f6e06;
          ppuStack_5c0 = (undefined **)&DAT_00000013;
          local_5b8 = (undefined **)(param_1 + 0x818);
          lStack_5b0 = lVar9;
          FUN_1400cfff7(&local_778);
          ppuVar10 = local_770;
          cVar6 = (char)local_778;
          uVar5 = local_778._1_1_;
          if ((char)local_778 == -1) {
            FUN_140469a10(param_1 + 0xa30,&local_2f8,0x168);
            *(undefined4 *)(param_1 + 0xb98) = uVar2;
            *(undefined4 *)(param_1 + 0xb9c) = local_810._0_4_;
            *(undefined1 *)(param_1 + 0xba0) = uVar5;
            *(undefined1 *)(param_1 + 0xba1) = 0;
            FUN_140469a10(param_1 + 0xba8,param_1 + 0xa30,0x178);
            *(undefined1 *)(param_1 + 0xe98) = 0;
            goto LAB_1400e22ae;
          }
          local_810 = (undefined **)CONCAT71(local_810._1_7_,local_778._1_1_);
          uVar16 = local_778._2_2_;
          local_818 = local_778._4_4_;
          local_808 = ppuStack_768;
          ppuStack_800 = ppuStack_760;
          FUN_140084d02(&local_2f8);
        }
        else {
          local_810 = (undefined **)CONCAT71(local_810._1_7_,local_778._1_1_);
          uVar16 = local_778._2_2_;
          local_818 = local_778._4_4_;
          local_808 = ppuStack_768;
          ppuStack_800 = ppuStack_760;
          FUN_140084d02(&local_2f8);
        }
      }
      else {
        local_810 = (undefined **)CONCAT71(local_810._1_7_,local_778._1_1_);
        uVar16 = local_778._2_2_;
        local_818 = local_778._4_4_;
        local_808 = ppuStack_768;
        ppuStack_800 = ppuStack_760;
        FUN_140084d02(&local_2f8);
      }
    }
    FUN_140085521(param_1 + 0x818);
    uVar20 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xea0) != '\x03') {
      ppuVar10 = (undefined **)&DAT_1404f6e78;
      goto LAB_1400e29e3;
    }
    if (*(char *)(param_1 + 0xe98) == '\0') {
LAB_1400e22ae:
      FUN_140469a10(param_1 + 0xd20,param_1 + 0xba8,0x178);
    }
    else if (*(char *)(param_1 + 0xe98) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400e29e3;
    }
    local_7c0 = param_1 + 0xba8;
    if ((*(byte *)(param_1 + 0xe91) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2d20;
LAB_1400e29e3:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar9 = param_1 + 0xd20;
    FUN_140469a10(&local_778,lVar9,0x168);
    uVar12 = (uint)lVar9;
    uVar2 = *(undefined4 *)(param_1 + 0xe88);
    uVar3 = *(uint *)(param_1 + 0xe8c);
    cVar6 = *(char *)(param_1 + 0xe90);
    puVar7 = (undefined8 *)FUN_140084c9d(local_620);
    uVar12 = uVar12 & 0xffffff01;
    FUN_1400d0184(&local_5d8,puVar7[1],puVar7[2],uVar2);
    ppuVar19 = uStack_5d0;
    ppuVar10 = local_5d8;
    if (local_5d8 == (undefined **)0xffffffffffffffff) {
      local_818 = CONCAT31(local_818._1_3_,cVar6);
      local_810 = uStack_5d0;
      FUN_1400246e3(puVar7,uVar12);
      puVar7 = (undefined8 *)FUN_140084c9d(local_620);
      lVar9 = puVar7[1];
      if (lVar9 != 0) {
        lVar8 = puVar7[2];
        while( true ) {
          uVar11 = (ulonglong)*(ushort *)(lVar9 + 0xe6);
          lVar13 = (ulonglong)*(ushort *)(lVar9 + 0xe6) << 2;
          uVar17 = 0xffffffffffffffff;
          do {
            if (lVar13 == 0) goto LAB_1400e2400;
            uVar1 = *(uint *)(lVar9 + 0xbc + uVar17 * 4);
            uVar17 = uVar17 + 1;
            lVar13 = lVar13 + -4;
          } while ((char)((uVar1 < uVar3) - (uVar3 < uVar1)) == '\x01');
          uVar11 = uVar17;
          if (uVar1 < uVar3 == uVar3 < uVar1) break;
LAB_1400e2400:
          bVar21 = lVar8 == 0;
          lVar8 = lVar8 + -1;
          if (bVar21) goto LAB_1400e24fe;
          lVar9 = *(longlong *)(lVar9 + 0xe8 + uVar11 * 8);
        }
        lVar13 = uVar17 * 0x10;
        lVar8 = *(longlong *)(lVar9 + 8 + lVar13);
        (**(code **)(lVar8 + 0x18))
                  (&local_5d8,
                   *(longlong *)(lVar9 + lVar13) +
                   (*(longlong *)(lVar8 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
        auVar22[0] = -((char)local_5d8 == '%');
        auVar22[1] = -(local_5d8._1_1_ == -99);
        auVar22[2] = -(local_5d8._2_1_ == -0x60);
        auVar22[3] = -(local_5d8._3_1_ == -0x1e);
        auVar22[4] = -(local_5d8._4_1_ == -8);
        auVar22[5] = -(local_5d8._5_1_ == 'H');
        auVar22[6] = -(local_5d8._6_1_ == -0x6a);
        auVar22[7] = -(local_5d8._7_1_ == -0x15);
        auVar22[8] = -((char)uStack_5d0 == -0x48);
        auVar22[9] = -(uStack_5d0._1_1_ == 'J');
        auVar22[10] = -(uStack_5d0._2_1_ == 'K');
        auVar22[0xb] = -(uStack_5d0._3_1_ == -0x5e);
        auVar22[0xc] = -(uStack_5d0._4_1_ == '4');
        auVar22[0xd] = -(uStack_5d0._5_1_ == -0x7a);
        auVar22[0xe] = -(uStack_5d0._6_1_ == -0x5e);
        auVar22[0xf] = -(uStack_5d0._7_1_ == 'g');
        if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar22[0xf] >> 7) << 0xf) == 0xffff) {
          local_7f0 = *(longlong **)(lVar9 + lVar13);
          LOCK();
          lVar9 = *local_7f0;
          *local_7f0 = *local_7f0 + 1;
          UNLOCK();
          if (*local_7f0 == 0 || SCARRY8(lVar9,1) != *local_7f0 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          FUN_1400246e3(puVar7,uVar12 & 0xffffff01);
          plVar15 = local_7f0;
          ppuVar18 = local_810;
          ppuVar10 = local_810 + 2;
          if (cVar6 == '\x02') {
            FUN_1400e29ec(&local_5d8,ppuVar10,local_7f0[3],local_7f0[4]);
            uVar12 = (uint)ppuVar10;
            if (local_5d8 == (undefined **)0xffffffffffffffff) goto LAB_1400e2803;
            local_7e8 = local_5c8;
            ppuStack_7e0 = ppuStack_5c0;
            local_7d8 = local_5b8;
            lStack_7d0 = lStack_5b0;
            local_7c8 = local_5a8;
            ppuVar10 = local_5d8;
            local_780 = local_5a0;
            ppuVar19 = uStack_5d0;
          }
          else {
            FUN_1400d026a(&local_2f8,ppuVar10);
            puVar7 = &local_5d8;
            local_100 = cVar6;
            FUN_140469a10(puVar7,&local_2f8,0x2b8);
            plVar15 = local_7f0;
            puVar14 = puVar7;
            FUN_1400e29ec(&local_7b8,puVar7,local_7f0[3],local_7f0[4]);
            ppuVar19 = ppuStack_7b0;
            ppuVar10 = local_7b8;
            uVar12 = (uint)puVar14;
            if (local_7b8 == (undefined **)0xffffffffffffffff) {
              FUN_1400d09fd(&local_2f8);
LAB_1400e2803:
              lVar9 = FUN_140084c9d(local_620);
              FUN_1403bab03(&local_5d8,lVar9 + 8,(undefined **)(ulonglong)uVar3);
              if (uStack_5d0 == (undefined **)0x0) {
                uStack_5d0 = (undefined **)(ulonglong)uVar3;
                local_5d8 = (undefined **)0x800000000000001d;
                FUN_1400827b6();
              }
              else {
                (*(code *)local_5c8[5])();
              }
              FUN_1400246e3(lVar9,uVar12 & 0xffffff01);
              LOCK();
              *local_7f0 = *local_7f0 + -1;
              UNLOCK();
              if (*local_7f0 == 0) {
                FUN_14002322d();
              }
              LOCK();
              *ppuVar18 = *ppuVar18 + -1;
              UNLOCK();
              if (*ppuVar18 == (undefined *)0x0) {
                FUN_1400d0b28(ppuVar18);
              }
              FUN_140084d02(&local_778);
              *(undefined1 *)(param_1 + 0xe91) = 1;
              FUN_14009f61f(&local_610);
              uVar16 = local_606;
              if (local_610 == (undefined **)0xffffffffffffffff) {
                local_818 = local_604;
                local_810 = (undefined **)CONCAT71(local_810._1_7_,local_607);
                local_808 = local_5f8;
                ppuStack_800 = ppuStack_5f0;
                uVar20 = 0;
                ppuVar10 = local_600;
                cVar6 = local_608;
              }
              else {
                lStack_5b0 = local_5e8;
                local_5a8 = pcStack_5e0;
                ppuStack_5c0 = local_5f8;
                local_5b8 = ppuStack_5f0;
                local_5d8 = local_610;
                uStack_5d0 = (undefined **)
                             CONCAT71(CONCAT43(local_604,CONCAT21(local_606,local_607)),local_608);
                local_5c8 = local_600;
                local_778 = (undefined **)0x0;
                local_770 = (undefined **)0x1;
                ppuStack_768 = (undefined **)0x0;
                local_2e8 = (undefined **)0x60000020;
                ppuStack_2f0 = &PTR_DAT_140542088;
                local_2f8 = (undefined **)&local_778;
                cVar6 = FUN_1403be485();
                ppuVar10 = local_778;
                if (cVar6 != '\0') goto LAB_1400e29a8;
                local_808 = local_770;
                ppuStack_800 = ppuStack_768;
                FUN_1400827b6(&local_5d8);
                uVar20 = 1;
                cVar6 = '\x03';
              }
              goto LAB_1400e265a;
            }
            local_7e8 = local_7a8;
            ppuStack_7e0 = ppuStack_7a0;
            local_7d8 = local_798;
            lStack_7d0 = lStack_790;
            local_7c8 = local_788;
            FUN_1400d09fd(&local_2f8);
          }
          LOCK();
          *plVar15 = *plVar15 + -1;
          UNLOCK();
          local_620 = local_780;
          if (*plVar15 == 0) {
            FUN_14002322d(plVar15);
          }
          goto LAB_1400e2517;
        }
      }
LAB_1400e24fe:
      FUN_1400246e3(puVar7,uVar12 & 0xffffff01);
      ppuVar10 = (undefined **)0x800000000000001d;
      ppuVar18 = local_810;
      ppuVar19 = (undefined **)(ulonglong)uVar3;
LAB_1400e2517:
      LOCK();
      *ppuVar18 = *ppuVar18 + -1;
      UNLOCK();
      if (*ppuVar18 == (undefined *)0x0) {
        FUN_1400d0b28(ppuVar18);
      }
    }
    else {
      local_7c8 = local_5a8;
      local_7d8 = local_5b8;
      lStack_7d0 = lStack_5b0;
      local_7e8 = local_5c8;
      ppuStack_7e0 = ppuStack_5c0;
      FUN_1400246e3(puVar7,uVar12);
    }
    uVar16 = SUB82(puVar7,0);
    FUN_140084d02(&local_778);
    *(undefined1 *)(param_1 + 0xe91) = 1;
    local_5c8 = local_7e8;
    ppuStack_5c0 = ppuStack_7e0;
    local_5b8 = local_7d8;
    lStack_5b0 = lStack_7d0;
    local_5a8 = local_7c8;
    local_5d8 = ppuVar10;
    uStack_5d0 = ppuVar19;
    local_5a0 = local_620;
    FUN_1400d232b(&local_2f8,&local_5d8);
    FUN_1400d2434(&local_5d8);
    if ((char)local_2f8 == -1) {
      local_7b8 = ppuStack_2f0;
      local_778 = (undefined **)0x0;
      local_770 = (undefined **)0x1;
      ppuStack_768 = (undefined **)0x0;
      local_2e8 = (undefined **)0x60000020;
      ppuStack_2f0 = &PTR_DAT_140542088;
      local_2f8 = (undefined **)&local_778;
      cVar6 = FUN_14034e2be();
      ppuVar10 = local_778;
      if (cVar6 != '\0') {
LAB_1400e29a8:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_811,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_808 = local_770;
      ppuStack_800 = ppuStack_768;
      FUN_140068999(&local_7b8);
      cVar6 = '\x03';
    }
    else {
      local_810 = (undefined **)CONCAT71(local_810._1_7_,local_2f8._1_1_);
      local_818 = local_2f8._4_4_;
      local_808 = local_2e8;
      ppuStack_800 = ppuStack_2e0;
      ppuVar10 = ppuStack_2f0;
      cVar6 = (char)local_2f8;
      uVar16 = local_2f8._2_2_;
    }
    uVar20 = 1;
LAB_1400e265a:
    *(undefined1 *)(param_1 + 0xe98) = 1;
    FUN_1400e2a68(local_7c0);
    FUN_140085521(param_1 + 0x818);
  }
  FUN_1400855b0(param_1 + 0xa18);
  *(undefined1 *)(param_1 + 0xea0) = 1;
  FUN_1400e2a9b(param_1 + 0x818);
  local_308 = local_808;
  ppuStack_300 = ppuStack_800;
  local_317 = local_810._0_1_;
  local_314 = local_818;
  local_320 = uVar20;
  local_318 = cVar6;
  local_316 = uVar16;
  local_310 = ppuVar10;
  FUN_140469a10(&local_5d8,param_1,0x168);
  local_2e8 = *(undefined ***)(param_1 + 0x178);
  local_2f8 = *(undefined ***)(param_1 + 0x168);
  ppuStack_2f0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_5d8,*(undefined8 *)(param_1 + 0x180),&local_320,&local_2f8,
                CONCAT44(uVar23,*(undefined4 *)(param_1 + 0xea8)),*(undefined4 *)(param_1 + 0xeac));
  *(undefined1 *)(param_1 + 0xeb0) = 1;
  return;
}


