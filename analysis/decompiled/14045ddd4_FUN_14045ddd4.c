// FUN_14045ddd4 @ 14045ddd4 size=896

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045ddd4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_928 [32];
  undefined1 local_908 [160];
  undefined1 local_868 [160];
  undefined1 local_7c8 [160];
  undefined1 local_728 [160];
  undefined1 local_688 [160];
  undefined1 local_5e8 [160];
  undefined1 local_548 [160];
  undefined1 local_4a8 [160];
  undefined1 local_408 [160];
  undefined1 local_368 [160];
  undefined1 local_2c8 [160];
  char local_228 [255];
  char acStack_129 [256];
  char cStack_29;
  ulonglong local_28;
  
  local_28 = DAT_1405c9740 ^ (ulonglong)auStack_928;
  FUN_140462014(local_228);
  FUN_140462014(acStack_129 + 1,param_4);
  FUN_1404626a0(local_728,param_3);
  FUN_14045e780(local_908,param_3);
  FUN_14046262c(local_7c8,local_908);
  FUN_1404623a4(local_908,local_7c8,local_728);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_688,local_868);
  FUN_1404623a4(local_908,local_7c8,local_688);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_5e8,local_868);
  FUN_1404623a4(local_908,local_7c8,local_5e8);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_548,local_868);
  FUN_1404623a4(local_908,local_7c8,local_548);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_4a8,local_868);
  FUN_1404623a4(local_908,local_7c8,local_4a8);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_408,local_868);
  FUN_1404623a4(local_908,local_7c8,local_408);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_368,local_868);
  FUN_1404623a4(local_908,local_7c8,local_368);
  FUN_14046262c(local_868,local_908);
  FUN_1404626a0(local_2c8,local_868);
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
      FUN_14045e598(local_908,param_1);
      cVar2 = local_228[lVar4];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_14046262c(local_868,local_908);
          FUN_140462760(local_908,local_868,local_728 + (longlong)-((int)cVar2 / 2) * 0xa0);
        }
      }
      else {
        FUN_14046262c(local_868,local_908);
        FUN_1404623a4(local_908,local_868,local_728 + (longlong)((int)cVar2 / 2) * 0xa0);
      }
      cVar2 = acStack_129[lVar4 + 1];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_14046262c(local_868,local_908);
          FUN_14045e384(local_908,local_868,&DAT_14058fae0 + (longlong)-((int)cVar2 / 2) * 0x78);
        }
      }
      else {
        FUN_14046262c(local_868,local_908);
        FUN_14045e16c(local_908,local_868,&DAT_14058fae0 + (longlong)((int)cVar2 / 2) * 0x78);
      }
      FUN_1404625d0(param_1,local_908);
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
}


