// FUN_1402e38fe @ 1402e38fe size=388

void FUN_1402e38fe(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_288;
  longlong *local_280;
  undefined8 local_278;
  undefined1 local_268 [256];
  undefined1 local_168 [240];
  longlong local_78;
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  longlong *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_1402e3a82(local_268,(longlong *)(param_2 + 0xf0));
  FUN_140469a10(local_168,param_3,0x100);
  uVar8 = FUN_1402e406e(param_2,local_168);
  plVar5 = *(longlong **)(param_2 + 0x108);
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) goto LAB_1402e3a80;
  }
  lVar1 = *(longlong *)(param_2 + 0xf0);
  if (lVar1 == 2) {
    local_280 = *(longlong **)(param_2 + 0xf8);
    LOCK();
    lVar2 = *local_280;
    *local_280 = *local_280 + 1;
    UNLOCK();
    if (*local_280 == 0 || SCARRY8(lVar2,1) != *local_280 < 0) goto LAB_1402e3a80;
    local_288 = *(undefined8 *)(param_2 + 0x100);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x120);
  uVar4 = *(undefined4 *)(param_2 + 0x124);
  plVar6 = *(longlong **)(param_2 + 0x110);
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    lVar2 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar2,1) != *plVar6 < 0) {
LAB_1402e3a80:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    local_278 = *(undefined8 *)(param_2 + 0x118);
  }
  FUN_1402e2df0(local_168,param_2);
  local_70 = local_280;
  local_68 = local_288;
  local_50 = local_278;
  local_78 = lVar1;
  local_60 = plVar5;
  local_58 = plVar6;
  local_48 = uVar3;
  local_44 = uVar4;
  FUN_140469a10(param_1 + 0x128,local_268,0x100);
  FUN_140469a10(param_1,local_168,0x128);
  *(undefined1 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x230) = uVar8;
  *(undefined ***)(param_1 + 0x238) = &PTR_FUN_14054c6d8;
  return;
}


