// FUN_140117dfe @ 140117dfe size=143

void FUN_140117dfe(undefined2 *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined4 local_30;
  undefined2 local_2c;
  char local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined1 uStack_21;
  undefined7 local_20;
  undefined1 uStack_19;
  undefined1 uStack_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    *param_1 = 0x200;
    return;
  }
  pcVar2 = pcVar1 + 0x20;
  *param_2 = (longlong)pcVar2;
  if (*pcVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_1400e4f02(&local_28);
    if (local_28 != '\0') {
      *(ulonglong *)(param_1 + 4) = CONCAT17(uStack_19,local_20);
      uVar3 = 1;
      goto LAB_140117e84;
    }
    local_2c = local_23;
    local_30 = local_27;
    param_2 = (longlong *)CONCAT71(local_20,uStack_21);
    pcVar2 = (char *)(ulonglong)CONCAT11(uStack_18,uStack_19);
    uVar3 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 1) = uVar3;
  *(undefined4 *)(param_1 + 1) = local_30;
  param_1[3] = local_2c;
  *(longlong **)(param_1 + 4) = param_2;
  param_1[8] = (short)pcVar2;
  uVar3 = 0;
LAB_140117e84:
  *(undefined1 *)param_1 = uVar3;
  return;
}


