
/* ==== FUN_00427cb2 @ 00427cb2 ==== 
 * signature: undefined4 __register FUN_00427cb2(undefined4 param_1)
 * body: 00427cb2-00427cb3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00427cb2(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  
  bVar1 = _DAT_00484894 == 0;
  _DAT_00484894 = _DAT_00484894 + -1;
  if (bVar1) {
    FUN_004277b8();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
    DAT_0048489c = GetStockObject(7);
    DAT_004848a0 = GetStockObject(5);
    DAT_004848a4 = GetStockObject(0xd);
    DAT_004848a8 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    FUN_00427834();
    DAT_004848dc = FUN_0041fc88((int *)&DAT_0041fc60,'\x01',CONCAT22(extraout_var,0x2c));
    DAT_004848e0 = FUN_0041fc88((int *)&DAT_0041fc60,'\x01',CONCAT22(extraout_var_00,0x10));
    DAT_004848e4 = FUN_0041fc88((int *)&DAT_0041fc60,'\x01',CONCAT22(extraout_var_01,0x10));
    DAT_004848ec = FUN_00427900((int *)&DAT_004278f0,'\x01',extraout_ECX);
    DAT_00482760 = FUN_00417c24((int *)&DAT_004156d0,'\x01',extraout_ECX_00);
    DAT_004848e8 = FUN_00417c24((int *)&DAT_004156d0,'\x01',extraout_ECX_01);
    FUN_004173d8((int)&DAT_0041ebb4,0x4204f0,0x4204e0);
    param_1 = FUN_004173d8((int)&DAT_0041ece4,0x4206f8,0x4206e8);
  }
  return param_1;
}


