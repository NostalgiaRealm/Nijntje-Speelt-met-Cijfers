
/* ==== FUN_0045778c @ 0045778c ==== 
 * signature: undefined __register FUN_0045778c(void)
 * body: 0045778c-004577bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045778c(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar1;
  
  bVar1 = _DAT_00484be8 == 0;
  _DAT_00484be8 = _DAT_00484be8 + -1;
  if (bVar1) {
    FUN_00403f9c((int *)&DAT_00457720);
    FUN_004576a4();
    DAT_00484bec = RegisterWindowMessageA("TaskbarCreated");
    FUN_00417504(0x44d3a0,extraout_EDX,extraout_ECX);
  }
  return;
}


