/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::clear
 * Entry: 0052d28c
 * Naming: semantic
 */


/* dice::meme::Object::clear(dice::meme::System&, dice::meme::Object*&) */

void dice::meme::Object::clear(System *param_1,Object **param_2)

{
  undefined **local_20;
  undefined1 local_1c;
  
  local_1c = 0;
  local_20 = &PTR__ClearStream_00932c8c;
  ClearStream::streamObject
            ((System *)&local_20,(Object **)param_1,(char *)param_2,(RuntimeClass *)"Object");
  return;
}


