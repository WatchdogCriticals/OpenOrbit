// FUN_140117d2e @ 140117d2e size=85

void FUN_140117d2e(undefined1 *param_1,longlong *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 local_9;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    param_1[1] = 0xff;
  }
  else {
    *param_2 = (longlong)(pcVar1 + 0x20);
    cVar2 = '\x02';
    if (*pcVar1 != '\0') {
      if (*pcVar1 != '\x01') {
        uVar4 = FUN_14047d3ed(pcVar1,&local_9,&DAT_140566e98);
        *(undefined8 *)(param_1 + 8) = uVar4;
        uVar3 = 1;
        goto LAB_140117d62;
      }
      cVar2 = pcVar1[1];
    }
    param_1[1] = cVar2;
  }
  uVar3 = 0;
LAB_140117d62:
  *param_1 = uVar3;
  return;
}


