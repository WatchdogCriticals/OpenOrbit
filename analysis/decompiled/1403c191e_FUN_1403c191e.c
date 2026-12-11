// FUN_1403c191e @ 1403c191e size=413

void FUN_1403c191e(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 local_89;
  undefined4 local_88;
  undefined7 local_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  longlong local_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined1 local_40;
  undefined7 uStack_3f;
  longlong *local_38;
  undefined **local_30;
  undefined8 local_28;
  
  FUN_140006477(&local_88,param_2,param_3,&DAT_14048f190);
  if ((char)local_88 != '\x01') {
    if (local_88._1_1_ == '\0') {
      FUN_140006477(&local_88,param_2,param_3,&DAT_1404c2518);
      if ((char)local_88 != '\x01') {
        if (local_88._1_1_ == '\x01') goto LAB_1403c1958;
LAB_1403c1a76:
        uVar4 = 0;
        goto LAB_1403c1a78;
      }
    }
    else {
LAB_1403c1958:
      FUN_1400065eb(&local_88,param_2,param_3,&DAT_14048f190);
      if ((char)local_88 != '\x01') {
        if (local_88._1_1_ != '\x01') goto LAB_1403c1a76;
        FUN_1400065eb(&local_88,param_2,param_3,&DAT_1404c2518);
        if ((char)local_88 != '\x01') {
          uVar4 = local_88._1_1_;
          goto LAB_1403c1a78;
        }
      }
    }
  }
  local_88 = 8;
  local_38 = &local_50;
  local_50 = 0;
  local_48 = 1;
  uStack_47 = 0;
  local_40 = 0;
  uStack_3f = 0;
  local_28 = 0x60000020;
  local_30 = &PTR_DAT_140563720;
  cVar3 = FUN_140006c68();
  uVar4 = local_48;
  lVar2 = local_50;
  if (cVar3 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_89,
                  &DAT_140563700,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_60 = uStack_47;
  uStack_59 = local_40;
  uStack_58 = uStack_3f;
  FUN_1403c1abb(&local_88);
  if (lVar2 != -1) {
    *param_1 = lVar2;
    *(undefined1 *)(param_1 + 1) = uVar4;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(uStack_59,local_60);
    param_1[2] = CONCAT71(uStack_58,uStack_59);
    return;
  }
LAB_1403c1a78:
  *(undefined1 *)(param_1 + 1) = uVar4;
  *param_1 = -2;
  return;
}


