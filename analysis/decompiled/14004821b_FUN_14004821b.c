// FUN_14004821b @ 14004821b size=185

ulonglong FUN_14004821b(ulonglong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 local_19;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar7 = param_1;
  uVar5 = FUN_1400482d4();
  if (((uVar5 & 1) != 0) && (uVar7 = param_1, iVar4 = FUN_140048346(param_1), iVar4 == 0x2f)) {
    uVar8 = 10;
    uVar7 = param_1;
    uVar6 = FUN_140048382(param_1,10,2,0x21);
    if ((uVar6 & 1) != 0) {
      if (0x20 < (byte)uVar8) {
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_19,&DAT_1404df588,
                      &PTR_s____cargo_registry_src_index_crat_1404df558);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar7 = (uVar5 & 0xffffffffff) >> 8 | (uVar8 & 0xff) << 0x20;
      bVar3 = 1;
      goto LAB_140048297;
    }
  }
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  bVar3 = 0;
LAB_140048297:
  return (ulonglong)bVar3 | uVar7 << 8;
}


