// FUN_140035782 @ 140035782 size=99

void FUN_140035782(longlong *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong *local_8;
  
  if (*param_1 == -2) {
    local_8 = param_1 + 1;
    pcVar3 = (code *)&LAB_140001458;
    pcVar1 = "Length";
    uVar2 = 6;
  }
  else {
    pcVar3 = FUN_1400357e5;
    pcVar1 = &DAT_1404c1a90;
    uVar2 = 7;
    local_8 = param_1;
  }
  FUN_140013760(param_2,pcVar1,uVar2,&local_8,pcVar3);
  return;
}


