// FUN_1400bcc63 @ 1400bcc63 size=181

void FUN_1400bcc63(undefined8 *param_1,byte param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  
  local_28 = FUN_140361f10(0,0x80);
  if (local_28 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_30 = 0x80;
  local_20 = 0;
  pcVar3 = "false";
  if (param_2 != 0) {
    pcVar3 = "true";
  }
  FUN_14004d488(&local_30,pcVar3,pcVar3 + ((ulonglong)param_2 ^ 5));
  if (local_30 == -1) {
    uVar2 = 0x8000000000000005;
  }
  else {
    param_1[2] = local_30;
    param_1[3] = local_28;
    param_1[4] = local_20;
    uVar2 = 0xffffffffffffffff;
    local_28 = 0;
  }
  param_1[1] = local_28;
  *param_1 = uVar2;
  return;
}


