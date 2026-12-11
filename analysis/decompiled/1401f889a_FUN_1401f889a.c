// FUN_1401f889a @ 1401f889a size=118

longlong FUN_1401f889a(void)

{
  longlong lVar1;
  longlong local_10;
  
  local_10 = 0;
  GetSystemTimePreciseAsFileTime(&local_10);
  if (local_10 < 0x19db1ded53e8000) {
    lVar1 = 0;
  }
  else {
    lVar1 = ((local_10 + 0xfe624e212ac18000U) % 10000000) / 10000 +
            ((local_10 + 0xfe624e212ac18000U) / 10000000) * 1000;
  }
  return lVar1;
}


