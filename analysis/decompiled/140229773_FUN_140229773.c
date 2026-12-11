// FUN_140229773 @ 140229773 size=318

void FUN_140229773(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 local_188 [360];
  
  plVar2 = (longlong *)FUN_140361f10(0,0x18);
  if (plVar2 == (longlong *)0x0) {
    FUN_14046a644(8,0x18);
LAB_14022989e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *plVar2 = 1;
  plVar2[1] = 1;
  plVar2[2] = 0;
  LOCK();
  lVar3 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar3,1) != *plVar2 < 0) goto LAB_14022989e;
  FUN_140084eba(local_188,param_2);
  lVar3 = FUN_140361f10(0,0x178);
  if (lVar3 != 0) {
    FUN_140469a10(lVar3,param_2,0x168);
    *(longlong **)(lVar3 + 0x168) = plVar2;
    *(undefined4 *)(lVar3 + 0x170) = param_1;
    *(undefined4 *)(lVar3 + 0x174) = param_1;
    lVar4 = FUN_140361f10(0,0x178);
    if (lVar4 != 0) {
      FUN_140469a10(lVar4,local_188,0x168);
      *(longlong **)(lVar4 + 0x168) = plVar2;
      *(undefined4 *)(lVar4 + 0x170) = param_1;
      puVar5 = (undefined8 *)FUN_140361f10(0,0x38);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 1;
        puVar5[1] = 1;
        puVar5[2] = lVar3;
        puVar5[3] = &PTR_FUN_1404e59c0;
        puVar5[4] = lVar4;
        puVar5[5] = &PTR_FUN_1404e59f0;
        *(undefined4 *)(puVar5 + 6) = param_1;
        return;
      }
      uVar6 = 0x38;
      goto LAB_1402298aa;
    }
  }
  uVar6 = 0x178;
LAB_1402298aa:
  FUN_14046a644(8,uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


