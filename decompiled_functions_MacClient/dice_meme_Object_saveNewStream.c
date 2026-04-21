/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::saveNewStream
 * Entry: 0052dc54
 * Naming: semantic
 */


/* dice::meme::Object::saveNewStream(dice::meme::System&, dice::meme::Object*&) */

undefined8 dice::meme::Object::saveNewStream(System *param_1,Object **param_2)

{
  undefined8 uVar1;
  char cVar4;
  int iVar2;
  OStream *pOVar3;
  undefined1 auStack_930 [256];
  ClassOStream aCStack_830 [2096];
  
  if (*param_2 == (Object *)0x0) {
    uVar1 = 1;
  }
  else {
    cVar4 = (**(code **)(*(int *)*param_2 + 0x24))();
    if (cVar4 == '\0') {
      uVar1 = 1;
    }
    else {
      iVar2 = (**(code **)(*(int *)*param_2 + 0x1c))();
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x38) + 0x54))
                  (*(int **)(param_1 + 0x38),*param_2,auStack_930,0x100);
        pOVar3 = (OStream *)(**(code **)(*(int *)param_1 + 100))(param_1,auStack_930);
        if (pOVar3 == (OStream *)0x0) {
          System::printf((char *)param_1,"Meme: Error: Creating ostream \"%s\"\r\n",auStack_930);
          uVar1 = 0;
        }
        else {
          ClassOStream::ClassOStream(aCStack_830,pOVar3);
          iVar2 = (**(code **)(*(int *)*param_2 + 8))();
          cVar4 = ClassOStream::streamStaticString
                            ((System *)aCStack_830,(char *)param_1,*(char **)(iVar2 + 8));
          if (cVar4 == '\0') {
            System::printf((char *)param_1,"Meme: Error: Writing to stream \"%s\"\r\n",auStack_930);
            ClassOStream::~ClassOStream(aCStack_830);
            uVar1 = 0;
          }
          else {
            cVar4 = (**(code **)(*(int *)*param_2 + 0x3c))(*param_2,param_1,aCStack_830);
            if (cVar4 == '\0') {
              System::printf((char *)param_1,"Meme: Error: Writing to stream \"%s\"\r\n",auStack_930
                            );
              ClassOStream::~ClassOStream(aCStack_830);
              uVar1 = 0;
            }
            else {
              cVar4 = ClassOStream::streamFinished(aCStack_830,param_1);
              if (cVar4 == '\0') {
                System::printf((char *)param_1,"Meme: Error: Writing to stream \"%s\"\r\n",
                               auStack_930);
                ClassOStream::~ClassOStream(aCStack_830);
                uVar1 = 0;
              }
              else {
                ClassOStream::~ClassOStream(aCStack_830);
                uVar1 = 1;
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


