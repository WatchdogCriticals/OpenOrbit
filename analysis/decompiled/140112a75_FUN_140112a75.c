// FUN_140112a75 @ 140112a75 size=101

void FUN_140112a75(undefined1 *param_1,longlong param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_9;
  
  pcVar1 = *(char **)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (pcVar1 == (char *)0x0) {
    uVar3 = FUN_14047d27a(&DAT_140566f08,0x10);
LAB_140112abf:
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar2 = 1;
  }
  else {
    if (*pcVar1 == '\0') {
      param_1[1] = 2;
    }
    else {
      if (*pcVar1 != '\x01') {
        uVar3 = FUN_14047d3ed(pcVar1,&local_9,&DAT_140566e98);
        goto LAB_140112abf;
      }
      param_1[1] = pcVar1[1];
    }
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return;
}


