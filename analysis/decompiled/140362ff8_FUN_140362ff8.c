// FUN_140362ff8 @ 140362ff8 size=380

void FUN_140362ff8(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_68 [2];
  undefined4 local_58;
  undefined1 local_54;
  longlong *local_50;
  code *local_48;
  longlong local_40;
  byte local_31;
  undefined8 local_30;
  
  cVar1 = DAT_1405c9a53;
  local_30 = 0xfffffffffffffffe;
  LOCK();
  DAT_1405c9a53 = 1;
  UNLOCK();
  local_40 = param_2;
  if (cVar1 == '\0') {
    local_68[0] = 2;
    local_58 = 0;
    local_54 = 0;
    local_48 = FUN_140021740;
    local_50 = &local_40;
    uVar2 = FUN_14035bf90(local_68,&DAT_14055adb0);
    FUN_14035c060(uVar2);
    local_68[0] = 2;
    local_58 = 0;
    local_54 = 0;
    local_31 = FUN_14035c3f0();
    local_31 = local_31 & 1;
    cVar1 = FUN_14035c320();
    if (cVar1 == '\0') {
      local_40 = (ulonglong)local_40._1_7_ << 8;
      local_48 = FUN_14035c820;
      local_50 = &local_40;
      uVar2 = FUN_14035bf90(local_68,&DAT_140574e6c);
      FUN_14035c060(uVar2);
    }
    else if (cVar1 == '\x01') {
      local_40 = CONCAT71(local_40._1_7_,1);
      local_48 = FUN_14035c820;
      local_50 = &local_40;
      uVar2 = FUN_14035bf90(local_68,&DAT_140574e6c);
      FUN_14035c060(uVar2);
    }
    else if (cVar1 == '\x02') {
      uVar2 = FUN_14035bf90(local_68,
                            "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n"
                            ,0x9d);
      FUN_14035c060(uVar2);
    }
    FUN_14035c7d0(&DAT_1405c9a60,local_31);
  }
  else {
    local_68[0] = 2;
    local_58 = 0;
    local_54 = 0;
    local_50 = &local_40;
    local_48 = FUN_140021740;
    uVar2 = FUN_14035bf90(local_68,&DAT_14055ae28);
    FUN_14035c060(uVar2);
  }
  return;
}


