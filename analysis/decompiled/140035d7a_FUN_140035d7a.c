// FUN_140035d7a @ 140035d7a size=287

undefined8 * FUN_140035d7a(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  char *in_RAX;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  char *local_38;
  longlong local_30;
  char *local_28;
  
  pcVar5 = *(char **)(param_3 + 0x20);
  if (pcVar5 == (char *)0x0) {
    pcVar4 = (char *)0x1;
LAB_140035dd1:
    pcVar5 = (char *)0x0;
LAB_140035dd3:
    pcVar2 = (char *)0x0;
  }
  else {
    in_RAX = (char *)FUN_14002df86();
    pcVar4 = (char *)0x1;
    if (in_RAX == (char *)0x0) {
      pcVar5 = in_RAX;
    }
    else {
      pcVar4 = in_RAX;
    }
    if (pcVar5 == (char *)0x0) goto LAB_140035dd1;
    if (*pcVar4 != '[') goto LAB_140035dd3;
    in_RAX = pcVar5 + -2;
    if (pcVar5 == (char *)0x1) {
      pcVar5 = (char *)0x1;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)0x0;
      if ((pcVar4 + 1)[(longlong)in_RAX] == ']') {
        pcVar2 = pcVar4 + 1;
      }
    }
  }
  if (pcVar2 != (char *)0x0) {
    pcVar5 = in_RAX;
    pcVar4 = pcVar2;
  }
  if ((longlong)pcVar5 < 0) {
    uVar3 = 0;
LAB_140035de7:
    FUN_14046a627(uVar3,pcVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (pcVar5 == (char *)0x0) {
    local_30 = 1;
    local_38 = (char *)0x0;
  }
  else {
    local_30 = FUN_140361f10(0,pcVar5);
    if (local_30 == 0) {
      uVar3 = 1;
      goto LAB_140035de7;
    }
    FUN_140469a10(local_30,pcVar4,pcVar5);
    local_38 = pcVar5;
  }
  local_28 = pcVar5;
  FUN_1403495f2(&local_58);
  if (local_58 == '\x02') {
    param_1[1] = 1;
    param_1[2] = &DAT_1404c1e40;
    *(undefined1 *)param_1 = 2;
  }
  else {
    param_1[2] = local_48;
    param_1[3] = uStack_40;
    *param_1 = CONCAT71(uStack_57,local_58);
    param_1[1] = uStack_50;
  }
  return param_1;
}


