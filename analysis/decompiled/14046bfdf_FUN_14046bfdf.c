// FUN_14046bfdf @ 14046bfdf size=63

void FUN_14046bfdf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  code *pcVar1;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = param_3;
  local_10 = param_2;
  FUN_14046beac(param_5,&local_10,&DAT_1404b4588,&local_18,&DAT_1404b4588,param_4,param_5,param_6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


