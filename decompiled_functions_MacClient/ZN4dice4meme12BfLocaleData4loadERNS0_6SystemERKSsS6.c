/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4meme12BfLocaleData4loadERNS0_6SystemERKSsS6_
 * Entry: 005fd1fc
 * Naming: semantic
 */


void __ZN4dice4meme12BfLocaleData4loadERNS0_6SystemERKSsS6_
               (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  ExcelLexicon *this;
  char cVar2;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [16];
  undefined1 auStack_38 [4];
  string asStack_34 [52];
  
  this = operator_new(0x3010);
  if (this != (ExcelLexicon *)0x0) {
    dice::meme::ExcelLexicon::ExcelLexicon(this);
  }
  cVar2 = __ZN4dice4meme12ExcelLexicon4loadERKSsS4_(this,param_3,param_4);
  if (cVar2 == '\0') {
    if (this != (ExcelLexicon *)0x0) {
      dice::meme::ExcelLexicon::~ExcelLexicon(this);
      operator_delete(this);
    }
  }
  else {
    std::string::string(asStack_48,(string *)param_3);
    std::make_pair<dice::meme::ExcelLexicon*,std::string>(auStack_38,this,asStack_48);
    local_4c = *(undefined4 *)(param_1 + 0x14);
    __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE6insertENS8_16generic_iteratorILu7__bool80EEERKS6_
              (auStack_50,param_1 + 0xc,&local_4c,auStack_38);
    std::string::~string(asStack_34);
    std::string::~string(asStack_48);
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4c))(0,piVar1,param_2);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
  }
  return;
}


