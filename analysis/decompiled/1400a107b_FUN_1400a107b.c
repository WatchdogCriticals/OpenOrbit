// FUN_1400a107b @ 1400a107b size=113

void FUN_1400a107b(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 local_80;
  undefined8 local_78;
  
  FUN_140352808(&local_80);
  if ((char)local_80 != '\x01') {
    if (local_80._1_1_ == '\0') {
      *param_1 = 0xfffffffffffffffe;
      return;
    }
    FUN_1400a117a(&local_80,*param_2);
    if (local_80 != -2) {
      puVar2 = (undefined8 *)&local_80;
      for (lVar1 = 0xd; lVar1 != 0; lVar1 = lVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
  }
  param_1[1] = local_78;
  *param_1 = 0xfffffffffffffffd;
  return;
}


