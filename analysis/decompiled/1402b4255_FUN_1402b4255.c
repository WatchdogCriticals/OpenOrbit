// FUN_1402b4255 @ 1402b4255 size=113

void FUN_1402b4255(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  lVar6 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 != 0 && SCARRY8(lVar6,1) == *plVar1 < 0) {
    plVar2 = (longlong *)param_1[1];
    LOCK();
    lVar6 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 != 0 && SCARRY8(lVar6,1) == *plVar2 < 0) {
      uVar3 = param_1[2];
      puVar5 = (undefined8 *)FUN_140361f10(0,0xa98);
      if (puVar5 != (undefined8 *)0x0) {
        puVar7 = puVar5;
        for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar7 = *param_2;
          param_2 = param_2 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar5[0xb] = plVar1;
        puVar5[0xc] = plVar2;
        puVar5[0xd] = uVar3;
        *(undefined1 *)(puVar5 + 0x152) = 0;
        return;
      }
      FUN_14046a644(8,0xa98);
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


