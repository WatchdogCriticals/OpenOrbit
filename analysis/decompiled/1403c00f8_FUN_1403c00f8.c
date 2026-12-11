// FUN_1403c00f8 @ 1403c00f8 size=197

void FUN_1403c00f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  char local_48 [8];
  longlong local_40;
  ulonglong local_38;
  
  uVar1 = param_2[1];
  lVar5 = param_2[2];
  lVar3 = FUN_140367780(uVar1,lVar5);
  if (lVar3 == 0) {
    uVar4 = 0x8000000000000015;
    goto LAB_1403c0196;
  }
  cVar2 = FUN_140022bfb(lVar3);
  if ((cVar2 != '\0') && (FUN_140014410(local_48,lVar3,lVar5), local_48[0] == '\0')) {
    if (local_38 < 5) {
      if (local_38 == 4) goto LAB_1403c0172;
    }
    else if (-0x41 < *(char *)(local_40 + 4)) {
LAB_1403c0172:
      lVar5 = local_38 - 4;
      lVar3 = local_40 + 4;
    }
  }
  FUN_140003e60(param_1 + 1,lVar3,lVar5);
  uVar4 = 0xffffffffffffffff;
LAB_1403c0196:
  *param_1 = uVar4;
  FUN_1400011d8(*param_2,uVar1,1,1);
  return;
}


