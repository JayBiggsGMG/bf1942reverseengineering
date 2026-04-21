// Original: init
// Cleaned: init
// Address: 0x0847E860


/* dice::bf::ai::AIMain::init(int) */

int __thiscall dice::bf::ai::AIMain::init(AIMain *this,EVP_PKEY_CTX *ctx)

{
  BFEnvironment *this_00;
  allocator local_2c [28];
  
  std::string::string((string *)this,"AIMain initiated.",local_2c);
  ctx[0x74] = (EVP_PKEY_CTX)0x1;
  this_00 = operator_new(0x50);
  BFEnvironment::BFEnvironment(this_00);
  *(BFEnvironment **)(ctx + 0x7c) = this_00;
  return (int)this;
}

