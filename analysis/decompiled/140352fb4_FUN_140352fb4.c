// FUN_140352fb4 @ 140352fb4 size=326

void FUN_140352fb4(undefined8 *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 local_48;
  char local_47;
  undefined4 local_46;
  undefined1 local_42;
  undefined1 local_41;
  
  lVar3 = FUN_1403530fa(*param_1,&DAT_140566f3e,1);
  while( true ) {
    if (lVar3 != 0) {
      return;
    }
    uVar7 = 0xffffffffffffffff;
    do {
      if (uVar7 - param_3 == -1) {
        if ((param_3 == 0) || (lVar3 = FUN_1403530fa(*param_1,param_2,param_3), lVar3 == 0)) {
          FUN_1403530fa(*param_1,&DAT_140566f3e,1);
          return;
        }
        return;
      }
      bVar1 = *(byte *)(param_2 + 1 + uVar7);
      cVar2 = "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu"[bVar1];
      uVar7 = uVar7 + 1;
    } while (cVar2 == '\0');
    if ((uVar7 != 0) && (lVar3 = FUN_1403530fa(*param_1,param_2,uVar7), lVar3 != 0)) break;
    if (cVar2 == 'u') {
      local_42 = (&DAT_140566f40)[bVar1 >> 4];
      local_41 = (&DAT_140566f40)[bVar1 & 0xf];
      local_46 = 0x3030755c;
      uVar4 = *param_1;
      uVar6 = 6;
      puVar5 = &local_46;
    }
    else {
      local_48 = 0x5c;
      uVar4 = *param_1;
      uVar6 = 2;
      puVar5 = (undefined4 *)&local_48;
      local_47 = cVar2;
    }
    lVar3 = FUN_1403530fa(uVar4,puVar5,uVar6);
    param_2 = param_2 + uVar7 + 1;
    param_3 = param_3 + ~uVar7;
  }
  return;
}


