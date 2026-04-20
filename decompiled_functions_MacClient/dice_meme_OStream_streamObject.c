/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamObject
 * Entry: 00527810
 * Naming: semantic
 */


/* dice::meme::OStream::streamObject(dice::meme::System&, dice::meme::Object*&, char const*,
   dice::meme::RuntimeClass*) */

void dice::meme::OStream::streamObject
               (System *param_1,Object **param_2,char *param_3,RuntimeClass *param_4)

{
  Object::save((System *)param_2,(Object **)param_3,(OStream *)param_1);
  return;
}


