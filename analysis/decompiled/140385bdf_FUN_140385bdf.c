// FUN_140385bdf @ 140385bdf size=110

bool FUN_140385bdf(void)

{
  bool bVar1;
  undefined4 *local_10;
  undefined4 **local_8;
  
  if (DAT_1405c94d8 != 0) {
    local_8 = &local_10;
    local_10 = &DAT_1405c94c8;
    FUN_14047eb60(&DAT_1405c94d8,1,&local_8,&DAT_14055cd58,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  bVar1 = false;
  if ((DAT_1405c94c8 == 10) && (DAT_1405c94cc == 0)) {
    bVar1 = 0x4562 < DAT_1405c94d4;
  }
  return bVar1;
}


