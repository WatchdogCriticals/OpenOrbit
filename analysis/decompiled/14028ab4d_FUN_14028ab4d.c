// FUN_14028ab4d @ 14028ab4d size=1462

void FUN_14028ab4d(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 unaff_RBP;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 in_stack_fffffffffffff9b8;
  undefined4 uVar16;
  undefined1 local_631;
  char local_630;
  undefined1 local_62f;
  int *local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  char *local_5e0;
  char cStack_5d8;
  undefined1 uStack_5d7;
  undefined2 uStack_5d6;
  undefined2 uStack_5d4;
  undefined2 uStack_5d2;
  undefined2 uStack_5d0;
  undefined2 uStack_5ce;
  undefined2 uStack_5cc;
  undefined2 uStack_5ca;
  undefined2 uStack_5c8;
  undefined2 uStack_5c6;
  undefined4 uStack_5c4;
  undefined8 uStack_5c0;
  int *local_5b8;
  longlong local_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  int local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 local_588;
  undefined4 uStack_576;
  undefined2 uStack_572;
  undefined2 local_570;
  undefined2 uStack_56e;
  undefined2 uStack_56c;
  undefined2 uStack_56a;
  undefined2 uStack_568;
  undefined2 uStack_566;
  undefined4 uStack_564;
  undefined1 *local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined1 *local_538;
  int *local_530;
  undefined8 local_528;
  undefined1 local_518 [152];
  int local_480 [7];
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [536];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffff9b8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar1,400);
  local_588 = *(undefined8 *)(param_1 + 0x3a0);
  local_598 = *(int *)(param_1 + 0x390);
  uStack_594 = *(undefined4 *)(param_1 + 0x394);
  uStack_590 = *(undefined4 *)(param_1 + 0x398);
  uStack_58c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(local_480,param_1);
  if (local_480[0] == -1) {
    uStack_5c8 = (undefined2)local_480[6];
    uStack_5c6 = (undefined2)((uint)local_480[6] >> 0x10);
    uStack_5c4 = uStack_464;
    uStack_5c0 = (char *)CONCAT44(uStack_45c,uStack_460);
    cStack_5d8 = (char)local_480[2];
    uStack_5d7 = (undefined1)((uint)local_480[2] >> 8);
    uStack_5d6 = (undefined2)((uint)local_480[2] >> 0x10);
    uStack_5d4 = (undefined2)local_480[3];
    uStack_5d2 = (undefined2)((uint)local_480[3] >> 0x10);
    uStack_5d0 = (undefined2)local_480[4];
    uStack_5ce = (undefined2)((uint)local_480[4] >> 0x10);
    uStack_5cc = (undefined2)local_480[5];
    uStack_5ca = (undefined2)((uint)local_480[5] >> 0x10);
    local_5e0 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_268,&local_5e0,local_280,CONCAT44(uVar16,local_260),local_25c);
    goto LAB_14028aef1;
  }
  piVar9 = local_480;
  FUN_140469a10(local_518,piVar9,0x98);
  local_528 = 0;
  local_558 = "timer_create";
  uStack_550 = 0xc;
  local_548 = "kind/rus";
  uStack_540 = 4;
  local_538 = local_258;
  local_530 = &local_598;
  lVar7 = FUN_1400b05d6();
  if (lVar7 == 1) {
    local_628 = piVar9;
LAB_14028ac40:
    local_630 = '\x01';
  }
  else {
    if ((char)*piVar9 != '\x03') {
      if ((char)*piVar9 == '\x05') {
        local_5b0 = *(longlong *)(piVar9 + 2);
        local_5a8 = *(undefined8 *)(piVar9 + 4);
        local_5e0 = (char *)(ulonglong)(local_5b0 != 0);
        local_5a0 = 0;
        if (local_5b0 != 0) {
          local_5a0 = *(undefined8 *)(piVar9 + 6);
        }
        uVar10 = 0;
        cStack_5d8 = 0;
        uStack_5d7 = 0;
        uStack_5d6 = 0;
        uStack_5d4 = 0;
        uStack_5d2 = 0;
        uStack_5d0 = (undefined2)local_5b0;
        uStack_5ce = (undefined2)((ulonglong)local_5b0 >> 0x10);
        uStack_5cc = (undefined2)((ulonglong)local_5b0 >> 0x20);
        uStack_5ca = (undefined2)((ulonglong)local_5b0 >> 0x30);
        uStack_5c8 = (undefined2)local_5a8;
        uStack_5c6 = (undefined2)((ulonglong)local_5a8 >> 0x10);
        uStack_5c4 = (undefined4)((ulonglong)local_5a8 >> 0x20);
        local_5b8 = (int *)0x0;
        uStack_5c0 = local_5e0;
        lVar7 = FUN_14035068d();
        if ((lVar7 != 0) && (lVar8 = FUN_14035068d(&local_5e0), lVar8 == 0)) {
          local_600 = *(undefined8 **)(lVar7 + 8);
          uStack_5f8 = *(undefined ***)(lVar7 + 0x10);
          local_5f0 = uVar10;
          goto LAB_14028ad4d;
        }
        local_600 = (undefined8 *)CONCAT71(local_600._1_7_,0xb);
        local_628 = (int *)FUN_14047ddfa(&local_600,&PTR_s_map_with_a_single_key_1404f0480,
                                         &DAT_1405669e0);
      }
      else {
        FUN_14047d421(&local_5e0);
        local_628 = (int *)FUN_14047d48c(&local_5e0,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
      }
      goto LAB_14028ac40;
    }
    local_5e0 = *(char **)(piVar9 + 4);
    iVar3 = piVar9[6];
    cStack_5d8 = (char)iVar3;
    uStack_5d7 = (undefined1)((uint)iVar3 >> 8);
    uStack_5d6 = (undefined2)((uint)iVar3 >> 0x10);
    uStack_5d4 = (undefined2)piVar9[7];
    uStack_5d2 = (undefined2)((uint)piVar9[7] >> 0x10);
    uStack_5d0 = 0;
    uStack_5ce = 0;
    uStack_5cc = 0;
    uStack_5ca = 0;
LAB_14028ad4d:
    FUN_14028d703(&local_630);
  }
  if (local_630 == '\x01') {
    cStack_5d8 = 0xbc;
    uStack_5d7 = 0x4a;
    uStack_5d6 = 0x404f;
    uStack_5d4 = 1;
    uStack_5d2 = 0;
    uStack_5d0 = 0xc;
    uStack_5ce = 0;
    uStack_5cc = 0;
    uStack_5ca = 0;
    uStack_5c8 = 0xfbc7;
    uStack_5c6 = 0x4054;
    uStack_5c4 = 1;
    uStack_5c0 = (char *)0x4;
    local_5b8 = local_628;
    local_5e0 = (char *)0x8000000000000008;
    local_600 = &local_620;
    local_620 = 0;
    uStack_618 = 1;
    local_610 = (undefined1 *)0x0;
    local_5f0 = 0x60000020;
    uStack_5f8 = &PTR_DAT_140542088;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_631,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_570 = (undefined2)local_620;
    uStack_56e = (undefined2)((ulonglong)local_620 >> 0x10);
    uStack_56c = (undefined2)((ulonglong)local_620 >> 0x20);
    uStack_56a = (undefined2)((ulonglong)local_620 >> 0x30);
    uStack_568 = (undefined2)uStack_618;
    uStack_566 = (undefined2)((ulonglong)uStack_618 >> 0x10);
    uStack_564 = uStack_618._4_4_;
    local_560 = local_610;
    FUN_1400827b6(&local_5e0);
    cStack_5d8 = '\x03';
    uStack_5d6 = (undefined2)uStack_576;
    uStack_5d4 = (undefined2)((uint)uStack_576 >> 0x10);
    uStack_5d2 = uStack_572;
    uStack_5d0 = local_570;
    uStack_5ce = uStack_56e;
    uStack_5cc = uStack_56c;
    uStack_5ca = uStack_56a;
    uStack_5c8 = uStack_568;
    uStack_5c6 = uStack_566;
    uStack_5c4 = uStack_564;
    uStack_5c0 = local_560;
    uVar10 = CONCAT44(uVar16,local_260);
LAB_14028aedc:
    local_5e0 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_268,&local_5e0,local_280,uVar10,local_25c);
  }
  else {
    local_5b0 = 0;
    local_5e0 = "timer_create";
    cStack_5d8 = 0xc;
    uStack_5d7 = 0;
    uStack_5d6 = 0;
    uStack_5d4 = 0;
    uStack_5d2 = 0;
    uStack_5d0 = 0xd9e0;
    uStack_5ce = 0x404e;
    uStack_5cc = 1;
    uStack_5ca = 0;
    uStack_5c8 = 5;
    uStack_5c6 = 0;
    uStack_5c4 = 0;
    uStack_5c0 = local_258;
    local_5b8 = &local_598;
    FUN_1400b4016(&local_620);
    puVar4 = local_610;
    uVar10 = uStack_618;
    if ((char)local_620 != -1) {
      uStack_5c8 = SUB82(local_610,0);
      uStack_5c6 = (undefined2)((ulonglong)local_610 >> 0x10);
      uStack_5c4 = local_610._4_4_;
      uStack_5c0 = (char *)CONCAT44(uStack_604,uStack_608);
      uStack_5d7 = (undefined1)((ulonglong)local_620 >> 8);
      uStack_5d6 = (undefined2)((ulonglong)local_620 >> 0x10);
      uStack_5d4 = (undefined2)((ulonglong)local_620 >> 0x20);
      uStack_5d2 = (undefined2)((ulonglong)local_620 >> 0x30);
      uStack_5d0 = (undefined2)uStack_618;
      uStack_5ce = (undefined2)((ulonglong)uStack_618 >> 0x10);
      uStack_5cc = (undefined2)((ulonglong)uStack_618 >> 0x20);
      uStack_5ca = (undefined2)((ulonglong)uStack_618 >> 0x30);
      uVar10 = CONCAT44(uVar16,local_260);
      cStack_5d8 = (char)local_620;
      goto LAB_14028aedc;
    }
    local_5b0 = 0;
    local_5e0 = "timer_create";
    cStack_5d8 = 0xc;
    uStack_5d7 = 0;
    uStack_5d6 = 0;
    uStack_5d4 = 0;
    uStack_5d2 = 0;
    uStack_5d0 = 0xd872;
    uStack_5ce = 0x404e;
    uStack_5cc = 1;
    uStack_5ca = 0;
    uStack_5c8 = 10;
    uStack_5c6 = 0;
    uStack_5c4 = 0;
    uStack_5c0 = local_258;
    local_5b8 = &local_598;
    FUN_1401913a7(&local_600);
    ppuVar5 = uStack_5f8;
    if ((char)local_600 == -1) {
      local_5b0 = 0;
      local_5e0 = "timer_create";
      cStack_5d8 = '\f';
      uStack_5d7 = 0;
      uStack_5d6 = 0;
      uStack_5d4 = 0;
      uStack_5d2 = 0;
      uStack_5d0 = 0x6f66;
      uStack_5ce = 0x404f;
      uStack_5cc = 1;
      uStack_5ca = 0;
      uStack_5c8 = 5;
      uStack_5c6 = 0;
      uStack_5c4 = 0;
      uStack_5c0 = local_258;
      local_5b8 = &local_598;
      FUN_1400e7956(&local_558);
      if ((char)local_558 == -1) {
        FUN_14028ce74(&local_5e0,local_518,
                      CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_62f) & 0xffffffff,&uStack_618
                      ,ppuVar5,local_558._1_1_);
        FUN_14028d1f9(local_480,&local_5e0);
        FUN_14028d2fe(lVar1,local_480);
        goto LAB_14028aef1;
      }
      uVar11 = (undefined4)local_558;
      uVar12 = local_558._4_4_;
      uVar13 = (undefined4)uStack_550;
      uVar14 = uStack_550._4_4_;
      uVar15 = (undefined4)local_548;
      uStack_5c4 = local_548._4_4_;
      uStack_5e8 = (undefined4)uStack_540;
      uStack_5e4 = uStack_540._4_4_;
    }
    else {
      uVar11 = (undefined4)local_600;
      uVar12 = local_600._4_4_;
      uVar13 = (undefined4)uStack_5f8;
      uVar14 = uStack_5f8._4_4_;
      uVar15 = (undefined4)local_5f0;
      uStack_5c4 = local_5f0._4_4_;
    }
    uStack_5c8 = (undefined2)uVar15;
    uStack_5c6 = (undefined2)((uint)uVar15 >> 0x10);
    uStack_5c0 = (char *)CONCAT44(uStack_5e4,uStack_5e8);
    cStack_5d8 = (char)uVar11;
    uStack_5d7 = (undefined1)((uint)uVar11 >> 8);
    uStack_5d6 = (undefined2)((uint)uVar11 >> 0x10);
    uStack_5d4 = (undefined2)uVar12;
    uStack_5d2 = (undefined2)((uint)uVar12 >> 0x10);
    uStack_5d0 = (undefined2)uVar13;
    uStack_5ce = (undefined2)((uint)uVar13 >> 0x10);
    uStack_5cc = (undefined2)uVar14;
    uStack_5ca = (undefined2)((uint)uVar14 >> 0x10);
    local_5e0 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_268,&local_5e0,local_280,CONCAT44(uVar16,local_260),local_25c);
    FUN_1400011d8(uVar10,puVar4,1,1);
  }
  FUN_14007ea27(local_518);
LAB_14028aef1:
  FUN_1400855b0(&local_598);
  FUN_140085521(local_258);
  return;
}


