// FUN_14005d1ec @ 14005d1ec size=197

void FUN_14005d1ec(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_3;
  uVar4 = SUB168(auVar1 * auVar2,0);
  if ((SUB168(auVar1 * auVar2,8) == 0) && (uVar4 < 0xfffffffffffffff1)) {
    uVar4 = uVar4 + 0xf & 0xfffffffffffffff0;
    uVar7 = param_3 + 0x10 + uVar4;
    if (uVar7 < 0x7ffffffffffffff1 && !CARRY8(param_3 + 0x10,uVar4)) {
      if (uVar7 == 0) {
        lVar5 = 0x10;
      }
      else {
        lVar5 = FUN_140361f10(0,uVar7);
        if (lVar5 == 0) {
          FUN_14046a644(0x10,uVar7);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      lVar6 = (param_3 & 0xfffffffffffffff8) - (param_3 >> 3);
      if (param_3 < 9) {
        lVar6 = param_3 - 1;
      }
      *param_1 = lVar5 + uVar4;
      param_1[1] = param_3 - 1;
      param_1[2] = lVar6;
      param_1[3] = 0;
      return;
    }
  }
  FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


