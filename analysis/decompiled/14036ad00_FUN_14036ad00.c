// FUN_14036ad00 @ 14036ad00 size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14036ad00(undefined8 *param_1)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  char local_11 [9];
  
  local_11[1] = -2;
  local_11[2] = -1;
  local_11[3] = -1;
  local_11[4] = -1;
  local_11[5] = -1;
  local_11[6] = -1;
  local_11[7] = -1;
  local_11[8] = -1;
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055cec8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_11[0] = '\0';
  if ((DAT_1405c9268 == 0) || (uVar6 = FUN_14047f4bd(local_11), local_11[0] == '\0')) {
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    lVar7 = *(longlong *)(lVar2 + 0x128);
    if (lVar7 == 0) {
      lVar5 = DAT_1405c9a48;
      do {
        if (lVar5 == -1) {
          FUN_14047e7d0();
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        lVar7 = lVar5 + 1;
        LOCK();
        bVar8 = lVar5 == DAT_1405c9a48;
        if (bVar8) {
          DAT_1405c9a48 = lVar7;
        }
        else {
          lVar5 = DAT_1405c9a48;
        }
        UNLOCK();
      } while (!bVar8);
      *(longlong *)(lVar2 + 0x128) = lVar7;
    }
    if (lVar7 == DAT_1405c9218) {
      if (DAT_1405c9220 == -1) {
        return 0xffffffff;
      }
      DAT_1405c9220 = DAT_1405c9220 + 1;
    }
    else {
      uVar6 = 0;
      LOCK();
      bVar8 = DAT_1405c9224 == 0;
      if (bVar8) {
        DAT_1405c9224 = 1;
      }
      else {
        uVar6 = (ulonglong)DAT_1405c9224;
      }
      UNLOCK();
      if (!bVar8) {
        return uVar6;
      }
      DAT_1405c9220 = 1;
      DAT_1405c9218 = lVar7;
    }
    uStack_38 = uStack_38 & 0xffffff00;
    uStack_1c = uStack_1c & 0xffffff00;
    if (DAT_1405c9228 != 0) {
      FUN_14046c200(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b138);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    DAT_1405c9228 = -1;
    FUN_14036af90(&DAT_1405c9230);
    bVar4 = DAT_1405c9224;
    _DAT_1405c9260 = (ulonglong)uStack_1c << 0x20;
    _DAT_1405c9250 = 2;
    uRam00000001405c9254 = 0;
    uRam00000001405c9258 = uStack_28;
    uRam00000001405c925c = uStack_24;
    _DAT_1405c9240 = 0;
    uRam00000001405c9244 = 0;
    uRam00000001405c9248 = uStack_38;
    uRam00000001405c924c = uStack_34;
    _DAT_1405c9230 = 0;
    uRam00000001405c9234 = 0;
    uRam00000001405c9238 = 1;
    uRam00000001405c923c = 0;
    DAT_1405c9228 = DAT_1405c9228 + 1;
    DAT_1405c9220 = DAT_1405c9220 + -1;
    uVar6 = _DAT_1405c9260;
    if (DAT_1405c9220 == 0) {
      DAT_1405c9218 = 0;
      LOCK();
      DAT_1405c9224 = 0;
      uVar6 = (ulonglong)bVar4;
      UNLOCK();
      if (bVar4 == 2) {
        uVar6 = WakeByAddressSingle(&DAT_1405c9224);
      }
    }
  }
  return uVar6;
}


