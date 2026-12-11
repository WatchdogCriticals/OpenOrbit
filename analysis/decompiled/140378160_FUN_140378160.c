// FUN_140378160 @ 140378160 size=511

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140378160(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **local_50;
  undefined8 *local_48;
  undefined8 **local_40;
  code *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_60 = (undefined8 *)&DAT_140559edc;
  local_58 = 6;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  lVar6 = *(longlong *)(lVar2 + 0x128);
  if (lVar6 == 0) {
    lVar5 = DAT_1405c9a48;
    do {
      if (lVar5 == -1) {
        FUN_14047e7d0();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      lVar6 = lVar5 + 1;
      LOCK();
      bVar8 = lVar5 == DAT_1405c9a48;
      if (bVar8) {
        DAT_1405c9a48 = lVar6;
      }
      else {
        lVar5 = DAT_1405c9a48;
      }
      UNLOCK();
    } while (!bVar8);
    *(longlong *)(lVar2 + 0x128) = lVar6;
  }
  if (lVar6 == DAT_1405c9688) {
    if (DAT_1405c9690 == -1) {
      FUN_14046c280("lock count overflow in reentrant mutex/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sync\\reentrant_lock.rs"
                    ,0x26,&DAT_14055a7e0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    DAT_1405c9690 = DAT_1405c9690 + 1;
  }
  else {
    LOCK();
    bVar8 = DAT_1405c9694 == '\0';
    if (bVar8) {
      DAT_1405c9694 = '\x01';
    }
    UNLOCK();
    if (!bVar8) {
      FUN_14047e5e0(&DAT_1405c9694);
    }
    DAT_1405c9690 = 1;
    DAT_1405c9688 = lVar6;
  }
  if (DAT_1405c9698 == 0) {
    _DAT_1405c96a0 = 2;
  }
  local_30 = &DAT_1405c9688;
  local_48 = (undefined8 *)0x0;
  local_50 = &local_30;
  cVar4 = FUN_1400131a0(&local_50,&PTR_LAB_140559a20,param_1,param_2);
  if (cVar4 == '\0') {
    if (local_48 != (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
      if ((((uint)local_48 & 3) - 2 < 2) || (((ulonglong)local_48 & 3) == 0)) goto LAB_1403782b7;
      (**(code **)((longlong)local_48 + 0x17))((longlong)local_48 + -1);
    }
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = local_48;
    if (local_48 == (undefined8 *)0x0) {
      FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                    ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
      goto LAB_14037835d;
    }
  }
LAB_1403782b7:
  piVar1 = (int *)(local_30 + 1);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *local_30 = 0;
    LOCK();
    cVar4 = *(char *)((longlong)local_30 + 0xc);
    *(char *)((longlong)local_30 + 0xc) = '\0';
    UNLOCK();
    if (cVar4 == '\x02') {
      WakeByAddressSingle((longlong)local_30 + 0xc);
    }
  }
  if (puVar7 == (undefined8 *)0x0) {
    return;
  }
  local_50 = &local_60;
  local_48 = (undefined8 *)&LAB_140013150;
  local_38 = FUN_14001fa50;
  local_40 = &local_30;
  local_30 = puVar7;
  FUN_14046bfb0(&DAT_140559b10,&local_50,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559b78);
LAB_14037835d:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


