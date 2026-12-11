// __vcrt_uninitialize @ 140465c48 size=25

/* Library Function - Single Match
    __vcrt_uninitialize
   
   Library: Visual Studio 2019 Release */

undefined1 __vcrt_uninitialize(char param_1)

{
  if (param_1 == '\0') {
    FUN_140466078();
    __vcrt_uninitialize_locks();
  }
  return 1;
}


