// FUN_14034faa2 @ 14034faa2 size=296

void FUN_14034faa2(longlong *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  uVar6 = param_1[1];
  uVar2 = param_1[2];
  if (uVar2 != uVar6) {
    if (uVar6 <= uVar2) {
      FUN_14046c139(uVar2,uVar6,&PTR_s____cargo_registry_src_index_crat_140557f78);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar3 = *param_1;
    bVar1 = *(byte *)(lVar3 + uVar2);
    if (((bVar1 != 0x22) && (bVar1 != 0x5c)) && (0x1f < bVar1)) {
      uVar6 = uVar6 - (uVar2 + 1);
      lVar5 = uVar2 + lVar3 + -7;
      lVar7 = -(uVar6 & 0x7ffffffffffffff8);
      do {
        if (lVar7 == 0) {
          param_1[2] = (uVar6 & 0xfffffffffffffff8) + uVar2 + 1;
          FUN_14047d3aa();
          return;
        }
        uVar8 = *(ulonglong *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        lVar7 = lVar7 + 8;
        uVar8 = ((uVar8 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
                (uVar8 ^ 0x2222222222222222) + 0xfefefefefefefeff | uVar8 + 0xdfdfdfdfdfdfdfe0) &
                ~uVar8 & 0x8080808080808080;
      } while (uVar8 == 0);
      uVar6 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
      param_1[2] = (uVar6 >> 3 & 0x1fffffff) + (lVar5 - lVar3);
    }
  }
  return;
}


