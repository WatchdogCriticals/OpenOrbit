// FUN_14028d862 @ 14028d862 size=175

void FUN_14028d862(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined8 unaff_RBX;
  undefined1 local_38 [8];
  longlong local_30;
  undefined1 local_28;
  
  FUN_140193de0(local_38);
  if (*(longlong *)(local_30 + 8) != -1) {
    cVar2 = FUN_1401ed0bd(*(longlong *)(local_30 + 8),*(undefined8 *)(local_30 + 0x10),param_3);
    if (cVar2 == -1) {
      *param_1 = 0xffffffffffffffff;
      goto LAB_14028d8ed;
    }
  }
  pcVar3 = (char *)FUN_140361f10(0,0x25);
  if (pcVar3 == (char *)0x0) {
    FUN_14046a627(1,0x25);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  builtin_strncpy(pcVar3,"Controllo del volume non disponibile.",0x25);
  *param_1 = 0x25;
  param_1[1] = pcVar3;
  param_1[2] = 0x25;
LAB_14028d8ed:
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  return;
}


