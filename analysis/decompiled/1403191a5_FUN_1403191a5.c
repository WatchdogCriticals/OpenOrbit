// FUN_1403191a5 @ 1403191a5 size=224

void FUN_1403191a5(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  byte *pbVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar3 = 1;
  pbVar2 = (byte *)FUN_140312e79(param_2);
  if (pbVar2 == (byte *)0x0 || lVar3 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = "u8";
    param_1[3] = 2;
  }
  else {
    uVar5 = (ulonglong)*pbVar2;
    if (uVar5 < 0x21) {
      uVar4 = uVar5;
      lVar3 = FUN_140312e79(param_2);
      if (lVar3 != 0) {
        local_28 = 0;
        uStack_20 = 0;
        local_38 = 0;
        uStack_30 = 0;
        if (uVar4 < uVar5) {
          FUN_14046c060(0,uVar5,uVar4,&PTR_s____cargo_registry_src_index_crat_1405549d8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        FUN_140469a10(&local_38,lVar3,uVar5);
        param_1[1] = local_38;
        param_1[2] = uStack_30;
        param_1[3] = local_28;
        param_1[4] = uStack_20;
        param_1[5] = uVar5;
        *param_1 = 0;
        return;
      }
      *(undefined1 *)(param_1 + 1) = 0xc;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0xf;
    }
    param_1[2] = "SessionID";
    param_1[3] = 9;
  }
  *param_1 = 1;
  return;
}


