// FUN_1400ed1d4 @ 1400ed1d4 size=203

void FUN_1400ed1d4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined **ppuVar6;
  longlong local_60;
  undefined8 local_58;
  
  FUN_1400e6ad5(&local_60,param_1);
  if (local_60 != -1) {
    FUN_1400827b6(&local_60);
LAB_1400ed275:
    FUN_1400ed1a0(param_1);
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x218) + 0xb8);
  if (*(longlong *)(lVar1 + 0x10) == 0) {
    *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
    lVar2 = *(longlong *)(lVar1 + 0x30);
    if (*(longlong *)(lVar2 + 0x10) == 0) {
      *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
      uVar4 = FUN_140382ff6(*(undefined8 *)(lVar2 + 0x38),*(undefined8 *)(lVar2 + 0x40),local_58);
      lVar5 = FUN_140058ca6(lVar2 + 0x18,uVar4,local_58);
      *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + 1;
      if (lVar5 != -1) {
        FUN_14006174f(lVar1 + 0x18,local_58);
      }
      *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
      goto LAB_1400ed275;
    }
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1cd0;
  }
  else {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e18b8;
  }
  FUN_14046c200(ppuVar6);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


