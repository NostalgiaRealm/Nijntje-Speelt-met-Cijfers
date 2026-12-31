
/* ==== FUN_0044e210 @ 0044e210 ==== 
 * signature: undefined __register FUN_0044e210(int * param_1, char param_2)
 * body: 0044e210-0044e24a
 */

void FUN_0044e210(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0x82]);
  FUN_00403478((int *)piVar1[0x83]);
  FUN_0043925c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


