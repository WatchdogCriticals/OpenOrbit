// FUN_140117bb0 @ 140117bb0 size=140

void FUN_140117bb0(undefined4 *param_1,longlong *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined2 local_24;
  undefined1 local_22;
  char local_20 [4];
  undefined1 local_1c;
  undefined2 local_1b;
  undefined1 local_19;
  longlong *local_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    *(undefined1 *)(param_1 + 1) = 0xff;
    *param_1 = 0;
    return;
  }
  *param_2 = (longlong)(pcVar1 + 0x20);
  if (*pcVar1 == '\0') {
    local_1c = 2;
    local_18 = param_2;
  }
  else {
    FUN_140115cde(local_20);
    if (local_20[0] != '\0') {
      uVar2 = 1;
      goto LAB_140117c2f;
    }
    local_24 = local_1b;
    local_22 = local_19;
  }
  *(undefined1 *)(param_1 + 1) = local_1c;
  *(undefined2 *)((longlong)param_1 + 5) = local_24;
  *(undefined1 *)((longlong)param_1 + 7) = local_22;
  uVar2 = 0;
LAB_140117c2f:
  *(longlong **)(param_1 + 2) = local_18;
  *param_1 = uVar2;
  return;
}


