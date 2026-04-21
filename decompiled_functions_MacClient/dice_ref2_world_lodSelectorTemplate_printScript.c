/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::lodSelectorTemplate_printScript
 * Entry: 0007f7e8
 * Naming: semantic
 */


/* dice::ref2::world::lodSelectorTemplate_printScript() */

void __thiscall dice::ref2::world::lodSelectorTemplate_printScript(world *this)

{
  IConsoleSaveable *pIVar1;
  char cVar4;
  int iVar2;
  char *pcVar3;
  int *local_20;
  string local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::io::IConsoleSaveable,dice::ref2::io::IID_IConsoleSaveable>
                     ();
  if (pIVar1 != (IConsoleSaveable *)0x0) {
    local_20 = (int *)0x0;
    cVar4 = SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::create
                      ((SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *)
                       &local_20,(uint)-8.963642e-39);
    if (cVar4 != '\0') {
      (**(code **)(*(int *)pIVar1 + 0xc))(pIVar1,local_20);
      iVar2 = (**(code **)(*local_20 + 0x30))();
      if (iVar2 != 0) {
        pcVar3 = (char *)(**(code **)(*local_20 + 0x34))();
        std::string::string(&local_1c,pcVar3);
        iVar2 = (**(code **)(*local_20 + 0x30))();
        if (((ulonglong)(byte)local_1c << 0x20) >> 0x27 == 0) {
          local_14 = auStack_1b;
        }
        local_14[iVar2] = 0;
        std::string::string((string *)this,&local_1c);
        std::string::~string(&local_1c);
        if (local_20 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_20 + 4))();
        return;
      }
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  std::string::string((string *)this,"");
  return;
}


