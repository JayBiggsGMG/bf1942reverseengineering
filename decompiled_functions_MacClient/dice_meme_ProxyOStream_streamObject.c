/*
 * Program: Battlefield 1942
 * Function: dice::meme::ProxyOStream::streamObject
 * Entry: 005286a4
 * Naming: semantic
 */


/* dice::meme::ProxyOStream::streamObject(dice::meme::System&, dice::meme::Object*&, char const*,
   dice::meme::RuntimeClass*) */

void dice::meme::ProxyOStream::streamObject
               (System *param_1,Object **param_2,char *param_3,RuntimeClass *param_4)

{
  Object::save((System *)param_2,(Object **)param_3,(OStream *)param_1);
  return;
}


