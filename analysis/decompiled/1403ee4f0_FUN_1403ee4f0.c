// FUN_1403ee4f0 @ 1403ee4f0 size=154

void FUN_1403ee4f0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  plVar1 = *(longlong **)(param_2 + 8);
  lVar2 = *(longlong *)(param_2 + 0x10);
  if (lVar2 != 0) {
    plVar3 = plVar1;
    do {
      if (*plVar3 == -1) break;
      local_40 = (undefined4)plVar3[1];
      uStack_3c = *(undefined4 *)((longlong)plVar3 + 0xc);
      uStack_38 = (undefined4)plVar3[2];
      uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x14);
      local_48 = *plVar3;
      FUN_1403e7e27(param_1,&local_48);
      plVar4 = plVar3 + 3;
      plVar3 = plVar3 + 3;
    } while (plVar4 != plVar1 + lVar2 * 3);
  }
  FUN_1403eb565();
  return;
}


