// FUN_14030a96f @ 14030a96f size=98

ulonglong FUN_14030a96f(longlong *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  ulonglong unaff_RDI;
  
  puVar1 = (ushort *)param_1[1];
  puVar3 = (ushort *)*param_1;
  do {
    if (puVar3 == puVar1) {
      unaff_RDI = CONCAT62((int6)(unaff_RDI >> 0x10),0xffff);
      break;
    }
    *param_1 = (longlong)(puVar3 + 2);
    unaff_RDI = (ulonglong)*puVar3;
    uVar2 = FUN_1403064d8(unaff_RDI,puVar3[1]);
    puVar3 = puVar3 + 2;
  } while ((ushort)(uVar2 << 8 | uVar2 >> 8) < 0x300 || (uVar2 >> 8 & 0xfc) == 0);
  return unaff_RDI & 0xffffffff;
}


