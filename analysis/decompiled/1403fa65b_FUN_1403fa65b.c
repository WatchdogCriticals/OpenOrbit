// FUN_1403fa65b @ 1403fa65b size=282

longlong FUN_1403fa65b(longlong param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_38;
  undefined1 local_30 [8];
  longlong local_28;
  undefined1 local_20;
  
  local_38 = *(longlong *)(param_2 + 0x18);
  if (local_38 == 0) {
    return 0;
  }
  if (local_38 != *(longlong *)(param_1 + 0x218)) {
    FUN_140489246(&local_38,param_1 + 0x218);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140193de0(local_30,(*(ulonglong *)(param_1 + 0x210) &
                         *(ulonglong *)
                          (param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x48))) * 0x18 +
                         *(longlong *)(param_1 + 0x1f0));
  lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
  lVar3 = *(longlong *)(param_2 + lVar2);
  if (lVar3 == 0) {
    if (param_2 == *(longlong *)(local_28 + 8)) {
      lVar3 = *(longlong *)(param_2 + 8 + lVar2);
      *(longlong *)(local_28 + 8) = lVar3;
      goto LAB_1403fa6ed;
    }
LAB_1403fa743:
    param_2 = 0;
  }
  else {
    *(undefined8 *)(lVar3 + 8 + *(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x38)) =
         *(undefined8 *)(param_2 + 8 + lVar2);
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
    lVar3 = *(longlong *)(param_2 + 8 + lVar2);
LAB_1403fa6ed:
    if (lVar3 == 0) {
      if (param_2 != *(longlong *)(local_28 + 0x10)) goto LAB_1403fa743;
      *(undefined8 *)(local_28 + 0x10) = *(undefined8 *)(param_2 + lVar2);
    }
    else {
      *(undefined8 *)(lVar3 + *(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x38)) =
           *(undefined8 *)(param_2 + lVar2);
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38);
    }
    *(undefined8 *)(param_2 + 8 + lVar2) = 0;
    *(undefined8 *)(param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38)) = 0;
    LOCK();
    *(longlong *)(param_1 + 0x208) = *(longlong *)(param_1 + 0x208) + -1;
    UNLOCK();
  }
  FUN_1400246e3(local_28,local_20);
  return param_2;
}


