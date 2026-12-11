// FUN_14002df86 @ 14002df86 size=414

char * FUN_14002df86(undefined8 param_1,char *param_2)

{
  code *pcVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  undefined1 local_28;
  undefined2 local_20;
  
  local_60 = 0;
  local_40 = 0;
  local_30 = 0x4000000040;
  local_28 = 1;
  local_20 = 1;
  local_58 = param_2;
  local_50 = param_1;
  local_48 = param_2;
  local_38 = param_2;
  pcVar2 = (char *)FUN_14002e124(&local_60);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "split always has at least 1 item";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404c0620;
  }
  else {
    if (param_2 == (char *)0x0) {
      FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_1404c0638);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (*pcVar2 != '[') {
      pcVar5 = (char *)0x0;
      while( true ) {
        pcVar4 = pcVar2 + (longlong)pcVar5;
        if (&DAT_0000000f < param_2 + -(longlong)pcVar5) {
          uVar3 = FUN_140017b30(0x3a);
          pcVar7 = pcVar4;
          if ((uVar3 & 1) == 0) {
            return pcVar2;
          }
        }
        else {
          if (param_2 == pcVar5) {
            return pcVar2;
          }
          pcVar7 = (char *)0x0;
          while (pcVar4[(longlong)pcVar7] != ':') {
            pcVar7 = pcVar7 + 1;
            if (param_2 + -(longlong)pcVar5 == pcVar7) {
              return pcVar2;
            }
          }
        }
        if ((pcVar7 + (longlong)pcVar5 < param_2) &&
           (pcVar2[(longlong)(pcVar7 + (longlong)pcVar5)] == ':')) break;
        pcVar5 = pcVar5 + (longlong)pcVar7 + 1;
        if (param_2 < pcVar5) {
          return pcVar2;
        }
      }
      return pcVar2;
    }
    pcVar5 = (char *)0x0;
    do {
      while( true ) {
        pcVar4 = pcVar2 + (longlong)pcVar5;
        if (&DAT_0000000f < param_2 + -(longlong)pcVar5) {
          uVar3 = FUN_140017b30(0x5d);
          if ((uVar3 & 1) == 0) goto LAB_14002e04c;
          pcVar7 = pcVar4;
        }
        else {
          if (param_2 == pcVar5) goto LAB_14002e04c;
          pcVar7 = (char *)0x0;
          while (pcVar4[(longlong)pcVar7] != ']') {
            pcVar7 = pcVar7 + 1;
            if (param_2 + -(longlong)pcVar5 == pcVar7) goto LAB_14002e04c;
          }
        }
        pcVar4 = pcVar7 + (longlong)pcVar5 + 1;
        pcVar7 = pcVar7 + (longlong)pcVar5;
        pcVar5 = pcVar4;
        if (pcVar7 < param_2) break;
        if (param_2 < pcVar4) goto LAB_14002e04c;
      }
    } while ((pcVar4 <= param_2) && (pcVar2[(longlong)pcVar7] != ']'));
    if (pcVar2[(longlong)pcVar7] == ']') {
      pcVar7 = pcVar7 + 1;
      if ((pcVar7 != param_2) && (pcVar2[(longlong)pcVar7] < -0x40)) {
        FUN_14046c1c0(pcVar2,param_2,0,pcVar7,&PTR_s____cargo_registry_src_index_crat_1404c0688);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      return pcVar2;
    }
LAB_14002e04c:
    pcVar2 = &DAT_1404c0650;
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404c0670;
  }
  FUN_14046c280(pcVar2,0x20,ppuVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


