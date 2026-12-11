// FUN_14002b018 @ 14002b018 size=142

void FUN_14002b018(undefined8 *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  char local_d8;
  undefined1 local_d7;
  char local_80;
  char local_7f;
  char local_7e;
  undefined1 local_7d [85];
  
  cVar1 = *param_2;
  cVar2 = param_2[1];
  cVar3 = param_2[2];
  if (cVar1 == -2) {
    *(char *)((longlong)param_1 + 1) = cVar2;
    *(char *)((longlong)param_1 + 2) = cVar3;
    *(undefined1 *)param_1 = 0xff;
  }
  else {
    FUN_140469a10(local_7d,param_2 + 3,0x55);
    local_80 = cVar1;
    local_7f = cVar2;
    local_7e = cVar3;
    FUN_14002a006(&local_d8,&local_80);
    if (local_d8 == -1) {
      *(undefined1 *)((longlong)param_1 + 2) = local_d7;
      *(undefined2 *)param_1 = 0x3ff;
    }
    else {
      pcVar5 = &local_d8;
      for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
        *param_1 = *(undefined8 *)pcVar5;
        pcVar5 = pcVar5 + 8;
        param_1 = param_1 + 1;
      }
    }
  }
  return;
}


