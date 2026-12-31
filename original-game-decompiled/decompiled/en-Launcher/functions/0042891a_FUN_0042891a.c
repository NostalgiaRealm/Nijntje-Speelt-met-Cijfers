
/* ==== FUN_0042891a @ 0042891a ==== 
 * signature: undefined4 __register FUN_0042891a(undefined4 param_1)
 * body: 0042891a-0042891b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042891a(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_0048491c == 0;
  _DAT_0048491c = _DAT_0048491c + -1;
  if (bVar1) {
    param_1 = FUN_00428880();
  }
  return param_1;
}


