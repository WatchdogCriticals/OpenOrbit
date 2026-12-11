// FUN_14032f439 @ 14032f439 size=113

void FUN_14032f439(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = param_2;
  lVar1 = FUN_14032f4aa(*param_2);
  if (lVar1 == 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      if (*(char *)((longlong)param_2 + 9) == '\x01') {
        lVar1 = FUN_140362d80(0x25,&DAT_140551308,0x88);
      }
      else {
        lVar1 = 0xd00000003;
      }
      param_1[1] = lVar1;
      *param_1 = 0;
    }
    else {
      *param_1 = 1;
      param_1[1] = 0;
    }
  }
  else {
    *param_1 = lVar1;
    param_1[1] = (longlong)puVar2;
  }
  return;
}


