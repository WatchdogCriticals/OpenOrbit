// FUN_14024e97d @ 14024e97d size=435

void FUN_14024e97d(undefined8 *param_1,longlong *param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  code *pcVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  longlong local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 *local_e8;
  undefined **ppuStack_e0;
  undefined8 local_d8;
  
  plVar8 = param_2;
  uVar6 = (*param_4)(param_3);
  FUN_14010341b(&local_f0);
  uVar5 = local_d8;
  ppuVar3 = ppuStack_e0;
  uVar9 = CONCAT71(uStack_ef,local_f0);
  LOCK();
  lVar1 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 != 0 && SCARRY8(lVar1,1) == *param_2 < 0) {
    puVar7 = (undefined8 *)FUN_140361f10(0,0x30);
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = uVar9;
      puVar7[1] = local_e8;
      puVar7[2] = uVar6;
      puVar7[3] = plVar8;
      puVar7[4] = param_2;
      puVar7[5] = param_5;
      ppuStack_e0 = &PTR_FUN_1404f1e18;
      local_f0 = 0x1d;
      local_e8 = puVar7;
      FUN_1403b46cb(&local_108,param_2 + 2);
      if (local_108 == -1) {
        FUN_1402162e6(&local_f0,ppuVar3,uVar5);
        ppuVar4 = ppuStack_e0;
        puVar7 = local_e8;
        lVar1 = CONCAT71(uStack_ef,local_f0);
        if (lVar1 != -2) {
          FUN_140216dfd(ppuVar3,uVar5);
          if ((int)lVar1 == -1) {
            uVar9 = 0xffffffffffffffff;
          }
          else {
            param_1[1] = lVar1;
            param_1[2] = puVar7;
            param_1[3] = ppuVar4;
            param_1[4] = local_d8;
            uVar9 = 0x8000000000000011;
          }
          *param_1 = uVar9;
          return;
        }
        uVar9 = 0x8000000000000010;
      }
      else {
        local_148 = local_100;
        uStack_144 = uStack_fc;
        uStack_140 = uStack_f8;
        uStack_13c = uStack_f4;
        uVar9 = 0x8000000000000000;
      }
      FUN_140216dfd(ppuVar3,uVar5);
      param_1[4] = local_138;
      param_1[2] = CONCAT44(uStack_144,local_148);
      param_1[3] = CONCAT44(uStack_13c,uStack_140);
      *param_1 = uVar9;
      param_1[1] = local_108;
      return;
    }
    FUN_14046a644(8,0x30);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


