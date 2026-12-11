// FUN_140336d6d @ 140336d6d size=48

bool FUN_140336d6d(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 == param_3) && (*(short *)(param_2 + 0x48) == *(short *)(param_4 + 0x48))) {
    if (*(short *)(param_2 + 0x48) != 0x178) {
      return false;
    }
    bVar1 = *(short *)(param_2 + 0x4a) != *(short *)(param_4 + 0x4a);
  }
  return bVar1;
}


