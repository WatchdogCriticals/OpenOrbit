// FUN_14047eff0 @ 14047eff0 size=266

void FUN_14047eff0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 local_38 [2];
  undefined4 local_28;
  undefined1 local_24;
  longlong *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if (param_1 == 0) {
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    *(undefined8 *)(lVar2 + 0x120) = 1;
    if (*(longlong *)(lVar2 + 0x128) == 0) {
      lVar4 = DAT_1405c9a48;
      do {
        if (lVar4 == -1) {
          FUN_14047e7d0();
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        lVar1 = lVar4 + 1;
        LOCK();
        bVar6 = lVar4 == DAT_1405c9a48;
        if (bVar6) {
          DAT_1405c9a48 = lVar1;
        }
        else {
          lVar4 = DAT_1405c9a48;
        }
        UNLOCK();
      } while (!bVar6);
      *(longlong *)(lVar2 + 0x128) = lVar1;
    }
    local_20 = (longlong *)FUN_140365260();
    FUN_140361d20();
    LOCK();
    lVar4 = *local_20;
    *local_20 = *local_20 + 1;
    UNLOCK();
    if (*local_20 != 0 && SCARRY8(lVar4,1) == *local_20 < 0) {
      *(longlong **)(lVar2 + 0x120) = local_20 + 2;
      return;
    }
  }
  else {
    if (param_1 == 1) {
      local_38[0] = 2;
      local_28 = 0;
      local_24 = 0;
      uVar5 = FUN_14035bf90(local_38,&DAT_14055b3a8,0xf3);
      FUN_14035c060(uVar5);
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_14046bfb0("use of std::thread::current() is not possible after the thread\'s local data has been destroyed/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\thread\\current.rs"
                  ,0xbd,&DAT_14055b390);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


