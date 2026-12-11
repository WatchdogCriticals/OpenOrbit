// FUN_140189ab8 @ 140189ab8 size=1244

void FUN_140189ab8(longlong param_1,void *param_2,size_t param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  void **ppvVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  void **ppvVar8;
  undefined1 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined **local_188;
  void *local_180;
  size_t local_178;
  void **local_170;
  void **ppvStack_168;
  undefined8 *puStack_160;
  code *pcStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  int local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  void **local_118;
  undefined8 *puStack_110;
  code *local_108;
  code *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  
  local_180 = param_2;
  local_178 = param_3;
  lVar7 = FUN_14018ae58(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar7 == 0) {
    FUN_1404755bc();
LAB_140189f92:
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140081122(&local_f8,lVar7);
  if (local_f8 != (void **)0xffffffffffffffff) {
    FUN_14018ac08(&local_f8);
  }
  uVar9 = 2;
  if (param_3 != 0) {
    lVar10 = 0;
    do {
      if ((*(size_t *)((longlong)&DAT_140540e60 + lVar10) == param_3) &&
         (iVar6 = memcmp(*(void **)((longlong)&PTR_s_Alt_V_140540e58 + lVar10),param_2,param_3),
         iVar6 == 0)) {
        FUN_14002772f(&local_138,param_2,param_3);
        uVar3 = uStack_12c;
        if (local_138 == -1) {
          FUN_14010341b(&local_f8);
          pcVar2 = uStack_e0;
          puVar5 = local_e8;
          ppvVar4 = local_f8;
          plVar1 = *(longlong **)(lVar7 + 0x98);
          LOCK();
          lVar10 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (*plVar1 == 0 || SCARRY8(lVar10,1) != *plVar1 < 0) goto LAB_140189f92;
          ppvVar8 = (void **)FUN_140361f10(0,0x28);
          if (ppvVar8 == (void **)0x0) {
            FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *ppvVar8 = ppvVar4;
          ppvVar8[1] = uStack_f0;
          ppvVar8[2] = plVar1;
          ppvVar8[3] = (void *)CONCAT44(uStack_12c,uStack_130);
          *(undefined4 *)(ppvVar8 + 4) = local_128;
          local_e8 = &PTR_FUN_1404f1a38;
          local_f8 = (void **)CONCAT71(local_f8._1_7_,0x1d);
          uStack_f0 = ppvVar8;
          FUN_1403b46cb(&local_118,lVar7,&local_f8);
          if ((int)local_118 == -1) {
            FUN_14007eaa0(&local_f8,puVar5,pcVar2);
            iVar6 = (int)local_f8;
            if ((int)local_f8 == -2) {
              local_170 = (void **)0x800000000000002a;
              goto LAB_140189d32;
            }
            local_198 = local_e8._4_4_;
            uStack_194 = (undefined4)uStack_e0;
            uStack_190 = uStack_e0._4_4_;
            local_1a8 = (undefined *)CONCAT44((undefined4)uStack_f0,local_f8._4_4_);
            uStack_1a0 = uStack_f0._4_4_;
            uStack_19c = (undefined4)local_e8;
            FUN_14007f598(puVar5,pcVar2);
            if (iVar6 == -1) {
              FUN_140193de0(&local_f8,*(longlong *)(lVar7 + 0xa0) + 0x10);
              ppvVar4 = uStack_f0;
              if ((int)local_f8 == 1) {
                local_170 = uStack_f0;
                ppvStack_168 = (void **)CONCAT71(ppvStack_168._1_7_,(undefined1)local_e8);
                FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_170,
                              &PTR_LAB_14053ea28,&PTR_s____cargo_registry_src_index_crat_1404e5458);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              uVar11 = CONCAT71((int7)((ulonglong)pcVar2 >> 8),(undefined1)local_e8);
              ppvVar8 = uStack_f0 + 1;
              local_e8 = (undefined **)CONCAT44(local_e8._4_4_,local_128);
              uStack_f0 = (void **)CONCAT44(uStack_12c,uStack_130);
              local_f8 = (void **)0x0;
              FUN_140082306(&local_170,ppvVar8,uVar3);
              if (((char)puStack_160 != -1) && (local_170 != (void **)0x0)) {
                LOCK();
                *local_170 = (void *)((longlong)*local_170 + -1);
                UNLOCK();
                if (*local_170 == (void *)0x0) {
                  FUN_14007f91f();
                }
              }
              FUN_1400246e3(ppvVar4,uVar11 & 0xffffffff);
LAB_140189f33:
              uVar9 = 1;
              break;
            }
            uStack_e0 = (code *)CONCAT44(uStack_190,uStack_194);
            uStack_f0 = (void **)CONCAT44(uStack_1a0,local_1a8._4_4_);
            local_e8 = (undefined **)CONCAT44(local_198,uStack_19c);
            local_f8 = (void **)CONCAT44((int)local_1a8,iVar6);
            FUN_1403c1fac(&local_170);
            if (local_170 == (void **)0xffffffffffffffff) goto LAB_140189f33;
          }
          else {
            pcStack_158 = local_108;
            ppvStack_168 = local_118;
            puStack_160 = puStack_110;
            local_170 = (void **)&DAT_8000000000000000;
LAB_140189d32:
            FUN_14007f598(puVar5,pcVar2);
          }
          local_c8 = local_140;
          local_d8 = (undefined **)CONCAT44(uStack_14c,local_150);
          uStack_d0 = uStack_148;
          uStack_cc = uStack_144;
          local_e8 = (undefined **)puStack_160;
          uStack_e0 = pcStack_158;
          local_f8 = local_170;
          uStack_f0 = ppvStack_168;
          if (1 < DAT_1405cbcb8) {
            local_118 = &local_180;
            puStack_110 = (undefined8 *)&LAB_1402fc805;
            local_100 = FUN_1403c1f1f;
            local_1a8 = &DAT_140540ed8;
            uStack_1a0 = 0x11;
            uStack_19c = 0;
            local_198 = 0x40540ed8;
            uStack_194 = 1;
            uStack_190 = 0x11;
            uStack_18c = 0;
            local_188 = &PTR_s_src_hotkey_rs_140540f28;
            local_108 = (code *)&local_f8;
            FUN_1402ad541(&DAT_140540ee9,&local_118,2);
          }
          FUN_14018ac08(&local_f8);
        }
        else {
          local_198 = local_128;
          uStack_194 = uStack_124;
          uStack_190 = uStack_120;
          uStack_18c = uStack_11c;
          local_1a8 = (undefined *)CONCAT44(uStack_134,local_138);
          uStack_1a0 = uStack_130;
          uStack_19c = uStack_12c;
          if (1 < DAT_1405cbcb8) {
            local_170 = &local_180;
            ppvStack_168 = (void **)&LAB_1402fc805;
            puStack_160 = &local_1a8;
            pcStack_158 = FUN_1400295d1;
            local_f8 = (void **)&DAT_140540ed8;
            uStack_f0 = (void **)&DAT_00000011;
            local_e8 = (undefined **)&DAT_140540ed8;
            uStack_e0 = (code *)&DAT_00000011;
            local_d8 = &PTR_s_src_hotkey_rs_140540f58;
            FUN_1402ad541(&DAT_140540f40,&local_170,2);
          }
          FUN_1400011d8(CONCAT44(uStack_19c,uStack_1a0),CONCAT44(uStack_194,local_198),1,1);
        }
        uVar9 = 0;
        break;
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != 0x30);
  }
  lVar7 = FUN_14018ac56(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar7 != 0) {
    FUN_140193de0(&local_f8,lVar7);
    *(undefined1 *)((longlong)uStack_f0 + 2) = uVar9;
    FUN_1400246e3(uStack_f0,(ulonglong)local_e8 & 0xff);
  }
  return;
}


