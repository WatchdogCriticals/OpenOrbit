// FUN_1402fffcb @ 1402fffcb size=316

void FUN_1402fffcb(undefined1 *param_1,longlong param_2,undefined4 *param_3,longlong param_4,
                  byte *param_5,longlong param_6,ulonglong param_7,char param_8)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_4 == 0x10) {
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    uVar4 = (**(code **)(*(longlong *)(param_2 + 0xf8) + 8))(param_2,&local_28);
    local_28 = (undefined4)uVar4;
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((ulonglong)uVar4 >> 0x20));
    if (param_7 < 5) {
      bVar1 = *param_5;
      uVar6 = 0;
      bVar3 = (byte)uVar4;
      if (param_8 == '\0') {
        bVar3 = 0;
      }
      *param_5 = ((byte)~bVar1 >> 3 | 0xf) & (byte)uVar4 ^ bVar1;
      do {
        if (param_7 == uVar6) break;
        *(byte *)(param_6 + uVar6) =
             *(byte *)(param_6 + uVar6) ^ *(byte *)((longlong)&local_28 + uVar6 + 1);
        uVar6 = uVar6 + 1;
      } while ((byte)(((bVar3 ^ bVar1) & 3) + 1) != uVar6);
      *param_1 = 0xff;
      return;
    }
    uVar4 = 0x16;
    pcVar5 = (char *)FUN_140361f10(0,0x16);
    if (pcVar5 == (char *)0x0) {
      uVar4 = 0x16;
LAB_140300100:
      FUN_14046a627(1,uVar4);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    builtin_strncpy(pcVar5,"packet number too long",0x16);
  }
  else {
    uVar4 = 0x18;
    pcVar5 = (char *)FUN_140361f10(0,0x18);
    if (pcVar5 == (char *)0x0) {
      uVar4 = 0x18;
      goto LAB_140300100;
    }
    builtin_strncpy(pcVar5,"sample of invalid length",0x18);
  }
  *param_1 = 0xd;
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(char **)(param_1 + 0x10) = pcVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  return;
}


