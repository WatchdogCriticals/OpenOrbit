// FUN_14047e520 @ 14047e520 size=182

void FUN_14047e520(undefined8 *param_1,longlong param_2,LPVOID param_3,ulonglong param_4,
                  LPVOID param_5,ulonglong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong dwBytes;
  longlong lVar3;
  HANDLE hHeap;
  LPVOID pvVar4;
  undefined8 uVar5;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_6;
  dwBytes = SUB168(auVar1 * auVar2,0);
  uVar5 = 1;
  if (0x8000000000000000U - (longlong)param_5 < dwBytes || SUB168(auVar1 * auVar2,8) != 0) {
    lVar3 = 8;
    dwBytes = 0;
    goto LAB_14047e5c2;
  }
  if (param_2 == 0) {
    if (dwBytes != 0) {
      pvVar4 = (LPVOID)FUN_140361f10(0,dwBytes);
      goto joined_r0x00014047e5a6;
    }
    pvVar4 = param_5;
  }
  else {
    hHeap = GetProcessHeap();
    pvVar4 = HeapReAlloc(hHeap,0,param_3,dwBytes);
joined_r0x00014047e5a6:
    if (pvVar4 == (LPVOID)0x0) {
      param_1[1] = param_5;
      lVar3 = 0x10;
      goto LAB_14047e5c2;
    }
  }
  param_1[1] = pvVar4;
  lVar3 = 0x10;
  uVar5 = 0;
LAB_14047e5c2:
  *(ulonglong *)((longlong)param_1 + lVar3) = dwBytes;
  *param_1 = uVar5;
  return;
}


