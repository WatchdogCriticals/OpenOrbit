// FUN_140017d40 @ 140017d40 size=327

void FUN_140017d40(byte *param_1,ulonglong param_2,ushort param_3,ulonglong param_4,
                  undefined2 *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b54b8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*param_1 < 0x31) {
    FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b54f0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_5 = 2;
  if ((short)param_3 < 1) {
    uVar3 = -(longlong)(short)param_3;
    *(char **)(param_5 + 4) = "0.";
    *(undefined8 *)(param_5 + 8) = 2;
    param_5[0xc] = 0;
    *(ulonglong *)(param_5 + 0x10) = uVar3;
    param_5[0x18] = 2;
    *(byte **)(param_5 + 0x1c) = param_1;
    *(ulonglong *)(param_5 + 0x20) = param_2;
    uVar2 = param_4 - param_2;
    if (param_4 < param_2 || uVar2 == 0) {
      return;
    }
    if (uVar2 <= uVar3) {
      return;
    }
    param_4 = uVar2 + (longlong)(short)param_3;
  }
  else {
    uVar2 = (ulonglong)param_3;
    *(byte **)(param_5 + 4) = param_1;
    uVar3 = param_2 - uVar2;
    if (param_2 < uVar2 || uVar3 == 0) {
      *(ulonglong *)(param_5 + 8) = param_2;
      param_5[0xc] = 0;
      *(ulonglong *)(param_5 + 0x10) = uVar2 - param_2;
      if (param_4 == 0) {
        return;
      }
      param_5[0x18] = 2;
      *(undefined **)(param_5 + 0x1c) = &DAT_140575e0b;
      *(undefined8 *)(param_5 + 0x20) = 1;
    }
    else {
      *(ulonglong *)(param_5 + 8) = uVar2;
      param_5[0xc] = 2;
      *(undefined **)(param_5 + 0x10) = &DAT_140575e0b;
      *(undefined8 *)(param_5 + 0x14) = 1;
      param_5[0x18] = 2;
      *(byte **)(param_5 + 0x1c) = param_1 + uVar2;
      *(ulonglong *)(param_5 + 0x20) = uVar3;
      bVar4 = param_4 < uVar3;
      param_4 = param_4 - uVar3;
      if (bVar4 || param_4 == 0) {
        return;
      }
    }
  }
  param_5[0x24] = 0;
  *(ulonglong *)(param_5 + 0x28) = param_4;
  return;
}


