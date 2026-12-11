// FUN_1403d29aa @ 1403d29aa size=129

void FUN_1403d29aa(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong local_88 [11];
  char local_30;
  undefined4 local_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  undefined3 uStack_23;
  undefined1 uStack_20;
  undefined3 uStack_1f;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar1 = *(char **)(param_2 + 8);
  if (pcVar1 != *(char **)(param_2 + 0x18)) {
    *(char **)(param_2 + 8) = pcVar1 + 0x20;
    local_30 = *pcVar1;
    if (local_30 != -1) {
      local_2f = *(undefined4 *)(pcVar1 + 1);
      uStack_2b = *(undefined4 *)(pcVar1 + 5);
      uStack_27 = *(undefined4 *)(pcVar1 + 9);
      uStack_1c = *(undefined4 *)(pcVar1 + 0x14);
      uStack_18 = *(undefined4 *)(pcVar1 + 0x18);
      uStack_14 = *(undefined4 *)(pcVar1 + 0x1c);
      uStack_23 = (undefined3)*(undefined4 *)(pcVar1 + 0xd);
      uStack_20 = (undefined1)*(undefined4 *)(pcVar1 + 0x10);
      uStack_1f = (undefined3)((uint)*(undefined4 *)(pcVar1 + 0x10) >> 8);
      FUN_1403d1915(local_88);
      if (local_88[0] == -1) {
        param_1[1] = local_88[1];
        *param_1 = -2;
        return;
      }
      plVar3 = local_88;
      for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
        *param_1 = *plVar3;
        plVar3 = plVar3 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
  }
  *param_1 = -1;
  return;
}


