// FUN_14033a2b3 @ 14033a2b3 size=80

void FUN_14033a2b3(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  code *param_5,undefined1 *param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = (*param_5)(param_3 + (param_4 - 1U & 0xfffffffffffffff0) + 0x10);
  if (param_6 == (undefined1 *)0x0) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = *param_6;
  }
  FUN_14033a20c(param_1,param_2,uVar1,uVar2,0x13);
  return;
}


