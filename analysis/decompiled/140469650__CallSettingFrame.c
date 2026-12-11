// _CallSettingFrame @ 140469650 size=64

/* Library Function - Single Match
    _CallSettingFrame
   
   Library: Visual Studio */

void _CallSettingFrame(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_140469240(param_1,*param_2);
  (*pcVar1)();
  uVar2 = FUN_140469270();
  FUN_140469240(uVar2,*param_2,2);
  return;
}


