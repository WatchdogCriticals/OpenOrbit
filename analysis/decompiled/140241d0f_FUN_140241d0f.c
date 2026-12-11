// FUN_140241d0f @ 140241d0f size=356

void FUN_140241d0f(ulonglong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined **ppuVar3;
  byte bVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 *local_e0;
  undefined **local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  
  if (*param_3 == -2) {
    puVar7 = (undefined8 *)0;
  }
  else {
    local_108 = (int)*param_3;
    uStack_104 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_100 = (undefined4)param_3[1];
    uStack_fc = *(undefined4 *)((longlong)param_3 + 0xc);
    local_f8 = (undefined4)param_3[2];
    uStack_f4 = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_f0 = (undefined4)param_3[3];
    uStack_ec = *(undefined4 *)((longlong)param_3 + 0x1c);
    FUN_1403c0587(&local_e8);
    puVar7 = local_e0;
    if (CONCAT71(uStack_e7,local_e8) != 0xffffffffffffffff) {
      param_1[6] = local_b8;
      param_1[4] = local_c8;
      param_1[5] = uStack_c0;
      param_1[2] = (ulonglong)local_d8;
      param_1[3] = uStack_d0;
      *param_1 = CONCAT71(uStack_e7,local_e8);
      param_1[1] = (ulonglong)local_e0;
      return;
    }
  }
  FUN_14010341b(&local_e8);
  ppuVar3 = local_d8;
  LOCK();
  lVar1 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 != 0 && SCARRY8(lVar1,1) == *param_2 < 0) {
    puVar5 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = CONCAT71(uStack_e7,local_e8);
      puVar5[1] = local_e0;
      puVar5[2] = param_2;
      puVar5[3] = puVar7;
      local_d8 = &PTR_FUN_1404f1e78;
      local_e8 = 0x1d;
      local_e0 = puVar5;
      FUN_1403b46cb(&local_108,param_2 + 2);
      if (local_108 == -1) {
        bVar4 = FUN_1400ccc5e(ppuVar3,uStack_d0);
        uVar6 = (ulonglong)bVar4 - 1 | 0x8000000000000010;
      }
      else {
        param_1[3] = CONCAT44(uStack_f4,local_f8);
        *(int *)(param_1 + 1) = local_108;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_104;
        *(undefined4 *)(param_1 + 2) = uStack_100;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_fc;
        uVar6 = 0x8000000000000000;
      }
      *param_1 = uVar6;
      FUN_14007c641(ppuVar3,uStack_d0);
      return;
    }
    FUN_14046a644(8,0x20);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


