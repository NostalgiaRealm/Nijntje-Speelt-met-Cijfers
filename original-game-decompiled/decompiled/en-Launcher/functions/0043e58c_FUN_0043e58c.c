
/* ==== FUN_0043e58c @ 0043e58c ==== 
 * signature: undefined __register FUN_0043e58c(int * param_1, char param_2)
 * body: 0043e58c-0043e5ca
 */

void FUN_0043e58c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1 == DAT_00482b94) {
    FUN_00433e10((int *)0x0);
  }
  FUN_00403478((int *)piVar1[0x58]);
  FUN_00435e18(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


