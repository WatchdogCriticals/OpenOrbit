// FUN_14018d9d2 @ 14018d9d2 size=117

void FUN_14018d9d2(undefined2 *param_1,longlong param_2)

{
  char *pcVar1;
  char local_40;
  undefined1 local_3f;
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
      FUN_14018ca7f(&local_40);
      if (local_40 != '\x01') {
        *(undefined1 *)((longlong)param_1 + 1) = 1;
        *(undefined1 *)(param_1 + 1) = local_3f;
      }
      else {
        *(undefined8 *)(param_1 + 4) = local_38;
      }
      *(bool *)param_1 = local_40 == '\x01';
      return;
    }
  }
  *param_1 = 0;
  return;
}


