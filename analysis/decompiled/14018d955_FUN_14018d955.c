// FUN_14018d955 @ 14018d955 size=125

void FUN_14018d955(uint *param_1,longlong param_2)

{
  char *pcVar1;
  int local_40;
  uint local_3c;
  undefined8 local_38;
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
      FUN_14018cb3c(&local_40);
      if (local_40 != 1) {
        param_1[1] = 1;
        param_1[2] = local_3c;
      }
      else {
        *(undefined8 *)(param_1 + 2) = local_38;
      }
      *param_1 = (uint)(local_40 == 1);
      return;
    }
  }
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}


