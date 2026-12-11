// FUN_140462d78 @ 140462d78 size=22

longlong FUN_140462d78(ulonglong param_1)

{
  return (longlong)(param_1 - 1 & ~param_1) >> 0x3f;
}


