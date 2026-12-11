// FUN_14017dccc @ 14017dccc size=291

void FUN_14017dccc(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  undefined1 local_48;
  char local_47;
  undefined4 local_46;
  undefined1 local_42;
  undefined1 local_41;
  
  FUN_14004d488(param_1,&DAT_140566f3e,&DAT_140566f3f);
  do {
    uVar3 = 0xffffffffffffffff;
    do {
      if (uVar3 - param_3 == -1) {
        if (param_3 != 0) {
          FUN_14004d488(param_1,param_2,param_3 + param_2);
        }
        FUN_14004d488(param_1,&DAT_140566f3e,&DAT_140566f3f);
        return;
      }
      bVar1 = *(byte *)(param_2 + 1 + uVar3);
      cVar2 = "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu"[bVar1];
      uVar3 = uVar3 + 1;
    } while (cVar2 == '\0');
    if (uVar3 != 0) {
      FUN_14004d488(param_1,param_2,param_2 + uVar3);
    }
    param_2 = param_2 + uVar3 + 1;
    param_3 = param_3 + ~uVar3;
    if (cVar2 == 'u') {
      local_42 = (&DAT_140566f40)[bVar1 >> 4];
      local_41 = (&DAT_140566f40)[bVar1 & 0xf];
      local_46 = 0x3030755c;
      FUN_14004d488(param_1,&local_46,(longlong)register0x00000020 + -0x40);
    }
    else {
      local_48 = 0x5c;
      local_47 = cVar2;
      FUN_14004d488(param_1,&local_48,&local_46);
    }
  } while( true );
}


