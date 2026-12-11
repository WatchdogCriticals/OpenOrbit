// FUN_1400ea692 @ 1400ea692 size=220

void FUN_1400ea692(undefined1 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_29;
  char local_28;
  undefined1 local_27;
  char *local_20;
  
  pcVar3 = (char *)param_2[2];
  FUN_1400ea76e(&local_28,*param_2,param_2[1]);
  if (local_28 != '\0') {
    pcVar3 = local_20;
  }
  uVar1 = 0xff;
  if (local_28 == '\0') {
    uVar1 = local_27;
  }
  switch(uVar1) {
  case 0:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
LAB_1400ea754:
      uVar2 = FUN_14047d3ed(pcVar3,&local_29,&DAT_140566ee8);
      *(undefined8 *)(param_1 + 8) = uVar2;
      goto LAB_1400ea750;
    }
    param_1[1] = 0;
    break;
  case 1:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1400ea754;
    param_1[1] = 1;
    break;
  case 2:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1400ea754;
    param_1[1] = 2;
    break;
  case 3:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1400ea754;
    param_1[1] = 3;
    break;
  case 4:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1400ea754;
    param_1[1] = 4;
    break;
  case 5:
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1400ea754;
    param_1[1] = 5;
    break;
  default:
    *(char **)(param_1 + 8) = pcVar3;
LAB_1400ea750:
    uVar1 = 1;
    goto LAB_1400ea742;
  }
  uVar1 = 0;
LAB_1400ea742:
  *param_1 = uVar1;
  return;
}


