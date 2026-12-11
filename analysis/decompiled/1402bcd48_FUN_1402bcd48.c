// FUN_1402bcd48 @ 1402bcd48 size=256

void FUN_1402bcd48(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  do {
    FUN_1402bcc73(&local_68,param_1);
    iVar2 = (int)local_68;
    if (local_68 != 0) {
      if (iVar2 == 2) break;
      if (local_60 != 0) {
        (**(code **)(local_60 + 0x20))(local_48,local_58,local_50);
      }
    }
    (**(code **)(local_40 + 0x20))(local_28,local_38,local_30);
  } while (iVar2 != 2);
  lVar1 = *(longlong *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (*(longlong *)(param_1 + 0x40) != lVar1) {
    uVar4 = (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar1) / 0x68;
    puVar3 = (undefined8 *)(lVar1 + 0x58);
    do {
      if (puVar3[-3] != 0) {
        (**(code **)(puVar3[-3] + 0x20))(*puVar3,puVar3[-2],puVar3[-1]);
      }
      (**(code **)(puVar3[-8] + 0x20))(puVar3[-5],puVar3[-7],puVar3[-6]);
      puVar3 = puVar3 + 0xd;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x28),8,0x68);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),8,0x48);
  return;
}


