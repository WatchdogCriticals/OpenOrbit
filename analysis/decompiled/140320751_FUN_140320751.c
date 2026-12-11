// FUN_140320751 @ 140320751 size=347

void FUN_140320751(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 local_f0;
  undefined1 local_ec [28];
  undefined2 local_d0;
  undefined1 local_ce [30];
  longlong *local_b0;
  undefined1 local_a0 [32];
  undefined8 local_80;
  undefined1 local_70 [32];
  undefined8 local_50;
  
  FUN_14031f7ea(local_a0,&DAT_140551b80);
  if (param_2 != 0) {
    lVar6 = 0;
    do {
      FUN_1403229be(*(undefined8 *)(param_1 + 8 + lVar6),*(undefined8 *)(param_1 + 0x10 + lVar6),
                    local_80);
      local_d0 = CONCAT11(local_d0._1_1_,0x1d);
      FUN_14031f7ea(local_70,&local_d0,local_80);
      uVar4 = local_50;
      if (*(longlong *)(param_1 + 0x18 + lVar6) != -2) {
        local_d0 = 0x500;
        FUN_140348900(local_50,&local_d0,local_ce);
        local_f0 = CONCAT31(local_f0._1_3_,0x1d);
        FUN_14031f7ea(&local_d0,&local_f0,uVar4);
        plVar3 = local_b0;
        lVar1 = local_b0[2];
        if (lVar1 == *local_b0) {
          FUN_14046a7b0(local_b0);
        }
        *(undefined1 *)(plVar3[1] + lVar1) = 1;
        plVar3[2] = lVar1 + 1;
        lVar1 = *(longlong *)(param_1 + 0x20 + lVar6);
        lVar2 = *(longlong *)(param_1 + 0x28 + lVar6);
        uVar5 = (uint)lVar2;
        local_f0 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        FUN_140348900(plVar3,(longlong)&local_f0 + 1,local_ec);
        FUN_140348900(plVar3,lVar1,lVar2 + lVar1);
        FUN_1403215bc(&local_d0);
      }
      FUN_1403215bc(local_70);
      lVar6 = lVar6 + 0x30;
    } while (param_2 * 0x30 != lVar6);
  }
  FUN_1403215bc(local_a0);
  return;
}


