// FUN_1404648e8 @ 1404648e8 size=211

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1404648e8(void)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x140464913;
  FUN_1404649bc(&DAT_1405cbe80);
  _DAT_1405cbdf0 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_1405cbf18 = puVar3 + 0x40;
  _DAT_1405cbf00 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_1405cbde0 = 0xc0000409;
  _DAT_1405cbde4 = 1;
  _DAT_1405cbdf8 = 1;
  DAT_1405cbe00 = 2;
  *(undefined8 *)(puVar3 + 0x20) = DAT_1405c9740;
  *(undefined8 *)(puVar3 + 0x28) = DAT_1405c9780;
  *(undefined8 *)(puVar3 + -8) = 0x1404649b5;
  DAT_1405cbf78 = _DAT_1405cbdf0;
  __raise_securityfailure(&PTR_DAT_1405b70d8);
  return;
}


