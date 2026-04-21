/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::loadNewStream
 * Entry: 0052d92c
 * Naming: semantic
 */


/* dice::meme::Object::loadNewStream(dice::meme::System&, dice::meme::Object*&, char const*) */

undefined8 dice::meme::Object::loadNewStream(System *param_1,Object **param_2,char *param_3)

{
  undefined8 uVar1;
  Object *pOVar3;
  IStream *pIVar4;
  char cVar5;
  longlong lVar2;
  ClassIStream aCStack_840 [2112];
  
  if (param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    clear(param_1,param_2);
    pOVar3 = (Object *)System::findNamedObject(param_1,param_3);
    *param_2 = pOVar3;
    if (pOVar3 == (Object *)0x0) {
      pIVar4 = (IStream *)System::createObjectIStream(param_1,param_3);
      if (pIVar4 == (IStream *)0x0) {
        System::printf((char *)param_1,"Meme: Error: Unable to open istream \"%s\"\r\n",param_3);
        uVar1 = 0;
      }
      else {
        ClassIStream::ClassIStream(aCStack_840,pIVar4);
        cVar5 = ClassIStream::streamStart(aCStack_840,param_1);
        if (cVar5 == '\0') {
          ClassIStream::~ClassIStream(aCStack_840);
          System::printf((char *)param_1,"Meme: Info: Trying old format \"%s\"\r\n",param_3);
          lVar2 = System::createObjectIStream(param_1,param_3);
          if (lVar2 == 0) {
            System::printf((char *)param_1,"Meme: Error: Unable to open istream \"%s\"\r\n",param_3)
            ;
            uVar1 = 0;
          }
          else {
            cVar5 = loadNew(param_1,param_2,(IStream *)lVar2,param_3);
            if (cVar5 == '\0') {
              (**(code **)(*(int *)param_1 + 0x68))(param_1,lVar2);
              uVar1 = 0;
            }
            else {
              (**(code **)(*(int *)param_1 + 0x68))(param_1,lVar2);
              uVar1 = 1;
            }
          }
        }
        else {
          cVar5 = loadNew(param_1,param_2,(IStream *)aCStack_840,param_3);
          if (cVar5 == '\0') {
            ClassIStream::~ClassIStream(aCStack_840);
            uVar1 = 0;
          }
          else {
            ClassIStream::~ClassIStream(aCStack_840);
            uVar1 = 1;
          }
        }
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


