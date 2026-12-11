// FUN_1403fa2c7 @ 1403fa2c7 size=334

longlong FUN_1403fa2c7(longlong param_1,longlong param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_40;
  undefined1 local_38 [8];
  char *local_30;
  char local_28;
  
  local_40 = *(longlong *)(param_2 + 0x18);
  if (local_40 == 0) {
    return 0;
  }
  if (local_40 != *(longlong *)(param_1 + 0x198)) {
    FUN_140489246(&local_40,param_1 + 0x198);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140193de0(local_38,(*(ulonglong *)(param_1 + 400) &
                         *(ulonglong *)
                          (param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x48))) * 0x18 +
                         *(longlong *)(param_1 + 0x170));
  lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
  lVar4 = *(longlong *)(param_2 + lVar3);
  if (lVar4 == 0) {
    if (param_2 == *(longlong *)(local_30 + 8)) {
      lVar4 = *(longlong *)(param_2 + 8 + lVar3);
      *(longlong *)(local_30 + 8) = lVar4;
      goto LAB_1403fa35c;
    }
LAB_1403fa3b1:
    param_2 = 0;
  }
  else {
    *(undefined8 *)(lVar4 + 8 + *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x38)) =
         *(undefined8 *)(param_2 + 8 + lVar3);
    lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
    lVar4 = *(longlong *)(param_2 + 8 + lVar3);
LAB_1403fa35c:
    if (lVar4 == 0) {
      if (param_2 != *(longlong *)(local_30 + 0x10)) goto LAB_1403fa3b1;
      *(undefined8 *)(local_30 + 0x10) = *(undefined8 *)(param_2 + lVar3);
    }
    else {
      *(undefined8 *)(lVar4 + *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x38)) =
           *(undefined8 *)(param_2 + lVar3);
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
    }
    *(undefined8 *)(param_2 + 8 + lVar3) = 0;
    *(undefined8 *)(param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38)) = 0;
    LOCK();
    *(longlong *)(param_1 + 0x188) = *(longlong *)(param_1 + 0x188) + -1;
    UNLOCK();
  }
  if (((local_28 == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) &&
     (cVar2 = FUN_14047e470(), cVar2 == '\0')) {
    local_30[1] = '\x01';
  }
  LOCK();
  cVar2 = *local_30;
  *local_30 = '\0';
  UNLOCK();
  if (cVar2 == '\x02') {
    WakeByAddressSingle(local_30);
  }
  return param_2;
}


