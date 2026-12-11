// FUN_1403e3ce7 @ 1403e3ce7 size=71

void FUN_1403e3ce7(longlong param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_11;
  
  cVar1 = *param_2;
  if (cVar1 != '\x01') {
    uVar2 = FUN_14047d3ed(param_2,&local_11,&DAT_140566e98);
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  else {
    *(char *)(param_1 + 1) = param_2[1];
  }
  *(bool *)param_1 = cVar1 != '\x01';
  FUN_1403d16d4(param_2);
  return;
}


