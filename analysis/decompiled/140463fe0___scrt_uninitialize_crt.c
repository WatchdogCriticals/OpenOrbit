// __scrt_uninitialize_crt @ 140463fe0 size=41

/* Library Function - Single Match
    __scrt_uninitialize_crt
   
   Library: Visual Studio 2019 Release */

undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2)

{
  if ((DAT_1405cbd60 == '\0') || (param_2 == '\0')) {
    FUN_140464324();
    __vcrt_uninitialize(param_1);
  }
  return 1;
}


