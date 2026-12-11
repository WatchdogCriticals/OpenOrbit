// FUN_1400ec405 @ 1400ec405 size=454

void FUN_1400ec405(longlong *param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  longlong *local_320;
  longlong *local_318;
  int local_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  longlong local_300;
  longlong *local_2f8;
  longlong *local_2f0;
  undefined8 local_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  undefined1 local_248 [536];
  
  local_320 = param_3;
  FUN_1400ec5cb(&local_2f8);
  plVar3 = local_2f0;
  if (local_2f8 != (longlong *)0xffffffffffffffff) {
    param_1[6] = local_2c8;
    param_1[4] = local_2d8;
    param_1[5] = lStack_2d0;
    *(undefined4 *)(param_1 + 2) = (undefined4)local_2e8;
    *(undefined4 *)((longlong)param_1 + 0x14) = local_2e8._4_4_;
    *(undefined4 *)(param_1 + 3) = uStack_2e0;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_2dc;
    *param_1 = (longlong)local_2f8;
    param_1[1] = (longlong)local_2f0;
LAB_1400ec461:
    LOCK();
    *param_3 = *param_3 + -1;
    UNLOCK();
    if (*param_3 == 0) {
      FUN_1403b7b0d(&local_320);
    }
    return;
  }
  local_318 = local_2f0;
  FUN_1400ec38e(*(undefined8 *)(*(longlong *)(param_2 + 0x200) + 0x1440),param_3);
  FUN_1400851ba(local_248,param_2);
  LOCK();
  lVar5 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar5,1) == *param_3 < 0) {
    plVar4 = (longlong *)FUN_140361f10(0,0x220);
    if (plVar4 != (longlong *)0x0) {
      FUN_140469a10(plVar4,local_248,0x218);
      plVar4[0x43] = (longlong)param_3;
      local_2e8 = &PTR_FUN_1404f1220;
      local_2f8 = (longlong *)CONCAT71(local_2f8._1_7_,0x1d);
      lVar5 = param_2;
      local_2f0 = plVar4;
      FUN_1403b46cb(&local_310,param_2);
      uVar6 = (uint)lVar5;
      if (local_310 == -1) {
        lVar5 = FUN_1400e6bc0(*(undefined8 *)(param_2 + 0x208));
        local_2f8 = *(longlong **)(lVar5 + 8);
        cVar1 = *(char *)(lVar5 + 0x10);
        *(longlong **)(lVar5 + 8) = param_3;
        *(undefined1 *)(lVar5 + 0x10) = 0;
        local_2f0 = (longlong *)CONCAT71(local_2f0._1_7_,cVar1);
        if (cVar1 != '\x02') {
          LOCK();
          *local_2f8 = *local_2f8 + -1;
          UNLOCK();
          if (*local_2f8 == 0) {
            FUN_1403b7b0d(&local_2f8);
          }
        }
        FUN_1400246e3(lVar5,uVar6 & 0xffffff01);
        param_1[1] = (longlong)plVar3;
        *param_1 = -1;
        return;
      }
      param_1[3] = local_300;
      *(int *)(param_1 + 1) = local_310;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_30c;
      *(undefined4 *)(param_1 + 2) = uStack_308;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_304;
      *param_1 = -0x8000000000000000;
      if (plVar3 != (longlong *)0x0) {
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_1403b7b0d(&local_318);
        }
      }
      goto LAB_1400ec461;
    }
    FUN_14046a644(8,0x220);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


