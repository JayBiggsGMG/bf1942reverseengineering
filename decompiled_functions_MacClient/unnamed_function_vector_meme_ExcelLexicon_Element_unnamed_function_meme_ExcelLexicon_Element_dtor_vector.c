/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>::~vector
 * Entry: 008cc494
 * Naming: semantic
 */


/* std::vector<dice::meme::ExcelLexicon::Element, std::allocator<dice::meme::ExcelLexicon::Element>
   >::~vector() */

void __thiscall
std::vector<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>::
~vector(vector<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>
        *this)

{
  __vec_deleter<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>
  ::~__vec_deleter((__vec_deleter<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>
                    *)this);
  return;
}


