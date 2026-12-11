// FUN_1400c0879 @ 1400c0879 size=231

void FUN_1400c0879(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int local_60 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = *(undefined8 **)(param_2 + 8);
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  if (*param_2 == '\0') {
    puVar2 = *(undefined8 **)(param_2 + 0x10);
    if (puVar2 != *(undefined8 **)(param_2 + 0x18)) {
      *(undefined8 **)(param_2 + 0x10) = puVar2 + 2;
      goto LAB_1400c08ac;
    }
  }
  else if (puVar2 != (undefined8 *)0x0) {
LAB_1400c08ac:
    FUN_14042330b(local_60,**(undefined8 **)(param_2 + 0x20),*puVar2,puVar2[1]);
    if (local_60[0] == 1) {
      param_1[2] = CONCAT44(uStack_44,local_48);
      param_1[3] = CONCAT44(uStack_3c,uStack_40);
      *param_1 = CONCAT44(uStack_54,local_58);
      param_1[1] = CONCAT44(uStack_4c,uStack_50);
      return;
    }
    local_28 = local_48;
    uStack_24 = uStack_44;
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
    local_38 = local_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    FUN_1400c0bf4(param_1);
    return;
  }
  pcVar3 = (char *)FUN_140361f10(0,0x25);
  if (pcVar3 == (char *)0x0) {
    FUN_14046a627(1,0x25);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  builtin_strncpy(pcVar3,"Expected current field to not be None",0x25);
  *(undefined1 *)param_1 = 10;
  param_1[1] = 0x25;
  param_1[2] = pcVar3;
  param_1[3] = 0x25;
  return;
}


