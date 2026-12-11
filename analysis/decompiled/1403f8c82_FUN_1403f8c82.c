// FUN_1403f8c82 @ 1403f8c82 size=489

void FUN_1403f8c82(ulonglong *param_1)

{
  longlong *plVar1;
  longlong ****pppplVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong ****local_288;
  longlong ****pppplStack_280;
  longlong local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined1 local_258 [8];
  longlong local_250;
  undefined1 local_248;
  longlong local_240 [2];
  undefined1 local_230;
  ulonglong local_40;
  
  FUN_140193de0(local_240,param_1 + 1);
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_230);
  if ((*param_1 & 1) == 0) {
    LOCK();
    *param_1 = *param_1 + 4;
    UNLOCK();
    FUN_1400246e3(local_240[1],uVar7 & 0xffffffff);
    return;
  }
  *param_1 = (*param_1 & 0xfffffffffffffffc) + 4;
  local_278 = 0;
  local_288 = (longlong ****)0x0;
  local_268 = 0;
  pppplStack_280 = *(longlong *****)(local_240[1] + 8);
  pppplVar2 = *(longlong *****)(local_240[1] + 0x10);
  *(undefined8 *)(local_240[1] + 8) = 0;
  *(undefined8 *)(local_240[1] + 0x10) = 0;
  if (pppplStack_280 == (longlong ****)0x0) {
    local_288 = (longlong ****)&local_288;
    pppplStack_280 = local_288;
  }
  else {
    *pppplStack_280 = (longlong ***)&local_288;
    if (pppplVar2 == (longlong ****)0x0) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056a740);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    pppplVar2[1] = (longlong ***)&local_288;
    local_288 = pppplVar2;
  }
  local_40 = 0;
  lVar10 = local_240[1];
  do {
    uVar9 = 0;
    while (uVar9 < 0x20) {
      lVar6 = FUN_1403f8e6b(&local_288);
      if (lVar6 == 0) {
        FUN_1400246e3(lVar10,uVar7 & 0xffffffff);
        local_40 = 0;
        if (uVar9 != 0) {
          plVar8 = local_240;
          do {
            lVar10 = *plVar8;
            plVar1 = plVar8 + 1;
            plVar8 = plVar8 + 2;
            (**(code **)(lVar10 + 8))(*plVar1);
          } while (plVar8 != local_240 + uVar9 * 2);
        }
        if (local_278 != 0) {
          (**(code **)(local_278 + 0x18))(local_270);
        }
        return;
      }
      lVar3 = *(longlong *)(lVar6 + 0x10);
      lVar4 = *(longlong *)(lVar6 + 0x18);
      *(undefined8 *)(lVar6 + 0x10) = 0;
      if (lVar3 != 0) {
        local_240[uVar9 * 2] = lVar3;
        local_240[uVar9 * 2 + 1] = lVar4;
        uVar9 = local_40 + 1;
        local_40 = uVar9;
      }
      *(undefined8 *)(lVar6 + 0x20) = 2;
    }
    FUN_1400246e3(lVar10,uVar7 & 0xffffffff);
    local_40 = 0;
    plVar8 = local_240;
    do {
      lVar10 = *plVar8;
      plVar1 = plVar8 + 1;
      plVar8 = plVar8 + 2;
      (**(code **)(lVar10 + 8))(*plVar1);
    } while (plVar8 != local_240 + uVar9 * 2);
    FUN_140193de0(local_258,param_1 + 1);
    uVar7 = CONCAT71((int7)((ulonglong)(local_240 + uVar9 * 2) >> 8),local_248);
    lVar10 = local_250;
  } while( true );
}


