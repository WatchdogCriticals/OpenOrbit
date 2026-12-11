// FUN_140285c45 @ 140285c45 size=724

void FUN_140285c45(longlong param_1)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 uVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  longlong local_368;
  char local_360;
  undefined1 local_2c1;
  undefined1 local_2a0 [24];
  undefined1 local_288 [24];
  char local_270;
  int local_268 [2];
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  longlong local_1e0;
  undefined1 local_1d0 [360];
  undefined1 local_68 [24];
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_140469a10(local_1d0,param_1 + 0x200,400);
  FUN_1400b2983(local_268,param_1);
  if (local_268[0] == -1) {
    local_378 = local_250;
    uStack_374 = uStack_24c;
    uStack_370 = uStack_248;
    uStack_36c = uStack_244;
    local_388 = local_260;
    uStack_384 = uStack_25c;
    uStack_380 = uStack_258;
    uStack_37c = uStack_254;
    local_390 = 1;
    FUN_14009f6b9(param_1 + 0x200,local_50,&local_390,local_68,local_48,local_44);
    goto LAB_140285ee2;
  }
  lVar6 = FUN_14018b12e(*(longlong *)(local_1e0 + 0x14b8) + 0x10);
  if (lVar6 == 0) {
    FUN_1404776b3();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140193de0(&local_390,lVar6 + 0x20);
  uVar4 = (undefined1)uStack_380;
  lVar3 = CONCAT44(uStack_384,local_388);
  cVar5 = *(char *)(lVar3 + 0x38);
  FUN_14018bda3(&local_390,*(undefined8 *)(lVar3 + 0x10),*(undefined8 *)(lVar3 + 0x18));
  FUN_14018bfcc(&local_378,*(undefined8 *)(lVar3 + 0x28),*(undefined8 *)(lVar3 + 0x30));
  lVar8 = *(longlong *)(lVar3 + 0x10);
  lVar7 = *(longlong *)(lVar3 + 0x18);
  *(undefined8 *)(lVar3 + 0x18) = 0;
  local_360 = cVar5;
  for (; lVar7 != 0; lVar7 = lVar7 + -1) {
    FUN_14018bc8f(lVar8);
    lVar8 = lVar8 + 0x98;
  }
  cVar1 = *(char *)(lVar3 + 0x38);
  if (cVar1 == cVar5) {
    uVar9 = *(undefined8 *)(lVar3 + 0x10);
    lVar8 = *(longlong *)(lVar3 + 0x18);
    if (((lVar8 != CONCAT44(uStack_37c,uStack_380)) ||
        (cVar5 = FUN_1401e7674(uVar9,CONCAT44(uStack_384,local_388),lVar8), cVar5 == '\0')) ||
       (*(longlong *)(lVar3 + 0x30) != local_368)) goto LAB_140285e00;
    cVar5 = FUN_1401e77c6(*(undefined8 *)(lVar3 + 0x28),CONCAT44(uStack_36c,uStack_370));
    if (cVar5 == '\0') goto LAB_140285e00;
    FUN_14018b2f7(&local_390);
    FUN_1401e7886(&local_378);
    FUN_1400246e3(lVar3,uVar4);
  }
  else {
    uVar9 = *(undefined8 *)(lVar3 + 0x10);
    lVar8 = *(longlong *)(lVar3 + 0x18);
LAB_140285e00:
    FUN_14018bda3(local_2a0,uVar9,lVar8);
    FUN_14018bfcc(local_288,*(undefined8 *)(lVar3 + 0x28),*(undefined8 *)(lVar3 + 0x30));
    local_270 = cVar1;
    FUN_14018b2f7(&local_390);
    FUN_1401e7886(&local_378);
    FUN_1400246e3(lVar3,uVar4);
    lVar8 = FUN_1400ae8c4(*(longlong *)(local_1e0 + 0x14b8) + 0x10);
    if (lVar8 == 0) {
      FUN_1404731bf();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_1400ae536(&local_390,lVar8);
    FUN_1400ae81b(&local_390);
    FUN_1401e78d3(lVar6,local_2a0,local_2c1);
    FUN_1401e7bf9(&local_390,local_1e0,local_2a0);
    if (local_390 != -1) {
      FUN_1400827b6(&local_390);
    }
  }
  FUN_14007ea27(local_268);
  local_390 = CONCAT71(local_390._1_7_,0xff);
  FUN_14022f3fe(param_1 + 0x200);
LAB_140285ee2:
  FUN_1400855b0(param_1 + 0x390);
  FUN_140085521(param_1);
  return;
}


