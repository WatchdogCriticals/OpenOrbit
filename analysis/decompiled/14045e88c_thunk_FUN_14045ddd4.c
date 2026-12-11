// thunk_FUN_14045ddd4 @ 14045e88c size=5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_14045ddd4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_928 [32];
  undefined1 auStack_908 [160];
  undefined1 auStack_868 [160];
  undefined1 auStack_7c8 [160];
  undefined1 auStack_728 [160];
  undefined1 auStack_688 [160];
  undefined1 auStack_5e8 [160];
  undefined1 auStack_548 [160];
  undefined1 auStack_4a8 [160];
  undefined1 auStack_408 [160];
  undefined1 auStack_368 [160];
  undefined1 auStack_2c8 [160];
  char acStack_228 [255];
  char acStack_129 [256];
  char cStack_29;
  ulonglong uStack_28;
  
  uStack_28 = DAT_1405c9740 ^ (ulonglong)auStack_928;
  FUN_140462014(acStack_228);
  FUN_140462014(acStack_129 + 1,param_4);
  FUN_1404626a0(auStack_728,param_3);
  FUN_14045e780(auStack_908,param_3);
  FUN_14046262c(auStack_7c8,auStack_908);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_728);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_688,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_688);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_5e8,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_5e8);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_548,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_548);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_4a8,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_4a8);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_408,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_408);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_368,auStack_868);
  FUN_1404623a4(auStack_908,auStack_7c8,auStack_368);
  FUN_14046262c(auStack_868,auStack_908);
  FUN_1404626a0(auStack_2c8,auStack_868);
  FUN_14046a0b0(param_1,0,0x28);
  FUN_14046a0b0(param_1 + 0x28,0,0x28);
  *(undefined8 *)(param_1 + 0x28) = 1;
  FUN_14046a0b0(param_1 + 0x50,0,0x28);
  iVar3 = 0xff;
  *(undefined8 *)(param_1 + 0x50) = 1;
  lVar4 = 0;
  do {
    if ((acStack_129[lVar4] != '\0') || (acStack_129[lVar4 + 0x100] != '\0')) break;
    iVar3 = iVar3 + -1;
    lVar1 = lVar4 + 0xfe;
    lVar4 = lVar4 + -1;
  } while (-1 < lVar1);
  lVar4 = (longlong)iVar3;
  if (-1 < iVar3) {
    do {
      FUN_14045e598(auStack_908,param_1);
      cVar2 = acStack_228[lVar4];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_14046262c(auStack_868,auStack_908);
          FUN_140462760(auStack_908,auStack_868,auStack_728 + (longlong)-((int)cVar2 / 2) * 0xa0);
        }
      }
      else {
        FUN_14046262c(auStack_868,auStack_908);
        FUN_1404623a4(auStack_908,auStack_868,auStack_728 + (longlong)((int)cVar2 / 2) * 0xa0);
      }
      cVar2 = acStack_129[lVar4 + 1];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_14046262c(auStack_868,auStack_908);
          FUN_14045e384(auStack_908,auStack_868,&DAT_14058fae0 + (longlong)-((int)cVar2 / 2) * 0x78)
          ;
        }
      }
      else {
        FUN_14046262c(auStack_868,auStack_908);
        FUN_14045e16c(auStack_908,auStack_868,&DAT_14058fae0 + (longlong)((int)cVar2 / 2) * 0x78);
      }
      FUN_1404625d0(param_1,auStack_908);
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
}


