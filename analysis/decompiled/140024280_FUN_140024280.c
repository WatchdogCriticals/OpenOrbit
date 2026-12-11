// FUN_140024280 @ 140024280 size=84

bool FUN_140024280(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char local_30 [8];
  longlong local_28;
  longlong local_20;
  
  FUN_140014410(local_30);
  if (local_30[0] == '\0') {
    cVar1 = FUN_140023d49(param_1,1,local_28,local_20 + local_28,0,param_4);
    bVar2 = cVar1 == '\0';
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


