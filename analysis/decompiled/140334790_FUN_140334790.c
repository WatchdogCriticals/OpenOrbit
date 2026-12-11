// FUN_140334790 @ 140334790 size=3180

char * FUN_140334790(char *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  ulonglong uVar9;
  HANDLE hHeap;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  short sVar15;
  short sVar16;
  longlong *plVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong *plVar20;
  undefined8 *puVar21;
  bool bVar22;
  byte local_708;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  char local_6a8;
  byte bStack_6a7;
  undefined2 uStack_6a6;
  undefined1 uStack_6a4;
  undefined1 uStack_6a3;
  undefined2 uStack_6a2;
  undefined1 uStack_6a0;
  undefined1 uStack_69f;
  undefined2 uStack_69e;
  undefined1 uStack_69c;
  undefined1 uStack_69b;
  undefined2 uStack_69a;
  undefined1 uStack_698;
  undefined1 uStack_697;
  undefined2 uStack_696;
  undefined4 uStack_694;
  undefined1 uStack_690;
  undefined1 uStack_68f;
  undefined2 uStack_68e;
  undefined4 uStack_68c;
  undefined1 uStack_688;
  undefined4 local_687;
  undefined4 uStack_683;
  undefined4 uStack_67f;
  undefined4 uStack_67b;
  undefined1 uStack_677;
  undefined6 uStack_676;
  undefined8 local_670;
  undefined2 local_608;
  undefined1 local_508 [16];
  undefined1 local_4f8 [328];
  longlong local_3b0;
  undefined1 local_388 [48];
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  longlong local_338 [30];
  longlong local_248;
  undefined8 *local_240;
  longlong local_230;
  undefined8 *local_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  char local_1a8;
  undefined4 local_1a7;
  undefined3 uStack_1a3;
  longlong *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 local_168 [56];
  longlong local_130;
  longlong local_128;
  
  if (*param_4 < -0x7ffffffffffffffb) {
LAB_140334818:
    FUN_14032d560(param_1,param_4,&DAT_140550ba0,1,&DAT_1405541a8,2);
    FUN_140300b17(param_4);
    FUN_140335448(param_2);
    puVar14 = (undefined4 *)((longlong)param_2 + 0x2e8);
  }
  else {
    uVar1 = param_4[3];
    uVar9 = 1;
    if ((longlong)uVar1 < 0) {
      uVar9 = uVar1 ^ 0x8000000000000000;
    }
    if (uVar9 == 2) {
      FUN_140469a10(local_508,param_2,800);
      lVar10 = FUN_140361f10(0,0x2e8);
      if (lVar10 == 0) {
        FUN_14046a644(8,0x2e8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(lVar10,param_2,0x2e8);
      FUN_14032f677(&local_220);
      FUN_140335508(param_1,lVar10,param_3,param_4);
      goto LAB_140334861;
    }
    if (uVar9 != 3) goto LAB_140334818;
    FUN_140469a10(local_508,param_2,800);
    if (uVar1 == 0x8000000000000003) {
      plVar20 = param_4 + 4;
LAB_140334963:
      lVar10 = *param_3;
      FUN_14032dad8(&local_6a8,lVar10);
      if (local_6a8 != -1) {
        *(ulonglong *)(param_1 + 0x30) = CONCAT62(uStack_676,CONCAT11(uStack_677,uStack_67b._3_1_));
        *(undefined8 *)(param_1 + 0x38) = local_670;
        *(undefined4 *)(param_1 + 0x21) = local_687;
        *(undefined4 *)(param_1 + 0x25) = uStack_683;
        *(undefined4 *)(param_1 + 0x29) = uStack_67f;
        *(undefined4 *)(param_1 + 0x2d) = uStack_67b;
        *(uint *)(param_1 + 0x11) = CONCAT13((undefined1)uStack_694,CONCAT21(uStack_696,uStack_697))
        ;
        *(uint *)(param_1 + 0x15) = CONCAT13(uStack_690,uStack_694._1_3_);
        *(uint *)(param_1 + 0x19) = CONCAT13((undefined1)uStack_68c,CONCAT21(uStack_68e,uStack_68f))
        ;
        *(uint *)(param_1 + 0x1d) = CONCAT13(uStack_688,uStack_68c._1_3_);
        *(uint *)(param_1 + 1) = CONCAT13(uStack_6a4,CONCAT21(uStack_6a6,bStack_6a7));
        *(uint *)(param_1 + 5) = CONCAT13(uStack_6a0,CONCAT21(uStack_6a2,uStack_6a3));
        *(uint *)(param_1 + 9) = CONCAT13(uStack_69c,CONCAT21(uStack_69e,uStack_69f));
        *(uint *)(param_1 + 0xd) = CONCAT13(uStack_698,CONCAT21(uStack_69a,uStack_69b));
        *param_1 = local_6a8;
        goto LAB_1403349b7;
      }
      if (local_230 == 0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1405510d8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      sVar16 = *(short *)((longlong)plVar20 + 0x4c);
      lVar12 = *plVar20;
      if (sVar16 != -1 && lVar12 == -1) {
        sVar8 = *(short *)((longlong)plVar20 + 0x4e);
        lVar12 = local_230;
        (*(code *)local_228[5])(&local_6a8);
        if (CONCAT11(bStack_6a7,local_6a8) == -1) {
LAB_140334b15:
          sVar15 = (short)lVar12;
          bVar22 = false;
        }
        else {
          local_130 = *(longlong *)(*(longlong *)(local_3b0 + 0x130) + 0x30);
          local_128 = *(longlong *)(*(longlong *)(local_3b0 + 0x130) + 0x38) * 0x10 + local_130;
          lVar12 = CONCAT62((int6)((ulonglong)local_130 >> 0x10),5);
          lVar11 = FUN_14030f512(&local_130,lVar12,CONCAT11(bStack_6a7,local_6a8),uStack_6a6);
          if (lVar11 == 0) goto LAB_140334b15;
          sVar7 = (**(code **)(lVar12 + 0x38))(lVar11);
          sVar15 = (short)lVar12;
          local_708 = sVar8 == sVar15;
          bVar22 = sVar16 == sVar7;
        }
        sVar7 = (*(code *)local_228[9])(local_230);
        if (((sVar16 != sVar7) || ((sVar16 == 0xf && (sVar8 != sVar15)))) &&
           ((bVar22 & (sVar16 != 0xf | local_708)) == 0)) {
          lVar12 = *plVar20;
          goto LAB_140334ba2;
        }
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        cVar5 = '\t';
        bVar6 = 0x11;
LAB_140334d77:
        *param_1 = cVar5;
        param_1[1] = bVar6;
        if ((code *)*local_228 != (code *)0x0) {
          (*(code *)*local_228)(local_230);
        }
        if (local_228[1] != 0) {
          FUN_140006e1f(local_230,local_228[2]);
        }
        FUN_140300b17(param_4);
        FUN_140332eea(local_4f8);
        FUN_1400011d8(CONCAT44(uStack_354,local_358),CONCAT44(uStack_34c,uStack_350),1,1);
        if (local_248 == 0) goto LAB_140334e0c;
        lVar10 = local_248;
        puVar21 = local_240;
        goto LAB_140334dec;
      }
LAB_140334ba2:
      if (lVar12 == -1) {
        if (*(short *)((longlong)plVar20 + 0x4c) != -1) goto LAB_140334bff;
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0x10;
LAB_140334d75:
        cVar5 = '\t';
        goto LAB_140334d77;
      }
      if (plVar20[2] == 0) {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0xf;
        goto LAB_140334d75;
      }
LAB_140334bff:
      cVar5 = FUN_140335dea(plVar20 + 10,local_388);
      if (cVar5 == '\0') {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0x15;
        goto LAB_140334d75;
      }
      if ((short)plVar20[9] != 5) {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0x14;
        goto LAB_140334d75;
      }
      *(undefined2 *)(lVar10 + 0x328) = 5;
      lVar12 = *(longlong *)(*(longlong *)(local_3b0 + 0x130) + 0x20);
      lVar11 = FUN_140335e47(*(undefined8 *)(*(longlong *)(local_3b0 + 0x130) + 0x18),lVar12,
                             *(undefined2 *)((longlong)plVar20 + 0x7c),
                             *(undefined2 *)((longlong)plVar20 + 0x7e),
                             *(undefined1 *)(lVar10 + 0x33d));
      if (lVar11 == 2) {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0x12;
        goto LAB_140334d75;
      }
      lVar2 = param_3[1];
      if ((*(char *)(lVar2 + 0x10) == '\0') && (plVar20[6] != -2)) {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0x1a;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        bVar6 = 0x16;
        goto LAB_140334d75;
      }
      *(longlong *)(lVar10 + 0x2b0) = lVar11;
      *(longlong *)(lVar10 + 0x2b8) = lVar12;
      *(undefined1 *)(lVar10 + 0x341) = 1;
      if (local_338[0] != -1) {
        if ((lVar11 != 1) || (lVar12 == 0)) {
          FUN_14046bfb0("internal error: entered unreachable code: ECH state should only be set when TLS 1.3 was negotiated"
                        ,0xc5,&PTR_s____cargo_registry_src_index_crat_140551158);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140335f8e(&local_6a8,local_338,plVar20,lVar12,lVar10);
        if (local_6a8 != -1) {
          *(ulonglong *)(param_1 + 0x30) =
               CONCAT62(uStack_676,CONCAT11(uStack_677,uStack_67b._3_1_));
          *(undefined8 *)(param_1 + 0x38) = local_670;
          *(ulonglong *)(param_1 + 0x22) =
               CONCAT17((undefined1)uStack_67f,CONCAT43(uStack_683,local_687._1_3_));
          *(ulonglong *)(param_1 + 0x2a) =
               CONCAT17(uStack_677,CONCAT43(uStack_67b,uStack_67f._1_3_));
          *(ulonglong *)(param_1 + 0x12) =
               CONCAT17(uStack_68f,CONCAT16(uStack_690,CONCAT42(uStack_694,uStack_696)));
          *(ulonglong *)(param_1 + 0x1a) =
               CONCAT17((undefined1)local_687,CONCAT16(uStack_688,CONCAT42(uStack_68c,uStack_68e)));
          *(uint *)(param_1 + 2) = CONCAT13(uStack_6a3,CONCAT12(uStack_6a4,uStack_6a6));
          *(uint *)(param_1 + 6) = CONCAT13(uStack_69f,CONCAT12(uStack_6a0,uStack_6a2));
          *(uint *)(param_1 + 10) = CONCAT13(uStack_69b,CONCAT12(uStack_69c,uStack_69e));
          *(uint *)(param_1 + 0xe) = CONCAT13(uStack_697,CONCAT12(uStack_698,uStack_69a));
          cVar5 = local_6a8;
          bVar6 = bStack_6a7;
          goto LAB_140334d77;
        }
        if ((bStack_6a7 & 1) == 0) {
          *(undefined1 *)(lVar2 + 0x10) = 4;
        }
      }
      uStack_698 = (undefined1)local_348;
      uStack_697 = (undefined1)((uint)local_348 >> 8);
      uStack_696 = (undefined2)((uint)local_348 >> 0x10);
      uStack_694 = uStack_344;
      uStack_690 = (undefined1)uStack_340;
      uStack_68f = (undefined1)((uint)uStack_340 >> 8);
      uStack_68e = (undefined2)((uint)uStack_340 >> 0x10);
      uStack_68c = uStack_33c;
      local_6a8 = (char)local_358;
      bStack_6a7 = (byte)((uint)local_358 >> 8);
      uStack_6a6 = (undefined2)((uint)local_358 >> 0x10);
      uStack_6a4 = (undefined1)uStack_354;
      uStack_6a3 = (undefined1)((uint)uStack_354 >> 8);
      uStack_6a2 = (undefined2)((uint)uStack_354 >> 0x10);
      uStack_6a0 = (undefined1)uStack_350;
      uStack_69f = (undefined1)((uint)uStack_350 >> 8);
      uStack_69e = (undefined2)((uint)uStack_350 >> 0x10);
      uStack_69c = (undefined1)uStack_34c;
      uStack_69b = (undefined1)((uint)uStack_34c >> 8);
      uStack_69a = (undefined2)((uint)uStack_34c >> 0x10);
      FUN_14032d14e(local_168,&local_6a8,*(undefined8 *)(lVar12 + 0x30),
                    *(undefined8 *)(lVar12 + 0x38));
      FUN_140335ead(&local_6e8,local_168);
      plVar17 = param_4;
      FUN_14033471d(&local_6e8);
      sVar16 = (short)plVar17;
      if (local_338[0] != -1) {
        uVar18 = *(undefined8 *)(lVar12 + 0x30);
        FUN_1403364ce(local_338,uVar18,*(undefined8 *)(lVar12 + 0x38),param_4);
        sVar16 = (short)uVar18;
      }
      if ((byte)(*(char *)(lVar2 + 8) - 1U) < 2) {
        *(undefined1 *)(lVar2 + 8) = 4;
      }
      if (*(short *)((longlong)plVar20 + 0x4c) == -1) {
LAB_140334fe1:
        local_6b8 = local_6d8;
        uStack_6b0 = uStack_6d0;
        local_6c8 = local_6e8;
        uStack_6c0 = uStack_6e0;
        local_1b8 = local_1f0;
        local_1c8 = local_200;
        uStack_1c4 = uStack_1fc;
        uStack_1c0 = uStack_1f8;
        uStack_1bc = uStack_1f4;
        local_1d8 = local_210;
        uStack_1d4 = uStack_20c;
        uStack_1d0 = uStack_208;
        uStack_1cc = uStack_204;
        local_1e8 = local_220;
        uStack_1e4 = uStack_21c;
        uStack_1e0 = uStack_218;
        uStack_1dc = uStack_214;
        FUN_140469a10(&local_6a8,local_4f8,0x1a0);
        FUN_140469a10(&local_130,local_338,0xf0);
        FUN_14032fbcd(param_1,&local_6c8,plVar20,local_230,local_228,&local_1e8,lVar11,lVar12,
                      &local_6a8,lVar10,lVar2,&local_130);
LAB_1403350d6:
        FUN_140300b17(param_4);
        if (local_248 != 0) {
          FUN_14003010a(local_248,local_240);
        }
        goto LAB_140334861;
      }
      sVar8 = (*(code *)local_228[9])(local_230);
      if (*(short *)((longlong)plVar20 + 0x4c) == sVar8) {
        if ((sVar8 != 0xf) || (sVar8 = *(short *)((longlong)plVar20 + 0x4e), sVar8 == sVar16))
        goto LAB_140334fe1;
      }
      else {
        sVar8 = *(short *)((longlong)plVar20 + 0x4e);
      }
      lVar19 = *(longlong *)(*(longlong *)(local_3b0 + 0x130) + 0x38);
      lVar13 = FUN_140336577(*(undefined8 *)(*(longlong *)(local_3b0 + 0x130) + 0x30),lVar19,
                             *(short *)((longlong)plVar20 + 0x4c),sVar8,5);
      if (lVar13 == 0) {
        local_608 = 4;
        local_6a8 = '\0';
        bStack_6a7 = 0;
        uStack_6a6 = 0;
        uStack_6a4 = 0;
        uStack_6a3 = 0;
        uStack_6a2 = 0x8000;
        uStack_6a0 = 1;
        uStack_69f = 0;
        uStack_69e = 0xd;
        FUN_1403007d8(lVar10,&local_6a8,*(char *)(lVar10 + 0x49) == '\x02');
        *(undefined1 *)(lVar10 + 0x339) = 1;
        param_1[0] = '\t';
        param_1[1] = '\x13';
      }
      else {
        *(undefined8 *)(lVar10 + 0x2c0) = 1;
        *(longlong *)(lVar10 + 0x2c8) = lVar13;
        *(longlong *)(lVar10 + 0x2d0) = lVar19;
        (**(code **)(lVar19 + 0x20))(&local_6a8,lVar13);
        if (local_6a8 == -1) {
          uVar18 = CONCAT26(uStack_69a,
                            CONCAT15(uStack_69b,
                                     CONCAT14(uStack_69c,
                                              CONCAT22(uStack_69e,CONCAT11(uStack_69f,uStack_6a0))))
                           );
          uVar4 = CONCAT44(uStack_694,CONCAT22(uStack_696,CONCAT11(uStack_697,uStack_698)));
          local_6b8 = local_6d8;
          uStack_6b0 = uStack_6d0;
          local_6c8 = local_6e8;
          uStack_6c0 = uStack_6e0;
          local_1b8 = local_1f0;
          local_1c8 = local_200;
          uStack_1c4 = uStack_1fc;
          uStack_1c0 = uStack_1f8;
          uStack_1bc = uStack_1f4;
          local_1d8 = local_210;
          uStack_1d4 = uStack_20c;
          uStack_1d0 = uStack_208;
          uStack_1cc = uStack_204;
          local_1e8 = local_220;
          uStack_1e4 = uStack_21c;
          uStack_1e0 = uStack_218;
          uStack_1dc = uStack_214;
          FUN_140469a10(&local_6a8,local_4f8,0x1a0);
          FUN_140469a10(&local_130,local_338,0xf0);
          FUN_14032fbcd(param_1,&local_6c8,plVar20,uVar18,uVar4,&local_1e8,lVar11,lVar12,&local_6a8,
                        lVar10,lVar2,&local_130);
          FUN_14003010a(local_230,local_228);
          goto LAB_1403350d6;
        }
        *(uint *)(param_1 + 4) = CONCAT22(uStack_6a2,CONCAT11(uStack_6a3,uStack_6a4));
        *(uint *)(param_1 + 1) = CONCAT13(uStack_6a4,CONCAT21(uStack_6a6,bStack_6a7));
        *(ulonglong *)(param_1 + 0x18) =
             CONCAT44(uStack_68c,CONCAT22(uStack_68e,CONCAT11(uStack_68f,uStack_690)));
        *(ulonglong *)(param_1 + 0x20) =
             CONCAT35((undefined3)uStack_683,CONCAT41(local_687,uStack_688));
        *(ulonglong *)(param_1 + 0x28) =
             CONCAT35((undefined3)uStack_67b,CONCAT41(uStack_67f,uStack_683._3_1_));
        *(ulonglong *)(param_1 + 0x30) = CONCAT62(uStack_676,CONCAT11(uStack_677,uStack_67b._3_1_));
        *(undefined8 *)(param_1 + 0x38) = local_670;
        *param_1 = local_6a8;
        *(uint *)(param_1 + 8) = CONCAT22(uStack_69e,CONCAT11(uStack_69f,uStack_6a0));
        *(uint *)(param_1 + 0xc) = CONCAT22(uStack_69a,CONCAT11(uStack_69b,uStack_69c));
        *(uint *)(param_1 + 0x10) = CONCAT22(uStack_696,CONCAT11(uStack_697,uStack_698));
        *(undefined4 *)(param_1 + 0x14) = uStack_694;
      }
      FUN_1400011d8(local_6e8,uStack_6e0,1,1);
      FUN_14003010a(local_230,local_228);
      FUN_140300b17(param_4);
      FUN_140332eea(local_4f8);
      if (local_248 != 0) {
        FUN_14003010a(local_248,local_240);
      }
    }
    else {
      FUN_14032d560(&local_1a8,param_4,&DAT_140550ba0,1,&DAT_140550585,1);
      plVar20 = local_1a0;
      if (local_1a8 == -1) goto LAB_140334963;
      *(uint *)(param_1 + 4) = CONCAT31(uStack_1a3,local_1a7._3_1_);
      *(undefined4 *)(param_1 + 1) = local_1a7;
      *(undefined4 *)(param_1 + 0x10) = local_198;
      *(undefined4 *)(param_1 + 0x14) = uStack_194;
      *(undefined4 *)(param_1 + 0x18) = uStack_190;
      *(undefined4 *)(param_1 + 0x1c) = uStack_18c;
      *(undefined4 *)(param_1 + 0x20) = local_188;
      *(undefined4 *)(param_1 + 0x24) = uStack_184;
      *(undefined4 *)(param_1 + 0x28) = uStack_180;
      *(undefined4 *)(param_1 + 0x2c) = uStack_17c;
      *(undefined4 *)(param_1 + 0x30) = local_178;
      *(undefined4 *)(param_1 + 0x34) = uStack_174;
      *(undefined4 *)(param_1 + 0x38) = uStack_170;
      *(undefined4 *)(param_1 + 0x3c) = uStack_16c;
      *param_1 = local_1a8;
      *(longlong **)(param_1 + 8) = local_1a0;
LAB_1403349b7:
      FUN_140300b17(param_4);
      FUN_140332eea(local_4f8);
      FUN_1400011d8(CONCAT44(uStack_354,local_358),CONCAT44(uStack_34c,uStack_350),1,1);
      if (local_248 != 0) {
        if ((code *)*local_240 != (code *)0x0) {
          (*(code *)*local_240)(local_248);
        }
        if (local_240[1] != 0) {
          FUN_140006e1f(local_248,local_240[2]);
        }
      }
      if (local_230 != 0) {
        lVar10 = local_230;
        puVar21 = local_228;
LAB_140334dec:
        if ((code *)*puVar21 != (code *)0x0) {
          (*(code *)*puVar21)(lVar10);
        }
        if (puVar21[1] != 0) {
          FUN_140006e1f(lVar10,puVar21[2]);
        }
      }
    }
LAB_140334e0c:
    if (local_338[0] != -1) {
      FUN_140334310(local_338);
    }
    puVar14 = &local_220;
  }
  FUN_14032f677(puVar14);
LAB_140334861:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


