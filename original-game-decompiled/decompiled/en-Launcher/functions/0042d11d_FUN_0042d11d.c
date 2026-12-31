
/* ==== FUN_0042d11d @ 0042d11d ==== 
 * signature: undefined4 __register FUN_0042d11d(undefined4 param_1)
 * body: 0042d11d-0042d11f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042d11d(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_00484abc == 0;
  _DAT_00484abc = _DAT_00484abc + -1;
  if (bVar1) {
    FUN_00403f9c((int *)&DAT_0042d06c);
    param_1 = FUN_00402e8c(&DAT_00484ac0,0x2c,0);
  }
  return param_1;
}


