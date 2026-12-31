
/* ==== FUN_00441b7c @ 00441b7c ==== 
 * signature: undefined __register FUN_00441b7c(int * param_1, char param_2)
 * body: 00441b7c-00441ba9
 */

void FUN_00441b7c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00441c38(piVar1,(HWND)0x0);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


