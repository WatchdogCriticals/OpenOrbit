// FUN_1400ec711 @ 1400ec711 size=242

void FUN_1400ec711(longlong param_1)

{
  undefined1 local_a0;
  undefined4 uStack_9f;
  undefined4 uStack_9b;
  undefined4 uStack_97;
  undefined4 uStack_93;
  longlong local_88;
  undefined1 local_80;
  undefined4 uStack_7f;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined4 uStack_73;
  longlong local_50;
  undefined8 local_48;
  
  FUN_1400e6ad5(&local_50,param_1);
  if (local_50 == -1) {
    FUN_1400ec803(&local_a0,param_1);
    if (CONCAT35((undefined3)uStack_9b,CONCAT41(uStack_9f,local_a0)) == -1) {
      uStack_9b._3_1_ = uStack_9b._3_1_ ^ 1;
    }
    else {
      uStack_7f = uStack_9f;
      uStack_7b = uStack_9b;
      uStack_77 = uStack_97;
      uStack_73 = uStack_93;
      local_88 = -0x8000000000000000;
      local_80 = local_a0;
      FUN_1400827b6();
      uStack_9b._3_1_ = 2;
    }
    FUN_140061f1b(&local_88,*(undefined8 *)(*(longlong *)(param_1 + 0x218) + 0xb8),local_48,
                  uStack_9b._3_1_);
    if ((local_88 != -1) && ((uint)local_88 < 3)) {
      FUN_1400011d8(CONCAT35((undefined3)uStack_7b,CONCAT41(uStack_7f,local_80)),
                    CONCAT35((undefined3)uStack_73,CONCAT41(uStack_77,uStack_7b._3_1_)),1,1);
    }
  }
  else {
    FUN_1400827b6(&local_50);
  }
  FUN_1400ed1a0(param_1);
  return;
}


