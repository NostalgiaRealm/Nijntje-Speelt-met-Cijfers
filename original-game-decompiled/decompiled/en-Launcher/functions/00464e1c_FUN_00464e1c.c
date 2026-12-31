
/* ==== FUN_00464e1c @ 00464e1c ==== 
 * signature: int __register FUN_00464e1c(int param_1)
 * body: 00464e1c-00464e4f
 */

int FUN_00464e1c(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  if (param_1 < 0x32) {
    iVar1 = (int)(5000 / (longlong)param_1);
  }
  else {
    iVar1 = param_1 * -2 + 200;
  }
  return iVar1;
}


