// FUN_14046cf90 @ 14046cf90 size=86

undefined8 FUN_14046cf90(void)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_140033133(1,5);
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0) {
    cVar1 = FUN_14047e470();
    if (cVar1 == '\0') {
      pcVar3 = "user code panicked";
      uVar4 = 0x12;
      goto LAB_14046cfbd;
    }
  }
  pcVar3 = "runtime dropped the dispatch task";
  uVar4 = 0x21;
LAB_14046cfbd:
  FUN_140030180(uVar2,pcVar3,uVar4);
  return uVar2;
}


