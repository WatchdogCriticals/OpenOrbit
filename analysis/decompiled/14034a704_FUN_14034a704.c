// FUN_14034a704 @ 14034a704 size=276

void FUN_14034a704(undefined1 *param_1)

{
  code *pcVar1;
  char cVar2;
  DWORD DVar3;
  HCERTSTORE pvVar4;
  undefined1 local_69;
  undefined7 local_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  undefined1 uStack_51;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  pvVar4 = CertOpenStore((LPCSTR)0x2,0,0,4,(void *)0x0);
  if (pvVar4 == (HCERTSTORE)0x0) {
    DVar3 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405574f8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405574f8;
    }
    local_48 = (ulonglong)DVar3 << 0x20 | 2;
    local_40 = 0;
    uStack_38 = 1;
    local_30 = 0;
    uStack_58 = 0x60000020;
    uStack_51 = 0;
    local_68 = SUB87(&local_40,0);
    uStack_61 = (undefined1)((ulonglong)&local_40 >> 0x38);
    uStack_60 = 0x140557638;
    uStack_59 = 0;
    cVar2 = FUN_14001fa50();
    if (cVar2 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_69,
                    &DAT_1405574d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uStack_61 = (undefined1)local_40;
    uStack_60 = (undefined7)((ulonglong)local_40 >> 8);
    uStack_59 = (undefined1)uStack_38;
    *param_1 = 0xd;
    *(ulonglong *)(param_1 + 1) = CONCAT17(uStack_61,local_68);
    *(ulonglong *)(param_1 + 9) = CONCAT17(uStack_59,uStack_60);
    *(undefined8 *)(param_1 + 0x10) = uStack_38;
    *(undefined8 *)(param_1 + 0x18) = local_30;
  }
  else {
    *(HCERTSTORE *)(param_1 + 8) = pvVar4;
    *param_1 = 0xff;
  }
  return;
}


