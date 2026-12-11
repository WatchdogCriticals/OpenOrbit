// FUN_140325a6e @ 140325a6e size=137

void FUN_140325a6e(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  char local_2a [2];
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_20 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140555be8,0x11);
  local_1f = 0;
  local_28 = param_2;
  cVar1 = FUN_14030732a(*(undefined2 *)(param_1 + 8));
  local_2a[0] = '\x06';
  if (cVar1 != -1) {
    local_2a[0] = cVar1;
  }
  local_2a[1] = 0;
  FUN_140014a80(&local_28,&DAT_1405540ed,9,local_2a,FUN_140325f7d);
  FUN_140014c10(&local_28);
  return;
}


