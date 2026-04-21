/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamObject
 * Entry: 00526c90
 * Naming: semantic
 */


/* dice::meme::IStream::streamObject(dice::meme::System&, dice::meme::Object*&, char const*,
   dice::meme::RuntimeClass*) */

void dice::meme::IStream::streamObject
               (System *param_1,Object **param_2,char *param_3,RuntimeClass *param_4)

{
  IStream *pIVar1;
  
  pIVar1 = (IStream *)firstStream((IStream *)param_1);
  Object::load((System *)param_2,(Object **)param_3,pIVar1);
  return;
}


