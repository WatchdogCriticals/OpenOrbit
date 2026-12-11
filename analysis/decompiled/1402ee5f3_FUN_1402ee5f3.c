// FUN_1402ee5f3 @ 1402ee5f3 size=291

void FUN_1402ee5f3(longlong param_1,longlong param_2,byte *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  longlong in_R11;
  bool bVar5;
  ulonglong local_98;
  ulonglong local_90 [3];
  ulonglong local_78 [5];
  longlong local_50;
  longlong local_48;
  ulonglong local_40;
  byte *local_38;
  byte *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_90[0] = param_2 * 8;
  if (param_4 != local_90[0]) {
    local_98 = param_4;
    FUN_14046bfdf(0,&local_98,local_90,0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_48 = param_1 + param_2 * 8;
  local_30 = param_3 + param_4;
  local_78[1] = 0;
  local_50 = param_1;
  local_40 = param_4;
  local_28 = 0;
  uStack_20 = 0;
  if (param_4 != 0) {
    bVar4 = 0;
    do {
      local_38 = param_3 + 1;
      bVar5 = in_R11 == 8;
      bVar3 = bVar4 ^ 1;
      while( true ) {
        if ((bVar3 == 0) && (!bVar5)) {
          local_78[0] = param_4;
          bVar3 = *(byte *)((longlong)local_78 + in_R11);
          in_R11 = in_R11 + 1;
          bVar5 = true;
          goto LAB_1402ee6d5;
        }
        if (local_48 == param_1) break;
        uVar1 = *(ulonglong *)(local_48 + -8);
        local_48 = local_48 + -8;
        param_4 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                  (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                  (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28
                  | uVar1 << 0x38;
        bVar4 = 1;
        in_R11 = 0;
        bVar5 = false;
        bVar3 = 0;
      }
      bVar5 = false;
      if (bVar3 == 0) {
        bVar4 = 0;
      }
LAB_1402ee6d5:
    } while ((bVar5) && (*param_3 = bVar3, param_3 = local_38, local_38 != local_30));
  }
  return;
}


