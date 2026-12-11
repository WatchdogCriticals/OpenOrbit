// FUN_140462d4c @ 140462d4c size=27

ulonglong FUN_140462d4c(ulonglong param_1,longlong param_2,byte param_3)

{
  return param_1 >> (param_3 & 0x3f) |
         (ulonglong)((uint)(param_2 << (0x40 - param_3 & 0x3f)) & 0x1f);
}


