// FUN_14030f34a @ 14030f34a size=87

void FUN_14030f34a(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  uVar1 = *param_2;
  if (uVar1 == param_2[-2]) {
    uVar2 = param_2[1];
    if (uVar2 < param_2[-1]) goto LAB_14030f362;
  }
  else if (uVar1 < param_2[-2]) {
    uVar2 = param_2[1];
LAB_14030f362:
    puVar4 = param_2 + -2;
    *(undefined8 *)param_2 = *(undefined8 *)(param_2 + -2);
    puVar3 = puVar4;
    if (puVar4 != param_1) {
      do {
        bVar5 = uVar1 < puVar4[-2];
        if (uVar1 == puVar4[-2]) {
          bVar5 = uVar2 < puVar4[-1];
        }
        puVar3 = puVar4;
        if (!bVar5) break;
        puVar3 = puVar4 + -2;
        *(undefined8 *)puVar4 = *(undefined8 *)(puVar4 + -2);
        puVar4 = puVar3;
      } while (puVar3 != param_1);
    }
    *(ulonglong *)puVar3 = CONCAT44(uVar2,uVar1);
    return;
  }
  return;
}


