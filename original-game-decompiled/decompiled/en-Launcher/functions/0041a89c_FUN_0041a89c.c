
/* ==== FUN_0041a89c @ 0041a89c ==== 
 * signature: undefined __register FUN_0041a89c(int * param_1, char param_2)
 * body: 0041a89c-0041a8d4
 */

void FUN_0041a89c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  (**(code **)(*(int *)piVar1[1] + 0x14))((int *)piVar1[1],piVar1[4] - piVar1[5],1);
  FUN_0041a1dc(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


