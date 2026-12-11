// FUN_1403b95e5 @ 1403b95e5 size=488

void FUN_1403b95e5(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if (param_2 != 0) {
    lVar6 = 0;
    do {
      lVar1 = param_1 + lVar6 * 0xb0;
      lVar2 = *(longlong *)(param_1 + lVar6 * 0xb0);
      if (lVar2 == -1) {
        FUN_1400011d8(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),1,1);
      }
      else {
        FUN_1400011d8(lVar2,*(undefined8 *)(lVar1 + 8),1,1);
        FUN_1400011d8(*(undefined8 *)(lVar1 + 0x18),*(undefined8 *)(lVar1 + 0x20),1,1);
        lVar2 = *(longlong *)(lVar1 + 0x78);
        if (lVar2 != -1) {
          uVar3 = *(undefined8 *)(lVar1 + 0x80);
          FUN_140001290(uVar3,*(undefined8 *)(lVar1 + 0x88));
          FUN_1400011d8(lVar2,uVar3,8,0x18);
        }
        uVar3 = *(undefined8 *)(lVar1 + 0x38);
        FUN_140001290(uVar3,*(undefined8 *)(lVar1 + 0x40));
        FUN_1400011d8(*(undefined8 *)(lVar1 + 0x30),uVar3,8,0x18);
        uVar3 = *(undefined8 *)(lVar1 + 0x50);
        FUN_140001290(uVar3,*(undefined8 *)(lVar1 + 0x58));
        FUN_1400011d8(*(undefined8 *)(lVar1 + 0x48),uVar3,8,0x18);
        lVar2 = *(longlong *)(lVar1 + 0x68);
        lVar4 = *(longlong *)(lVar1 + 0x70);
        if (lVar4 != 0) {
          plVar5 = (longlong *)(lVar2 + 0x20);
          do {
            if (plVar5[-4] == -1) {
              FUN_1400011d8(plVar5[-3],plVar5[-2],1,1);
            }
            else {
              FUN_1400011d8(plVar5[-4],plVar5[-3],1,1);
              if (*plVar5 != -1) {
                FUN_1403e2a7f(plVar5);
              }
              if (plVar5[3] != -1) {
                FUN_1403e2a7f(plVar5 + 3);
              }
            }
            plVar5 = plVar5 + 10;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        FUN_1400011d8(*(undefined8 *)(lVar1 + 0x60),lVar2,8,0x50);
        if (*(longlong *)(lVar1 + 0x90) != -1) {
          FUN_1400011d8(*(longlong *)(lVar1 + 0x90),*(undefined8 *)(lVar1 + 0x98),1,1);
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != param_2);
  }
  return;
}


