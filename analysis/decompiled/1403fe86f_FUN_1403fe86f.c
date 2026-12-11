// FUN_1403fe86f @ 1403fe86f size=224

void FUN_1403fe86f(undefined8 *param_1)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  char local_48 [8];
  byte *local_40;
  longlong local_38;
  
  FUN_1403fe94f(local_48);
  if (local_48[0] == '\0') {
    if (local_38 == 0) {
      pcVar4 = "take(cnt) not enough bytes";
      lVar3 = 0x1a;
    }
    else {
      bVar1 = *local_40;
      if (0x19 < (bVar1 & 0xffffffdf) - 0x41) {
        pcVar4 = "drive not alphabetic";
        lVar3 = 0x14;
        if ((bVar1 < 0xaa) || (cVar2 = FUN_140017e90(bVar1), cVar2 == '\0')) goto LAB_1403fe936;
      }
      if (local_38 == 1) {
        pcVar4 = "Empty input";
        lVar3 = 0xb;
      }
      else {
        if (local_40[1] == 0x3a) {
          *param_1 = local_40 + 2;
          param_1[1] = local_38 + -2;
          *(undefined1 *)(param_1 + 2) = 2;
          *(byte *)((longlong)param_1 + 0x11) = ((byte)(bVar1 + 0x9f) < 0x1a) << 5 ^ bVar1;
          return;
        }
        pcVar4 = "Wrong byte";
        lVar3 = 10;
      }
    }
  }
  else {
    lVar3 = local_38;
    pcVar4 = (char *)local_40;
  }
LAB_1403fe936:
  *param_1 = pcVar4;
  param_1[1] = lVar3;
  *(undefined1 *)(param_1 + 2) = 0xff;
  return;
}


