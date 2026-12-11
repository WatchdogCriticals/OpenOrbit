// FUN_140050b15 @ 140050b15 size=280

void FUN_140050b15(longlong param_1,longlong param_2)

{
  char cVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar4 = 0;
  FUN_14046a0b0(param_1,0,0x100);
  do {
    *(bool *)(param_1 + uVar4) = (*(byte *)(param_2 + (uVar4 >> 3)) >> ((uint)uVar4 & 7) & 1) != 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x100);
  uVar4 = 0x100;
  uVar3 = 0;
  do {
    uVar6 = 2;
    if (2 < uVar4) {
      uVar6 = uVar4;
    }
    if (6 < uVar6) {
      uVar6 = 7;
    }
    if (uVar3 < 0xff && *(char *)(param_1 + uVar3) != '\0') {
      uVar7 = 1;
      do {
        if (uVar7 == uVar4) {
          FUN_14046c139(0x100,0x100,&PTR_s____cargo_registry_src_index_crat_1404e03e8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        lVar8 = uVar7 + uVar3;
        if (*(char *)(param_1 + lVar8) != '\0') {
          cVar5 = *(char *)(param_1 + lVar8) << ((byte)uVar7 & 7);
          cVar1 = *(char *)(param_1 + uVar3) + cVar5;
          if (cVar1 < '\x10') {
            *(char *)(param_1 + uVar3) = cVar1;
            *(undefined1 *)(param_1 + lVar8) = 0;
          }
          else {
            cVar5 = *(char *)(param_1 + uVar3) - cVar5;
            if (cVar5 < -0xf) break;
            *(char *)(param_1 + uVar3) = cVar5;
            do {
              if (*(char *)(param_1 + lVar8) == '\0') {
                *(undefined1 *)(param_1 + lVar8) = 1;
                break;
              }
              *(undefined1 *)(param_1 + lVar8) = 0;
              lVar8 = lVar8 + 1;
            } while (lVar8 != 0x100);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar6);
    }
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 - 1;
    if (uVar3 == 0x100) {
      return;
    }
  } while( true );
}


