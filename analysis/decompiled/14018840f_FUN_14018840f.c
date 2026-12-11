// FUN_14018840f @ 14018840f size=272

void FUN_14018840f(longlong param_1,char param_2)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  longlong local_750 [7];
  undefined1 local_718 [536];
  undefined1 local_500 [360];
  int local_398 [224];
  
  lVar3 = FUN_140187e04(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar3 == 0) {
    FUN_140475683();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(char *)(lVar3 + 0x68) = param_2;
  if (param_2 == '\0') {
    FUN_140087565(local_398,param_1,"island",6);
    if (local_398[0] == -1) {
      return;
    }
    FUN_140469a10(local_718,local_398,0x380);
  }
  else {
    cVar1 = *(char *)(lVar3 + 0x69);
    FUN_140087565(local_398,param_1,"island",6);
    if (local_398[0] == -1) {
      return;
    }
    FUN_140469a10(local_718,local_398,0x380);
    if (cVar1 == '\0') {
      FUN_1400888f6(local_750,local_718);
      goto LAB_1401884e3;
    }
  }
  FUN_140084958(local_750,local_718);
LAB_1401884e3:
  if (local_750[0] != -1) {
    FUN_1400827b6(local_750);
  }
  FUN_1400849c3(local_718);
  FUN_140084d02(local_500);
  return;
}


