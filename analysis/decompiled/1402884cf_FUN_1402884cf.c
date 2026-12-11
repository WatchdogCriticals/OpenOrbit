// FUN_1402884cf @ 1402884cf size=508

void FUN_1402884cf(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined8 local_408;
  char *local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined4 *local_3d8;
  undefined8 local_3d0;
  undefined1 local_3c0 [360];
  undefined1 local_258 [24];
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230 [512];
  
  FUN_140469a10(local_230,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3c0,lVar1,400);
  local_408 = *(undefined8 *)(param_1 + 0x3a0);
  local_3d8 = &local_418;
  local_418 = *(undefined4 *)(param_1 + 0x390);
  uStack_414 = *(undefined4 *)(param_1 + 0x394);
  uStack_410 = *(undefined4 *)(param_1 + 0x398);
  uStack_40c = *(undefined4 *)(param_1 + 0x39c);
  local_3d0 = 0;
  local_400 = "monitor_watch";
  local_3f8 = 0xd;
  uStack_3f0 = "mon";
  local_3e8 = 7;
  uStack_3e0 = local_230;
  FUN_14028e83e(&local_438);
  if ((char)local_438 == -1) {
    lVar3 = *(longlong *)CONCAT44(uStack_42c,uStack_430);
    uVar10 = (int)lVar3 + 0x10;
    FUN_140193de0(&local_400);
    lVar6 = local_3f8;
    uVar11 = CONCAT71((int7)((ulonglong)param_1 >> 8),(undefined1)uStack_3f0);
    uVar2 = *(uint *)(local_3f8 + 0xc0);
    if (uVar2 == 0xffffffff) {
      bVar5 = true;
    }
    else {
      uVar8 = *(ulonglong *)(local_3f8 + 0xb8);
      uVar7 = FUN_1403646e0();
      bVar5 = uVar8 <= uVar7;
      if (uVar7 == uVar8) {
        bVar5 = uVar2 <= uVar10;
      }
    }
    uVar8 = FUN_1403646e0();
    if (0xfffffffffffffff3 < uVar8) {
LAB_1402886b1:
      FUN_14046c280(&DAT_14055c260,0x28,&DAT_140541688);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar9 = uVar8 + 0xc;
    if (999999999 < uVar10) {
      if (lVar9 == -1) goto LAB_1402886b1;
      lVar9 = uVar8 + 0xd;
      uVar10 = uVar10 + 0xc4653600;
    }
    *(longlong *)(lVar6 + 0xb8) = lVar9;
    *(uint *)(lVar6 + 0xc0) = uVar10;
    FUN_1400246e3(lVar6,uVar11 & 0xffffffff);
    if (bVar5) {
      LOCK();
      *(int *)(lVar3 + 0xd8) = *(int *)(lVar3 + 0xd8) + 1;
      UNLOCK();
      WakeByAddressAll(lVar3 + 0xd8);
    }
    local_400 = (char *)CONCAT71(local_400._1_7_,0xff);
    FUN_14022f3fe(lVar1);
  }
  else {
    local_3e8 = CONCAT44(uStack_424,local_428);
    uStack_3e0 = (undefined1 *)CONCAT44(uStack_41c,uStack_420);
    local_3f8 = CONCAT44(uStack_434,local_438);
    uStack_3f0 = (char *)CONCAT44(uStack_42c,uStack_430);
    local_400 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_240,&local_400,local_258,local_238,local_234);
  }
  FUN_1400855b0(&local_418);
  FUN_140085521(local_230);
  return;
}


