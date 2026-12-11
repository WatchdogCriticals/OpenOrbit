// FUN_14003614f @ 14003614f size=82

longlong FUN_14003614f(undefined4 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  
  puVar6 = (undefined4 *)FUN_140361f10(0,0x18);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar1 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(puVar6 + 4) = uVar1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  *puVar6 = *param_1;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
  lVar7 = FUN_140004050(CONCAT71((int7)((ulonglong)uVar1 >> 8),0x23),puVar6,&PTR_FUN_1404c2940);
  return lVar7 + 1;
}


