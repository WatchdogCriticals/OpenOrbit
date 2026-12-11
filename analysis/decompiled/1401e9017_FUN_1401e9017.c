// FUN_1401e9017 @ 1401e9017 size=33

undefined8 FUN_1401e9017(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80004003;
  }
  else {
    SetEvent(*(HANDLE *)(param_1 + 8));
    uVar1 = 0;
  }
  return uVar1;
}


