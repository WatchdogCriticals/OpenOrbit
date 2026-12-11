// FUN_14046c750 @ 14046c750 size=530

ulonglong * FUN_14046c750(ulonglong *param_1,undefined4 param_2)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  
  if ((char)param_1[1] == '\0') {
    local_68 = 0x736f6d6570736575;
    local_60 = 0x6c7967656e657261;
    local_58 = 0x646f72616e646f6d;
    local_50 = 0x7465646279746573;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_70 = FUN_1403646e0();
    FUN_140022f3f(&local_68,&local_70,8);
    local_70 = CONCAT44(local_70._4_4_,param_2);
    FUN_140022f3f(&local_68,&local_70,4);
    uVar3 = *(ulonglong *)
             (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120
             );
    if (uVar3 < 3) {
      plVar4 = (longlong *)FUN_14047eff0(uVar3);
    }
    else {
      LOCK();
      plVar4 = (longlong *)(uVar3 - 0x10);
      lVar1 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      plVar4 = (longlong *)(uVar3 - 0x10);
    }
    local_70 = plVar4[2];
    FUN_140022f3f(&local_68,&local_70,8);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_140362120(plVar4);
    }
    uStack_30 = local_38 << 0x38 | uStack_30;
    local_50 = local_50 ^ uStack_30;
    uVar5 = local_68 + local_58;
    uVar7 = (local_50 << 0x10 | local_50 >> 0x30) ^ local_60 + local_50;
    uVar3 = (local_58 << 0xd | local_58 >> 0x33) ^ uVar5;
    uVar6 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar7;
    uVar7 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar6;
    uVar5 = local_60 + local_50 + uVar3;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
    uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar7;
    uVar7 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar5;
    uVar6 = (uVar6 ^ uStack_30) + uVar3;
    uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar6;
    uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar7;
    uVar7 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar6;
    uVar5 = uVar5 + uVar3;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
    uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar7;
    uVar7 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar5;
    uVar6 = uVar6 + uVar3;
    uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar6;
    uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar7;
    uVar7 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar6;
    uVar5 = uVar5 + uVar3;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
    uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar7;
    uVar7 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar5;
    uVar3 = uVar3 + uVar6 ^ (uVar3 << 0xd | uVar3 >> 0x33);
    uVar5 = uVar3 + uVar5;
    *param_1 = (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar3 << 0x11 | uVar3 >> 0x2f) ^
               (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar5;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return param_1;
}


