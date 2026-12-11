// FUN_140335f8e @ 140335f8e size=1344

void FUN_140335f8e(undefined2 *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  char cVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  byte bVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined1 local_280 [24];
  undefined8 local_268;
  longlong local_260;
  undefined8 local_258;
  undefined1 *local_250;
  undefined8 local_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined1 local_230 [40];
  ulonglong local_208;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 uStack_188;
  undefined8 local_180;
  ulonglong local_150;
  undefined2 local_f0;
  undefined1 local_e8 [24];
  undefined1 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  longlong local_70;
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  
  lVar14 = param_3[6];
  if (lVar14 == -2) {
    *(undefined1 *)(param_2 + 0xe9) = 0;
    *param_1 = 0xff;
  }
  else {
    if (param_3[8] == 8) {
      lVar7 = param_3[7];
      puVar16 = local_e8;
      FUN_1403de402(puVar16,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
      local_d0 = *(undefined1 *)(param_2 + 0x18);
      FUN_14032d14e(local_280,puVar16,*(undefined8 *)(param_4 + 0x30),
                    *(undefined8 *)(param_4 + 0x38));
      uVar12 = (**(code **)(local_260 + 0x18))(local_268);
      uVar13 = local_258;
      puVar17 = (undefined8 *)((longlong)local_250 + 0x28);
      local_258 = uVar12;
      local_250 = puVar16;
      (*(code *)*puVar17)(&local_248,uVar13);
      if (local_208 < 0x41) {
        FUN_14032de65(&local_190,&local_248,local_208);
        local_c8 = 0;
        local_c0 = 1;
        uStack_b8 = 0;
        FUN_14031f264(&local_190,&local_c8,0x8000000000000000);
        uVar12 = local_c0;
        uVar13 = local_c8;
        FUN_14032d99a(local_280,local_c0,uStack_b8);
        FUN_1400011d8(uVar13,uVar12,1,1);
        FUN_1403044d2(&local_190);
        lVar9 = param_3[0xf];
        uVar1 = *(undefined2 *)((longlong)param_3 + 0x7a);
        uVar2 = *(undefined2 *)((longlong)param_3 + 0x7c);
        uVar3 = *(undefined2 *)((longlong)param_3 + 0x7e);
        uVar4 = *(undefined2 *)((longlong)param_3 + 0x4c);
        uVar5 = *(undefined2 *)((longlong)param_3 + 0x4e);
        if (*param_3 == -1) {
          local_248 = 0xffffffffffffffff;
        }
        else {
          FUN_1403de402(&local_248,param_3[1],param_3[2]);
        }
        lVar10 = param_3[9];
        uVar6 = *(undefined2 *)((longlong)param_3 + 0x4a);
        if (lVar14 == -1) {
          uStack_288 = 8;
          local_90 = 0xffffffffffffffff;
          local_290 = lVar7;
        }
        else {
          FUN_1403de402(&local_298,lVar7,8);
          local_90 = local_298;
        }
        if (param_3[3] == -1) {
          local_190 = 0xffffffffffffffff;
        }
        else {
          FUN_140323f79(&local_190,param_3[4],param_3[5]);
        }
        local_70 = param_3[10];
        lStack_68 = param_3[0xb];
        local_60 = (undefined4)param_3[0xc];
        uStack_5c = *(undefined4 *)((longlong)param_3 + 100);
        uStack_58 = (undefined4)param_3[0xd];
        uStack_54 = *(undefined4 *)((longlong)param_3 + 0x6c);
        local_50 = param_3[0xe];
        local_c8 = 0x8000000000000003;
        local_b0 = local_238;
        local_a8 = local_190;
        local_98 = local_180;
        local_c0 = local_248;
        local_88 = (undefined4)local_290;
        uStack_84 = local_290._4_4_;
        uStack_80 = (undefined4)uStack_288;
        uStack_7c = uStack_288._4_4_;
        local_1a8 = 0;
        uStack_1a0 = 1;
        local_198 = 0;
        local_78 = (short)lVar10;
        local_76 = uVar6;
        local_74 = uVar4;
        local_72 = uVar5;
        local_48 = (short)lVar9;
        local_46 = uVar1;
        local_44 = uVar2;
        local_42 = uVar3;
        FUN_14031f264(&local_c8,&local_1a8,0x8000000000000001);
        local_238 = local_198;
        local_248 = local_1a8;
        uStack_240 = (undefined4)uStack_1a0;
        uStack_23c = uStack_1a0._4_4_;
        FUN_140469a10(local_230,&local_c8,0x88);
        local_f0 = 5;
        FUN_140469a10(&local_190,&local_248,0xa0);
        FUN_14032d23d(local_280,&local_190);
        FUN_140300b17(&local_190);
        uVar13 = *(undefined8 *)(param_4 + 0x10);
        lVar14 = *(longlong *)(param_4 + 0x18);
        (**(code **)(local_250 + 0x18))(&local_190);
        puVar17 = (undefined8 *)0x0;
        uVar13 = (**(code **)(lVar14 + 0x20))(uVar13);
        if (local_150 < 0x41) {
          uVar18 = puVar17[3];
          uVar12 = FUN_1403365a3(uVar13,uVar18,"hrr ech accept confirmation",0x1b,&local_190,
                                 local_150);
          if ((code *)*puVar17 != (code *)0x0) {
            (*(code *)*puVar17)(uVar13);
          }
          if (puVar17[1] != 0) {
            uVar18 = puVar17[2];
            FUN_140006e1f(uVar13,uVar18);
          }
          local_248 = uVar12;
          uVar19 = CONCAT71((int7)((ulonglong)&local_c8 >> 8),1);
          lVar14 = 0;
          do {
            lVar9 = lVar14 + 1;
            bVar15 = *(byte *)(lVar7 + lVar14) ^ local_230[lVar14 + -0x18];
            uVar18 = CONCAT71((int7)(uVar18 >> 8),bVar15);
            bVar15 = FUN_140300646(CONCAT71((int7)((uVar18 & 0xffffffff) >> 8),
                                            (byte)~(-(char)(uVar18 & 0xffffffff) | bVar15) >> 7));
            uVar19 = CONCAT71((int7)(uVar19 >> 8),(byte)uVar19 & bVar15);
            lVar14 = lVar9;
          } while (lVar9 != 8);
          cVar11 = FUN_140300646(uVar19 & 0xffffffff);
          *(bool *)(param_2 + 0xe9) = cVar11 != '\0';
          *(bool *)((longlong)param_1 + 1) = cVar11 != '\0';
          *(undefined1 *)param_1 = 0xff;
          FUN_14032d1e3(local_280);
          return;
        }
      }
      else {
        local_150 = local_208;
      }
      FUN_14046c060(0,local_150,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    local_f0 = 4;
    local_190 = 0x8000000000000000;
    uStack_188 = 0x100001;
    FUN_1403007d8(param_5,&local_190,*(char *)(param_5 + 0x49) == '\x02');
    *(undefined1 *)(param_5 + 0x339) = 1;
    *param_1 = 0x1609;
  }
  return;
}


