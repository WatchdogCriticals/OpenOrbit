// FUN_14031e973 @ 14031e973 size=320

undefined8 FUN_14031e973(undefined8 param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *local_48;
  longlong local_40;
  ulonglong uStack_38;
  longlong local_30;
  
  lVar3 = FUN_14031eab3();
  if (lVar3 == 0) {
    if (param_3 == 0) {
      uVar7 = 0;
    }
    else {
      if (param_3 == 1) {
        local_40 = *(longlong *)(param_2 + 2);
        uStack_38 = (ulonglong)*param_2;
        local_48 = (longlong *)0x0;
        FUN_14031eaec(param_1);
      }
      else {
        plVar4 = (longlong *)FUN_140361f10(0,param_3 << 4);
        if (plVar4 == (longlong *)0x0) {
          FUN_14046a627(8,param_3 << 4);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        lVar3 = 8;
        lVar6 = 0;
        do {
          uVar1 = *(uint *)((longlong)param_2 + lVar3 + -8);
          *(undefined8 *)((longlong)plVar4 + lVar3 + -8) =
               *(undefined8 *)((longlong)param_2 + lVar3);
          *(ulonglong *)((longlong)plVar4 + lVar3) = (ulonglong)uVar1;
          lVar6 = lVar6 + 1;
          lVar3 = lVar3 + 0x10;
        } while (param_3 != lVar6);
        if (param_3 == 1) {
          local_40 = *plVar4;
          uStack_38 = plVar4[1];
          local_48 = (longlong *)0x0;
        }
        else {
          plVar5 = plVar4 + 1;
          lVar3 = 0;
          local_30 = 0;
          do {
            local_30 = local_30 + *plVar5;
            lVar3 = lVar3 + 1;
            plVar5 = plVar5 + 2;
          } while (param_3 != lVar3);
          uStack_38 = 0;
          local_48 = plVar4;
          local_40 = param_3;
        }
        FUN_14031eaec(param_1,&local_48);
        FUN_1400011d8(param_3,plVar4,8,0x10);
      }
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}


