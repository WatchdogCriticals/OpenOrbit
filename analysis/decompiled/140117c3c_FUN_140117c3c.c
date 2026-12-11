// FUN_140117c3c @ 140117c3c size=92

void FUN_140117c3c(undefined1 *param_1,longlong *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char local_20;
  undefined1 local_1f;
  undefined8 local_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    param_1[1] = 0xff;
  }
  else {
    *param_2 = (longlong)(pcVar1 + 0x20);
    if (*pcVar1 == '\0') {
      local_1f = 2;
    }
    else {
      FUN_1400e6c42(&local_20);
      if (local_20 != '\0') {
        *(undefined8 *)(param_1 + 8) = local_18;
        uVar2 = 1;
        goto LAB_140117c8f;
      }
    }
    param_1[1] = local_1f;
  }
  uVar2 = 0;
LAB_140117c8f:
  *param_1 = uVar2;
  return;
}


