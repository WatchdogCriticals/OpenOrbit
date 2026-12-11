// FUN_14037f189 @ 14037f189 size=300

void FUN_14037f189(undefined8 *param_1)

{
  code *pcVar1;
  void *_Memory;
  undefined8 *puVar2;
  int iVar3;
  void *_Memory_00;
  int local_48;
  uint local_44;
  int *local_40;
  code *local_38;
  
  local_44 = 0x3c00;
  local_48 = 0;
  iVar3 = 4;
  _Memory_00 = (void *)0x0;
  do {
    iVar3 = iVar3 + -1;
    _Memory = _Memory_00;
    if (iVar3 == 0) goto LAB_14037f267;
    _Memory = realloc(_Memory_00,(ulonglong)local_44);
    if (_Memory == (void *)0x0) {
      puVar2 = (undefined8 *)FUN_140361f10(0,0x32);
      if (puVar2 == (undefined8 *)0x0) {
        FUN_14046a627(1,0x32);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      puVar2[4] = 0x524554504144415f;
      puVar2[5] = 0x535345524444415f;
      puVar2[2] = 0x726f6d656d206574;
      puVar2[3] = 0x504920726f662079;
      *puVar2 = 0x742064656c696166;
      puVar2[1] = 0x61636f6c6c61206f;
      *(undefined2 *)(puVar2 + 6) = 0x5345;
      free(_Memory_00);
      *param_1 = 0x32;
      param_1[1] = puVar2;
      param_1[2] = 0x32;
      return;
    }
    local_48 = GetAdaptersAddresses(0,0xe,0,_Memory,&local_44);
    _Memory_00 = _Memory;
  } while (local_48 == 0x6f);
  if (local_48 == 0) {
    param_1[1] = _Memory;
    param_1[2] = _Memory;
    *param_1 = 0xffffffffffffffff;
  }
  else {
LAB_14037f267:
    local_40 = &local_48;
    local_38 = FUN_140016d90;
    FUN_140004220(param_1,&DAT_14055c7ac);
    free(_Memory);
  }
  return;
}


