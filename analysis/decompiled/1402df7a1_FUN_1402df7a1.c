// FUN_1402df7a1 @ 1402df7a1 size=107

void FUN_1402df7a1(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined7 uStack_1f;
  
  puVar2 = (undefined8 *)FUN_1402d3ee5(param_2,&DAT_140548db8);
  if (puVar2 == (undefined8 *)0x0) {
    *(undefined1 *)(param_1 + 4) = 2;
  }
  else {
    (**(code **)*puVar2)(&local_40,puVar2 + 3,puVar2[1],puVar2[2]);
    uVar1 = *(undefined1 *)(puVar2 + 4);
    param_1[2] = local_30;
    param_1[3] = uStack_28;
    *param_1 = local_40;
    param_1[1] = uStack_38;
    param_1[4] = CONCAT71(uStack_1f,uVar1);
  }
  return;
}


