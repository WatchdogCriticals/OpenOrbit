// FUN_1401157a6 @ 1401157a6 size=106

void FUN_1401157a6(undefined8 *param_1,longlong *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 in_XMM0_Qa;
  char local_20 [8];
  undefined8 local_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    uVar2 = 2;
  }
  else {
    *param_2 = (longlong)(pcVar1 + 0x20);
    if (*pcVar1 == '\0') {
      uVar2 = 0;
      local_18 = in_XMM0_Qa;
    }
    else {
      FUN_1400ea501(local_20);
      if (local_20[0] != '\0') {
        param_1[1] = local_18;
        uVar2 = 0xffffffffffffffff;
        goto LAB_140115806;
      }
      uVar2 = 1;
    }
    param_1[1] = local_18;
  }
LAB_140115806:
  *param_1 = uVar2;
  return;
}


