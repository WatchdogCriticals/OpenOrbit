// FUN_1403ff1f0 @ 1403ff1f0 size=186

void FUN_1403ff1f0(longlong *param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                  undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  if (uVar1 < param_4) {
    local_28 = 0;
    local_20 = param_4;
  }
  else {
    if (param_3 <= param_4) {
      lVar2 = *(longlong *)(param_2 + 8);
      if ((param_3 == 0 || uVar1 <= param_3) || (-0x41 < *(char *)(lVar2 + param_3))) {
        if ((param_4 == 0 || uVar1 <= param_4) || (-0x41 < *(char *)(lVar2 + param_4))) {
          param_1[2] = param_2;
          param_1[3] = param_3;
          param_1[4] = param_4;
          *param_1 = lVar2 + param_3;
          param_1[1] = lVar2 + param_4;
          return;
        }
        pcVar4 = "assertion failed: self.is_char_boundary(end)";
        uVar5 = 0x2c;
      }
      else {
        pcVar4 = "assertion failed: self.is_char_boundary(start)";
        uVar5 = 0x2e;
      }
      FUN_14046c120(pcVar4,uVar5);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_28 = 1;
    local_20 = param_3;
  }
  local_18 = param_4;
  FUN_14046c180(&local_28,uVar1,param_5);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


