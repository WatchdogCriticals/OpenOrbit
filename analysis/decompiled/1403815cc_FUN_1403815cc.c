// FUN_1403815cc @ 1403815cc size=149

void FUN_1403815cc(undefined8 *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined4 local_14;
  
  local_20 = 0;
  if (param_2 != '\0') {
    local_14 = 0;
    PdhEnumObjectsW(0,0,0,&local_14,100,1);
  }
  uVar4 = 0;
  iVar3 = PdhOpenQueryW(0,0,&local_20);
  uVar2 = local_20;
  if (iVar3 == 0) {
    uVar1 = FUN_1400490af();
    *param_1 = &DAT_140576b30;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = uVar1;
    param_1[5] = uVar4;
    param_1[6] = uVar2;
    param_1[7] = 0;
  }
  else {
    *param_1 = 0;
  }
  return;
}


