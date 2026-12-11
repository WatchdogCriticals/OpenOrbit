// FUN_1403c6804 @ 1403c6804 size=481

void FUN_1403c6804(undefined8 *param_1,longlong *param_2,ushort param_3,uint param_4,uint param_5,
                  byte param_6,int param_7)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 unaff_R15;
  
  if (param_4 == 0xffffffff) {
    if (7 < param_3) {
      uVar3 = param_2[1];
      uVar5 = param_2[2];
      uVar4 = uVar3;
      if (uVar5 < uVar3) {
        uVar4 = uVar5;
      }
      if (7 < uVar3 - uVar4) {
        uVar3 = *(ulonglong *)(*param_2 + uVar4);
        param_2[2] = uVar5 + 8;
        uVar1 = 8;
        goto LAB_1403c6823;
      }
      param_2[2] = uVar3;
    }
  }
  else {
    uVar3 = (ulonglong)param_4;
    uVar1 = 0;
LAB_1403c6823:
    if (param_5 != 0xffffffff) {
      uVar2 = (ulonglong)param_5;
LAB_1403c6835:
      if ((param_6 & param_7 == -1) == 0) {
        uVar7 = 0;
      }
      else {
        uVar1 = uVar1 + 8;
        if (param_3 < uVar1) goto LAB_1403c69af;
        uVar5 = param_2[1];
        uVar4 = param_2[2];
        uVar6 = uVar5;
        if (uVar4 < uVar5) {
          uVar6 = uVar4;
        }
        if (uVar5 - uVar6 < 8) goto LAB_1403c69a5;
        unaff_R15 = *(undefined8 *)(*param_2 + uVar6);
        param_2[2] = uVar4 + 8;
        uVar7 = 1;
      }
      if (uVar1 <= param_3) {
        FUN_140432026();
        param_1[1] = (ulonglong)(param_4 == 0xffffffff || param_5 == 0xffffffff);
        param_1[2] = uVar3;
        param_1[3] = uVar2;
        param_1[4] = uVar7;
        param_1[5] = unaff_R15;
        *param_1 = 0;
        return;
      }
      *(undefined2 *)(param_1 + 2) = 1;
      param_1[3] = 0xffffffffffffffff;
      param_1[4] = 
      "ZIP64 extra-data field is the wrong length~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\zip-9.7.0\\src\\format\\find_central_directory.rs"
      ;
      param_1[5] = 0x2a;
      goto LAB_1403c69d0;
    }
    uVar1 = uVar1 + 8;
    if (uVar1 <= param_3) {
      uVar5 = param_2[1];
      uVar4 = param_2[2];
      uVar2 = uVar5;
      if (uVar4 < uVar5) {
        uVar2 = uVar4;
      }
      if (7 < uVar5 - uVar2) {
        uVar2 = *(ulonglong *)(*param_2 + uVar2);
        param_2[2] = uVar4 + 8;
        goto LAB_1403c6835;
      }
LAB_1403c69a5:
      param_2[2] = uVar5;
    }
  }
LAB_1403c69af:
  *(undefined2 *)(param_1 + 2) = 1;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = "ZIP64 extra field truncated";
  param_1[5] = 0x1b;
LAB_1403c69d0:
  *param_1 = 1;
  return;
}


