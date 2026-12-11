// FUN_140097ef2 @ 140097ef2 size=394

void FUN_140097ef2(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 local_240 [488];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar4 = *param_3;
  uVar1 = param_3[1];
  uVar6 = param_3[2];
  cVar3 = FUN_1403de293(uVar1);
  if (cVar3 == '\0') {
    param_1[1] = 2;
    *param_1 = 0xffffffffffffffff;
    FUN_1400011d8(uVar4,uVar1,1,1);
    FUN_14006deff(param_2);
    return;
  }
  uVar4 = FUN_1400490af();
  pcVar5 = (char *)FUN_140361f10(0,0x11);
  if (pcVar5 == (char *)0x0) {
    FUN_14046a627(1,0x11);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  builtin_strncpy(pcVar5,"tauri://localhost",0x11);
  local_58 = *(undefined4 *)param_3;
  uStack_54 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_50 = *(undefined4 *)(param_3 + 1);
  uStack_4c = *(undefined4 *)((longlong)param_3 + 0xc);
  local_48 = param_3[2];
  FUN_140469a10(local_240,param_2,0x1e8);
  FUN_140469a10(param_1,local_240,0x200);
  param_1[0x40] = 0x11;
  param_1[0x41] = pcVar5;
  param_1[0x42] = 0x11;
  param_1[0x43] = &DAT_140576b30;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = uVar4;
  param_1[0x48] = uVar6;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  return;
}


