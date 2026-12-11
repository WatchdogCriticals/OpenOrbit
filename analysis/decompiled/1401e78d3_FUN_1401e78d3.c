// FUN_1401e78d3 @ 1401e78d3 size=806

void FUN_1401e78d3(longlong param_1,longlong param_2,char param_3)

{
  code *pcVar1;
  ulonglong **ppuVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 local_d8;
  ulonglong **local_d0;
  undefined8 local_c8;
  ulonglong local_b8;
  ulonglong **local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  ulonglong **local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  ulonglong *local_28;
  
  if (param_3 == '\0') {
    local_80 = (undefined *)0x0;
    uStack_78 = 8;
    local_70 = (undefined *)0x0;
  }
  else {
    FUN_14018bda3(&local_80,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  }
  FUN_14018bfcc(local_40,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  local_48 = local_70;
  local_58 = (undefined4)local_80;
  uStack_54 = local_80._4_4_;
  uStack_50 = (undefined4)uStack_78;
  uStack_4c = uStack_78._4_4_;
  local_98 = (ulonglong **)FUN_140361f10(0,0x80);
  if (local_98 == (ulonglong **)0x0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = &local_a0;
  local_a0 = 0x80;
  local_90 = 0;
  FUN_14004d488(local_28,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_d8 = CONCAT62(local_d8._2_6_,0x100);
  local_d0 = &local_28;
  ppuVar2 = (ulonglong **)FUN_1401e9ef0(&local_d8,CONCAT44(uStack_4c,uStack_50),local_48);
  if (ppuVar2 == (ulonglong **)0x0) {
    if ((char)local_d8 == '\x01') {
      local_80 = (undefined *)0xa;
      ppuVar2 = (ulonglong **)FUN_14047d22a(&local_80,0,0);
      goto LAB_1401e79ec;
    }
    ppuVar2 = (ulonglong **)FUN_1401ea007(&local_d8,local_38,local_30);
    if (ppuVar2 != (ulonglong **)0x0) goto LAB_1401e79ec;
    if (((local_d8 & 1) == 0) && (local_d8._1_1_ != '\0')) {
      FUN_14004d488(*local_d0,"}","false");
    }
    local_b0 = local_98;
    if (local_a0 != 0xffffffffffffffff) {
      local_b8 = local_a0;
      local_a8 = local_90;
      local_c8 = local_90;
      local_d8 = local_a0;
      local_d0 = local_98;
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      lVar3 = FUN_140367780(*(undefined8 *)(param_1 + 8),uVar5);
      if (lVar3 != 0) {
        uVar4 = FUN_14036a5a0(1,lVar3,uVar5);
        if (uVar4 != 0) {
          if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
            (**(code **)(uVar4 + 0x17))(uVar4 - 1);
          }
        }
      }
      FUN_1403672a0(&local_a0,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
                    &DAT_1404e7790,8);
      uVar5 = local_90;
      ppuVar2 = local_98;
      uVar4 = FUN_14017d2f9(local_98,local_90,&local_d8);
      if (uVar4 == 0) {
        uVar4 = FUN_14037a180(ppuVar2,uVar5,*(undefined8 *)(param_1 + 8),
                              *(undefined8 *)(param_1 + 0x10));
        if (uVar4 != 0) goto LAB_1401e7b41;
      }
      else {
LAB_1401e7b41:
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
        if (1 < DAT_1405cbcb8) {
          local_80 = &DAT_14053ed28;
          uStack_78 = 0x18;
          local_70 = &DAT_14053ed28;
          local_68 = 0x18;
          local_60 = &DAT_14053ed10;
          FUN_1402ad541("could not save notification history",0x47,2);
        }
      }
      FUN_1400011d8(local_a0,ppuVar2,1,1);
      goto LAB_1401e7a1f;
    }
  }
  else {
LAB_1401e79ec:
    FUN_1400011d8(local_a0,local_98,1,1);
    local_b0 = ppuVar2;
  }
  local_b8 = 0xffffffffffffffff;
  FUN_14018bb7d();
LAB_1401e7a1f:
  FUN_14018b2f7(&local_58);
  FUN_1401e7886(local_40);
  return;
}


