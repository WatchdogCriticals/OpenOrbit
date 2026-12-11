// FUN_14030d439 @ 14030d439 size=83

void FUN_14030d439(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  bool bVar5;
  
  uVar1 = *param_2;
  if (uVar1 == param_2[-4]) {
    uVar3 = *(ulonglong *)(param_2 + 2);
    if (uVar3 < *(ulonglong *)(param_2 + -2)) goto LAB_14030d451;
  }
  else if (uVar1 < param_2[-4]) {
    uVar3 = *(ulonglong *)(param_2 + 2);
LAB_14030d451:
    puVar4 = param_2 + -4;
    *(undefined8 *)param_2 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_2 + -2);
    puVar2 = puVar4;
    if (puVar4 != param_1) {
      do {
        bVar5 = uVar1 < puVar4[-4];
        if (uVar1 == puVar4[-4]) {
          bVar5 = uVar3 < *(ulonglong *)(puVar4 + -2);
        }
        puVar2 = puVar4;
        if (!bVar5) break;
        puVar2 = puVar4 + -4;
        *(undefined8 *)puVar4 = *(undefined8 *)puVar2;
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
        puVar4 = puVar2;
      } while (puVar2 != param_1);
    }
    *puVar2 = uVar1;
    *(ulonglong *)(puVar2 + 2) = uVar3;
    return;
  }
  return;
}


