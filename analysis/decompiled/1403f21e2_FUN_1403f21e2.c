// FUN_1403f21e2 @ 1403f21e2 size=552

void FUN_1403f21e2(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 local_268 [8];
  longlong local_260;
  undefined1 local_258;
  longlong local_250 [67];
  
  plVar4 = local_250;
  local_250[0x40] = 0;
  FUN_140193de0(local_268,param_1 + 0x18);
  if ((param_2 & 5) != 0) {
    lVar1 = *(longlong *)(local_260 + 0x18);
    *(undefined8 *)(local_260 + 0x18) = 0;
    if (lVar1 != 0) {
      plVar4 = local_250 + 2;
      local_250[0x40] = 1;
      uVar8 = 1;
      local_250[0] = lVar1;
      local_250[1] = *(undefined8 *)(local_260 + 0x20);
      goto LAB_1403f2267;
    }
  }
  uVar8 = 0;
LAB_1403f2267:
  if ((param_2 & 10) != 0) {
    lVar1 = *(longlong *)(local_260 + 0x28);
    lVar2 = *(longlong *)(local_260 + 0x30);
    *(undefined8 *)(local_260 + 0x28) = 0;
    if (lVar1 != 0) {
      *plVar4 = lVar1;
      plVar4[1] = lVar2;
      uVar8 = uVar8 + 1;
      local_250[0x40] = uVar8;
    }
  }
  do {
    plVar4 = *(longlong **)(local_260 + 8);
    do {
      do {
        plVar3 = plVar4;
        if (plVar3 == (longlong *)0x0) {
LAB_1403f23b6:
          FUN_1400246e3(local_260,local_258);
          local_250[0x40] = 0;
          if (uVar8 != 0) {
            plVar4 = local_250;
            do {
              lVar1 = *plVar4;
              plVar3 = plVar4 + 1;
              plVar4 = plVar4 + 2;
              (**(code **)(lVar1 + 8))(*plVar3);
            } while (plVar4 != local_250 + uVar8 * 2);
          }
          return;
        }
        plVar4 = (longlong *)plVar3[1];
        uVar5 = (uint)plVar3[4];
        uVar6 = uVar5 & 1;
        uVar7 = uVar6 * 5 + 10;
        if ((plVar3[4] & 2U) == 0) {
          uVar7 = uVar6 * 5;
        }
      } while (((uVar7 | uVar5 & 0x20) & param_2) == 0);
      if (*plVar3 == 0) {
        if (plVar3 != *(longlong **)(local_260 + 8)) goto LAB_1403f23b6;
        *(longlong **)(local_260 + 8) = plVar4;
      }
      else {
        *(longlong **)(*plVar3 + 8) = plVar4;
      }
      if (plVar4 == (longlong *)0x0) {
        if (plVar3 != *(longlong **)(local_260 + 0x10)) goto LAB_1403f23b6;
        *(longlong *)(local_260 + 0x10) = *plVar3;
      }
      else {
        *plVar4 = *plVar3;
      }
      *plVar3 = 0;
      plVar3[1] = 0;
      lVar1 = plVar3[2];
      lVar2 = plVar3[3];
      plVar3[2] = 0;
      if (lVar1 != 0) {
        *(undefined1 *)(plVar3 + 5) = 1;
        local_250[uVar8 * 2] = lVar1;
        local_250[uVar8 * 2 + 1] = lVar2;
        uVar8 = local_250[0x40] + 1;
        local_250[0x40] = uVar8;
      }
    } while (uVar8 < 0x20);
    FUN_1400246e3(local_260,local_258);
    local_250[0x40] = 0;
    plVar4 = local_250;
    do {
      lVar1 = *plVar4;
      plVar3 = plVar4 + 1;
      plVar4 = plVar4 + 2;
      (**(code **)(lVar1 + 8))(*plVar3);
    } while (plVar4 != local_250 + uVar8 * 2);
    FUN_140193de0(local_268,param_1 + 0x18);
    uVar8 = 0;
  } while( true );
}


