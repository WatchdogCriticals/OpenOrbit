// FUN_140177cdf @ 140177cdf size=60

void FUN_140177cdf(char param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if (param_1 == '\0') {
    pcVar1 = "chatgpt";
    uVar2 = 7;
  }
  else {
    if (param_1 == '\x01') {
      pcVar1 = "claude";
    }
    else {
      pcVar1 = "gemini";
    }
    uVar2 = 6;
  }
  FUN_14017dccc(param_2,pcVar1,uVar2);
  return;
}


