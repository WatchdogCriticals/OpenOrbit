// FUN_1403007d8 @ 1403007d8 size=564

void FUN_1403007d8(longlong param_1,longlong *param_2,char param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined3 uStack_b0;
  undefined4 uStack_ad;
  undefined4 uStack_a9;
  undefined4 uStack_a5;
  undefined1 local_a0;
  undefined1 local_9f;
  uint local_9e;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  uint local_80;
  undefined1 local_7c;
  undefined1 local_7b;
  longlong local_78;
  longlong local_70;
  ulonglong local_68;
  uint local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  if (*(char *)(param_1 + 0x33d) == '\x01') {
    if (!SBORROW8(0,*param_2)) {
      local_98 = 0;
      uStack_90 = 1;
      local_88 = 0;
      FUN_140300a0c(param_2,&local_98);
      uStack_a9 = (undefined4)local_88;
      uStack_a5 = (undefined4)((ulonglong)local_88 >> 0x20);
      uStack_bc._3_1_ = (undefined1)local_98;
      uStack_b8 = (undefined4)((ulonglong)local_98 >> 8);
      uStack_b4._0_3_ = (undefined3)((ulonglong)local_98 >> 0x28);
      uStack_b4._3_1_ = (undefined1)uStack_90;
      uStack_b0 = (undefined3)((ulonglong)uStack_90 >> 8);
      uStack_ad = uStack_90._4_4_;
      uVar4 = *(ulonglong *)(param_1 + 0x110);
      uVar2 = *(ulonglong *)(param_1 + 0x128);
      if (uVar2 == uVar4) {
        FUN_1400e0d5b(param_1 + 0x110);
        uVar4 = *(ulonglong *)(param_1 + 0x110);
        uVar2 = *(ulonglong *)(param_1 + 0x128);
      }
      *(ulonglong *)(param_1 + 0x128) = uVar2 + 1;
      uVar2 = uVar2 + *(longlong *)(param_1 + 0x120);
      uVar5 = 0;
      if (uVar4 <= uVar2) {
        uVar5 = uVar4;
      }
      lVar6 = *(longlong *)(param_1 + 0x118);
      lVar3 = (uVar2 - uVar5) * 0x20;
      *(char *)(lVar6 + lVar3) = param_3;
      puVar1 = (undefined4 *)(lVar6 + 1 + lVar3);
      *puVar1 = local_c0;
      puVar1[1] = uStack_bc;
      puVar1[2] = uStack_b8;
      puVar1[3] = uStack_b4;
      puVar1 = (undefined4 *)(lVar6 + 0x10 + lVar3);
      *puVar1 = CONCAT31(uStack_b0,uStack_b4._3_1_);
      puVar1[1] = uStack_ad;
      puVar1[2] = uStack_a9;
      puVar1[3] = uStack_a5;
      FUN_140300b17(param_2);
      return;
    }
    *(undefined2 *)(param_1 + 0x2a8) = *(undefined2 *)((longlong)param_2 + 10);
  }
  else if (param_3 == '\0') {
    FUN_140300b87(&local_78,param_2);
    if ((local_68 != 0) && ((local_60 & 0xffff) != 0xffff)) {
      uVar4 = *(ulonglong *)(param_1 + 800);
      lVar6 = local_70;
      uVar2 = local_68;
      do {
        uVar5 = uVar2;
        if (uVar4 < uVar2) {
          uVar5 = uVar4;
        }
        local_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = (undefined4)lVar6;
        uStack_b4 = (undefined4)((ulonglong)lVar6 >> 0x20);
        lVar6 = lVar6 + uVar5;
        uStack_b0 = (undefined3)uVar5;
        uStack_ad = (undefined4)(uVar5 >> 0x18);
        uStack_a9._0_1_ = (undefined1)(uVar5 >> 0x38);
        local_a0 = local_5c;
        local_9f = local_5b;
        local_9e = local_60;
        FUN_1402fdf06(local_58,uVar5);
        FUN_1402fdf7b(&local_c0,local_58);
        local_88 = local_48;
        local_7c = local_5c;
        local_7b = local_5b;
        local_80 = local_60;
        FUN_140300d0c(param_1,&local_98);
        uVar2 = uVar2 - uVar5;
      } while (uVar2 != 0);
    }
    if (local_78 != -1) {
      FUN_1400011d8(local_78,local_70,1,1);
    }
  }
  else {
    FUN_140300b87(&local_c0,param_2);
    FUN_140300c3d(param_1,&local_c0);
  }
  return;
}


