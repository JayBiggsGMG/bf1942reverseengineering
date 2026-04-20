/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::loadNew
 * Entry: 0052dac8
 * Naming: semantic
 */


/* dice::meme::Object::loadNew(dice::meme::System&, dice::meme::Object*&, dice::meme::IStream&, char
   const*) */

undefined8
dice::meme::Object::loadNew(System *param_1,Object **param_2,IStream *param_3,char *param_4)

{
  char cVar5;
  undefined8 uVar1;
  RuntimeClass *this;
  RuntimeClass *pRVar2;
  Object *pOVar3;
  int *piVar4;
  char acStack_60 [96];
  
  cVar5 = (**(code **)(*(int *)param_3 + 0xa4))(param_3,param_1,acStack_60,0x40,"Class name");
  if (cVar5 == '\0') {
    System::printf((char *)param_1,"Meme: Error: Reading from istream \"%s\"\r\n",param_4);
    uVar1 = 0;
  }
  else {
    this = (RuntimeClass *)RuntimeClass::findClass(acStack_60);
    if (this == (RuntimeClass *)0x0) {
      System::printf((char *)param_1,"Meme: Error: Class \'%s\' not found\r\n",acStack_60);
      uVar1 = 0;
    }
    else {
      pRVar2 = (RuntimeClass *)absoluteClass();
      cVar5 = RuntimeClass::is(this,pRVar2);
      if (cVar5 == '\0') {
        System::printf((char *)param_1,
                       "Meme: Error: Loading class \'%s\' need to be inherited from object\r\n",
                       param_4);
        uVar1 = 0;
      }
      else {
        System::printf((char *)param_1,"Meme: Loading: %s\r\n",param_4);
        pOVar3 = (Object *)(**(code **)(*(int *)this + 0xc))(this);
        *param_2 = pOVar3;
        piVar4 = (int *)(**(code **)(*(int *)pOVar3 + 8))();
        (**(code **)(*piVar4 + 0x14))();
        System::setObjectName(param_1,*param_2,param_4);
        cVar5 = (**(code **)(*(int *)*param_2 + 0x38))(*param_2,param_1,param_3);
        if (cVar5 == '\0') {
          System::printf((char *)param_1,"Meme: Error: Reading from istream \"%s(%s)\"\r\n",
                         acStack_60,param_4);
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


