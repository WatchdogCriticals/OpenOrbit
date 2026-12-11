// FUN_1403fe94f @ 1403fe94f size=155

void FUN_1403fe94f(undefined8 *param_1,char *param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar3;
  
  uVar1 = 1;
  lVar2 = 0xf;
  pcVar3 = "not a separator";
  if ((param_3 != 0) &&
     ((((*param_2 == '\\' || (*param_2 == '/')) && (param_3 != 1)) &&
      ((param_2[1] == '\\' || (param_2[1] == '/')))))) {
    if (param_3 == 2) {
      lVar2 = 0xb;
      pcVar3 = "Empty input";
    }
    else if (param_2[2] == '?') {
      if ((param_3 != 3) && ((param_2[3] == '\\' || (param_2[3] == '/')))) {
        lVar2 = param_3 + -4;
        pcVar3 = param_2 + 4;
        uVar1 = 0;
      }
    }
    else {
      lVar2 = 10;
      pcVar3 = "Wrong byte";
    }
  }
  param_1[1] = pcVar3;
  param_1[2] = lVar2;
  *param_1 = uVar1;
  return;
}


