// FUN_14047e2c0 @ 14047e2c0 size=401

void FUN_14047e2c0(uint *param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint local_2c;
  
  uVar4 = *param_1;
  if (uVar4 == 0x3fffffff) {
    iVar3 = -99;
    do {
      uVar4 = *param_1;
      if (uVar4 != 0x3fffffff) break;
      bVar6 = iVar3 != 0;
      iVar3 = iVar3 + 1;
    } while (bVar6);
  }
  bVar6 = false;
  do {
    do {
      if (bVar6) {
        do {
          while( true ) {
            uVar5 = uVar4;
            uVar4 = uVar5 & 0x3fffffff;
            if ((!((uVar5 & 0x40000000) == 0 && uVar4 - 1 < 0x3ffffffd)) &&
               (!(uVar4 < 0x3ffffffe && uVar5 < 0x40000000))) break;
            LOCK();
            uVar4 = *param_1;
            bVar6 = uVar5 == uVar4;
            if (bVar6) {
              *param_1 = uVar5 + 1;
            }
            else {
              uVar5 = uVar4;
            }
            UNLOCK();
            uVar4 = uVar5;
            if (bVar6) {
              return;
            }
          }
          if (uVar4 == 0x3ffffffe) goto LAB_14047e44a;
          if ((uVar5 & 0x40000000) != 0) break;
          LOCK();
          uVar1 = *param_1;
          if (uVar5 == uVar1) {
            *param_1 = uVar5 + 0x40000000;
            uVar4 = uVar5;
          }
          else {
            uVar4 = uVar1;
          }
          UNLOCK();
        } while (uVar5 != uVar1);
      }
      else {
        do {
          while( true ) {
            uVar5 = uVar4;
            if (!(uVar5 < 0x40000000 && (uVar5 & 0x3fffffff) < 0x3ffffffe)) break;
            LOCK();
            uVar4 = *param_1;
            bVar6 = uVar5 == uVar4;
            if (bVar6) {
              *param_1 = uVar5 + 1;
            }
            else {
              uVar5 = uVar4;
            }
            UNLOCK();
            uVar4 = uVar5;
            if (bVar6) {
              return;
            }
          }
          if ((uVar5 & 0x3fffffff) == 0x3ffffffe) {
LAB_14047e44a:
            FUN_14046bfb0("too many active read locks on RwLock/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\sync\\rwlock\\futex.rs"
                          ,0x49,&DAT_14055a4d8);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          if ((uVar5 & 0x40000000) != 0) break;
          LOCK();
          uVar1 = *param_1;
          if (uVar5 == uVar1) {
            *param_1 = uVar5 + 0x40000000;
            uVar4 = uVar5;
          }
          else {
            uVar4 = uVar1;
          }
          UNLOCK();
        } while (uVar5 != uVar1);
      }
      local_2c = uVar5 | 0x40000000;
      iVar3 = WaitOnAddress(param_1,&local_2c,4,0xffffffff);
      if (iVar3 != 1) {
        GetLastError();
      }
      uVar4 = *param_1;
      bVar6 = true;
    } while (uVar4 != 0x3fffffff);
    iVar3 = -99;
    do {
      uVar4 = *param_1;
      if (uVar4 != 0x3fffffff) break;
      bVar7 = iVar3 != 0;
      iVar3 = iVar3 + 1;
    } while (bVar7);
  } while( true );
}


