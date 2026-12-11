// FUN_14002dca9 @ 14002dca9 size=564

void FUN_14002dca9(undefined8 *param_1)

{
  code *pcVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong local_100;
  longlong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong *local_d8;
  undefined1 *local_d0;
  ulonglong *local_c8;
  undefined1 *local_c0;
  undefined **local_b8;
  longlong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  
  FUN_14002dedd();
  puVar2 = local_d8;
  if ((char)local_c8 == -1) {
    *param_1 = 1;
  }
  else {
    if ((char)local_c8 == '\0') {
      if ((longlong)local_d0 < 0) {
        uVar3 = 0;
LAB_14002dd1e:
        FUN_14046a627(uVar3,local_d0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (local_d0 == (undefined1 *)0x0) {
        local_100 = 1;
        local_f0 = 0;
      }
      else {
        local_100 = FUN_140361f10(0,local_d0);
        local_f0 = (ulonglong)local_d0;
        if (local_100 == 0) {
          uVar3 = 1;
          goto LAB_14002dd1e;
        }
      }
      uVar6 = 0x3f;
      if (local_f0 >> 10 != 0) {
        for (; (local_f0 >> 10) >> uVar6 == 0; uVar6 = uVar6 - 1) {
        }
      }
      uVar5 = (uVar6 ^ 0xffffffffffffffc0) + 0x41;
      uVar6 = 7;
      if (uVar5 < 7) {
        uVar6 = uVar5;
      }
      local_e8 = (uVar6 & 0xffffffff) * 4 + 1;
      local_f8 = 0;
      if (local_d0 != (undefined1 *)0x0) {
        uVar6 = 0;
        do {
          if ((&DAT_14056b210)[*(byte *)((longlong)puVar2 + uVar6)] == '\0') {
            *param_1 = 1;
            FUN_140011657(&local_100);
            return;
          }
          local_d8 = (ulonglong *)
                     CONCAT71(local_d8._1_7_,(&DAT_14056b210)[*(byte *)((longlong)puVar2 + uVar6)]);
          FUN_140011b2a(&local_100,&local_d8,1);
          uVar6 = uVar6 + 1;
        } while (local_d0 != (undefined1 *)uVar6);
      }
      if ((local_e8 & 1) == 0) {
        local_b8 = &PTR_FUN_14054af80;
        lVar4 = local_f8;
      }
      else {
        uVar6 = local_e8 >> 5;
        local_90 = local_f0 + uVar6;
        local_88 = local_100 - uVar6;
        local_80 = local_f8 + uVar6;
        FUN_1400113c5(&local_b8);
        lVar4 = local_a8 - uVar6;
        if (local_a8 < uVar6) {
          local_c8 = &local_98;
          local_98 = local_a8;
          local_d8 = &local_e0;
          local_d0 = &LAB_1402c8dda;
          local_c0 = &LAB_1402c8dda;
          local_e0 = uVar6;
          FUN_14046bfb0(&DAT_14054b998,&local_d8,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_100 = uVar6 + local_b0;
        local_e8 = local_a0;
      }
      param_1[1] = local_b8;
      param_1[2] = local_100;
      param_1[3] = lVar4;
      param_1[4] = local_e8;
    }
    else {
      if ((char)local_c8 == '\x02') {
        *(char *)(param_1 + 2) = (char)local_d8;
        *param_1 = 0;
        param_1[1] = 0;
        return;
      }
      FUN_14001133f(param_1 + 1,local_d8,local_d0);
    }
    *param_1 = 0;
  }
  return;
}


