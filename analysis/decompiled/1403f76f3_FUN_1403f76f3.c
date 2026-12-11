// FUN_1403f76f3 @ 1403f76f3 size=327

undefined8 FUN_1403f76f3(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *local_1f0 [14];
  undefined8 local_180 [16];
  undefined8 local_100;
  undefined2 uStack_f8;
  undefined6 uStack_f6;
  undefined2 uStack_f0;
  undefined8 uStack_ee;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    FUN_140362d80(0x2a,&DAT_1405696b0,0x38);
    return 1;
  }
  uStack_f0 = 0;
  uStack_ee = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uStack_f6 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  puVar5 = &local_100;
  puVar7 = local_180;
  for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = FUN_140361f10(0,0x180);
  if (uVar3 == 0) {
    FUN_14046a644(0x80,0x100);
  }
  else {
    uVar6 = uVar3 & 0xffffffffffffff80;
    *(ulonglong *)(uVar6 + 0x78) = uVar3;
    *(undefined8 *)(uVar6 + 0x80) = 1;
    *(undefined8 *)(uVar6 + 0x88) = 1;
    FUN_140469a10(uVar6 + 0x90,local_1f0,0xf0);
    LOCK();
    plVar1 = (longlong *)(uVar6 + 0x80);
    lVar4 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 != 0 && SCARRY8(lVar4,1) == *plVar1 < 0) {
      local_1f0[0] = (longlong *)(uVar6 + 0x100);
      plVar1 = *(longlong **)(param_1 + 0x18);
      if (local_1f0[0] == plVar1) {
        FUN_140489208(param_1 + 0x18,local_1f0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(longlong **)(uVar6 + 0x108) = plVar1;
      *(undefined8 *)(uVar6 + 0x100) = 0;
      if (plVar1 != (longlong *)0x0) {
        *plVar1 = (longlong)local_1f0[0];
      }
      *(longlong **)(param_1 + 0x18) = local_1f0[0];
      if (*(longlong *)(param_1 + 0x20) == 0) {
        *(longlong **)(param_1 + 0x20) = local_1f0[0];
      }
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


