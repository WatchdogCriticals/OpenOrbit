// FUN_1402c9c8b @ 1402c9c8b size=77

undefined8 FUN_1402c9c8b(longlong param_1,undefined4 *param_2,longlong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((param_3 == 0) || (uVar1 = *(ulonglong *)(param_1 + 0x10), uVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    if (uVar1 >> 0x20 != 0) {
      FUN_14046c120("assertion failed: buf.len() <= u32::MAX as usize",0x30,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140550d10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar3 = *(undefined8 *)(param_1 + 8);
    *param_2 = (int)uVar1;
    *(undefined8 *)(param_2 + 2) = uVar3;
    uVar3 = 1;
  }
  return uVar3;
}


