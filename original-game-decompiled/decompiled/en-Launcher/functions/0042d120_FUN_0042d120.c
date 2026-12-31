
/* ==== FUN_0042d120 @ 0042d120 ==== 
 * signature: undefined __register FUN_0042d120(void)
 * body: 0042d120-0042d144
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042d120(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00484abc == 0;
  _DAT_00484abc = _DAT_00484abc + -1;
  if (bVar1) {
    FUN_00403f9c((int *)&DAT_0042d06c);
    FUN_00402e8c(&DAT_00484ac0,0x2c,0);
  }
  return;
}


