// FUN_1400ec5cb @ 1400ec5cb size=326

void FUN_1400ec5cb(undefined8 *param_1,ulonglong param_2)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *local_310;
  int local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined8 local_2f8;
  undefined1 local_2f0;
  longlong local_2e8;
  undefined **local_2e0;
  undefined1 local_240 [536];
  
  uVar5 = param_2;
  lVar4 = FUN_1400e6bc0(*(undefined8 *)(param_2 + 0x208));
  plVar2 = *(longlong **)(lVar4 + 8);
  cVar1 = *(char *)(lVar4 + 0x10);
  *(undefined1 *)(lVar4 + 0x10) = 2;
  lVar6 = 0;
  plVar7 = plVar2;
  if (cVar1 == '\x02') {
    plVar7 = (longlong *)0x0;
  }
  local_310 = plVar7;
  FUN_1400246e3(lVar4,uVar5 & 0xffffffffffffff01);
  if (plVar7 == (longlong *)0x0) {
LAB_1400ec6d3:
    FUN_1400ece42(*(longlong *)(param_2 + 0x200) + 0x10,lVar6);
    param_1[1] = plVar7;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_1400851ba(local_240,param_2);
  LOCK();
  lVar4 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar4,1) == *plVar7 < 0) {
    lVar4 = FUN_140361f10(0,0x220);
    if (lVar4 != 0) {
      FUN_140469a10(lVar4,local_240,0x218);
      *(longlong **)(lVar4 + 0x218) = plVar7;
      local_2e0 = &PTR_FUN_1404f1200;
      local_2f0 = 0x1d;
      local_2e8 = lVar4;
      FUN_1403b46cb(&local_308,param_2);
      if (local_308 != -1) {
        param_1[3] = local_2f8;
        *(int *)(param_1 + 1) = local_308;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_304;
        *(undefined4 *)(param_1 + 2) = uStack_300;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_2fc;
        *param_1 = 0x8000000000000000;
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_1403b7b0d(&local_310);
          return;
        }
        return;
      }
      lVar6 = plVar2[0x15] + 0x10;
      goto LAB_1400ec6d3;
    }
    FUN_14046a644(8,0x220);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


