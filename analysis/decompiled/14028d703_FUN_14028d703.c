// FUN_14028d703 @ 14028d703 size=145

void FUN_14028d703(undefined1 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 local_29;
  char local_28;
  char local_27;
  char *local_20;
  
  pcVar4 = (char *)param_2[2];
  FUN_14028d794(&local_28,*param_2,param_2[1]);
  if (local_28 != '\0') {
    pcVar4 = local_20;
  }
  cVar1 = '\x02';
  if (local_28 == '\0') {
    cVar1 = local_27;
  }
  if (cVar1 == '\0') {
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      param_1[1] = 0;
      goto LAB_14028d76e;
    }
LAB_14028d77a:
    uVar3 = FUN_14047d3ed(pcVar4,&local_29,&DAT_140566ee8);
    *(undefined8 *)(param_1 + 8) = uVar3;
  }
  else {
    if (cVar1 != '\x02') {
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) goto LAB_14028d77a;
      param_1[1] = 1;
LAB_14028d76e:
      uVar2 = 0;
      goto LAB_14028d770;
    }
    *(char **)(param_1 + 8) = pcVar4;
  }
  uVar2 = 1;
LAB_14028d770:
  *param_1 = uVar2;
  return;
}


