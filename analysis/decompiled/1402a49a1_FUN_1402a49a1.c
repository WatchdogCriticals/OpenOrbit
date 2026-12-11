// FUN_1402a49a1 @ 1402a49a1 size=127

void FUN_1402a49a1(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  longlong lStack_38;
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
      FUN_1402a392f(&local_50);
      if (local_50 == -2) {
        param_1[1] = lStack_48;
        *param_1 = -3;
        return;
      }
      param_1[2] = local_40;
      param_1[3] = lStack_38;
      *param_1 = local_50;
      param_1[1] = lStack_48;
      return;
    }
  }
  *param_1 = -2;
  return;
}


