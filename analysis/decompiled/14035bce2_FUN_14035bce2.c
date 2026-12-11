// FUN_14035bce2 @ 14035bce2 size=527

/* WARNING: Removing unreachable block (ram,0x00014035bd5c) */

void FUN_14035bce2(longlong param_1,longlong param_2,ulonglong param_3,char param_4,
                  undefined1 param_5)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  longlong local_88;
  longlong local_80;
  undefined8 local_78 [2];
  undefined4 local_68;
  undefined1 local_64;
  ulonglong *local_60;
  code *local_58;
  longlong *local_50;
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  ulonglong local_30 [2];
  
  lVar2 = DAT_1405cbcc0;
  local_30[1] = 0xfffffffffffffffe;
  LOCK();
  DAT_1405cbcc0 = DAT_1405cbcc0 + 1;
  UNLOCK();
  local_40 = param_1;
  local_38 = param_2;
  local_30[0] = param_3;
  if (DAT_1405cbcc0 == 0 || lVar2 < -1) {
    local_50 = &local_40;
    local_48 = &LAB_140013190;
    puVar4 = &DAT_14055aedc;
  }
  else {
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      *(longlong *)(lVar2 + 0xe0) = *(longlong *)(lVar2 + 0xe0) + 1;
      *(undefined1 *)(lVar2 + 0xe8) = 1;
      if (DAT_1405c99c8 < 0x3ffffffe) {
        DAT_1405c99c8 = DAT_1405c99c8 + 1;
        LOCK();
        UNLOCK();
      }
      else {
        FUN_14047e2c0(&DAT_1405c99c8);
      }
      if (DAT_1405c99d0 == 0) {
        local_60 = (ulonglong *)(**(code **)(local_38 + 0x28))(local_40);
        local_50 = (longlong *)local_30[0];
        local_48._0_2_ = CONCAT11(param_5,param_4);
        local_58 = (code *)param_2;
        FUN_14035c0b7();
      }
      else {
        local_60 = (ulonglong *)(**(code **)(local_38 + 0x28))(local_40);
        local_50 = (longlong *)local_30[0];
        local_48._0_2_ = CONCAT11(param_5,param_4);
        local_58 = (code *)param_2;
        (**(code **)(DAT_1405c99d8 + 0x28))(DAT_1405c99d0,&local_60);
      }
      FUN_14035c090();
      *(undefined1 *)(lVar2 + 0xe8) = 0;
      if (param_4 == '\0') {
        local_60 = (ulonglong *)0x2;
        local_50 = (longlong *)((ulonglong)local_50 & 0xffffff0000000000);
        uVar3 = FUN_14035bf90(&local_60,"thread caused non-unwinding panic. aborting.\n",0x5b);
        FUN_14035c060(uVar3);
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_14035c310();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = (**(code **)(param_2 + 0x30))();
    local_88 = 1;
    if (lVar2 == 0) {
      param_2 = 0;
    }
    else {
      local_88 = lVar2;
    }
    local_50 = &local_88;
    local_48 = &LAB_140013150;
    puVar4 = &DAT_14055aefe;
    local_80 = param_2;
  }
  local_58 = FUN_14035bf20;
  local_60 = local_30;
  local_64 = 0;
  local_68 = 0;
  local_78[0] = 2;
  uVar3 = FUN_14035bf90(local_78,puVar4);
  FUN_14035c060(uVar3);
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


